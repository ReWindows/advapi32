// Windissect exact-build RVA call helpers. DO NOT EDIT.
// Configure set_resolver() with a loader that validates the expected build.
#pragma once
#include <cstddef>
#include <cstdint>
#include <cstdlib>

#if defined(_M_IX86) || defined(__i386__)
#error "Windissect typed direct calls currently require the Windows x64 ABI"
#endif

namespace windissect_calls {
using ResolveRva = const void* (*)(std::uint32_t);
#if defined(_WIN32)
extern "C" __declspec(dllimport) void* __stdcall GetModuleHandleW(const wchar_t*);
[[nodiscard]] inline const void* default_resolver(std::uint32_t rva) {
static constexpr wchar_t module_name[13] = {0x0061, 0x0064, 0x0076, 0x0061, 0x0070, 0x0069, 0x0033, 0x0032, 0x002E, 0x0064, 0x006C, 0x006C, 0x0000};
const auto base = static_cast<const std::uint8_t*>(GetModuleHandleW(module_name));
if (base == nullptr) return nullptr;
const auto pe = *reinterpret_cast<const std::uint32_t*>(base + 0x3c);
const auto live_timestamp = *reinterpret_cast<const std::uint32_t*>(base + pe + 8);
const auto image_size = *reinterpret_cast<const std::uint32_t*>(base + pe + 80);
if (live_timestamp != 2811854909U || rva >= image_size) return nullptr;
return base + rva;
}
inline ResolveRva resolver = nullptr; // Explicit identity/lifetime-validating resolver required.
#else
inline ResolveRva resolver = nullptr;
#endif
inline void set_resolver(ResolveRva value) noexcept { resolver = value; }
[[nodiscard]] inline const void* require(std::uint32_t rva) {
if (resolver == nullptr) std::abort();
const void* address = resolver(rva);
if (address == nullptr) std::abort();
return address;
}
namespace windissect_calls { inline constexpr const char* expected_binary_sha256 = "0ebbf8b69bcca0843306003415deb79eb54d123737b01f2b3382025cadc8f5a8"; }

// RVA 0x11F0; ?PerflibciSendCounterUpdateRequest@@YAKPEAU_PERF_QUERY@@PEAUPERFLIBCI_QUERY_PROVIDER_NODE@@H@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_PerflibciSendCounterUpdateRequest(void* p0, void* p1, std::int32_t p2) {
    using Fn = std::uint32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11F0U)));
    return target(p0, p1, p2);
}

// RVA 0x1E40; ?PerfpCollectKernelData@@YAKPEAU_PERF_QUERY@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_PerfpCollectKernelData(void* p0) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1E40U)));
    return target(p0);
}

// RVA 0x23B8; ?PerfpBoostPriority@@YAEJPEAJ@Z; PDB internal.
[[nodiscard]] inline std::uint8_t global_PerfpBoostPriority(std::int32_t p0, void* p1) {
    using Fn = std::uint8_t (*)(std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x23B8U)));
    return target(p0, p1);
}

// RVA 0x2434; ?PerflibciNotifyQuery@@YAXPEAU_PERF_QUERY@@@Z; PDB internal.
inline void global_PerflibciNotifyQuery(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2434U)));
    target(p0);
}

// RVA 0x24F4; ?PerflibciReindexQuery@@YAXPEAU_PERF_QUERY@@@Z; PDB internal.
inline void global_PerflibciReindexQuery(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x24F4U)));
    target(p0);
}

// RVA 0x277C; ?PerfpConvertToSingleCounter@@YAKPEAUPCW_QUERYITEM_BUFFER@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_PerfpConvertToSingleCounter(void* p0, void* p1) {
    using Fn = std::uint32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x277CU)));
    return target(p0, p1);
}

// RVA 0x2814; ?PerflibciInitDataProperties@@YAXPEAUPERFLIBCI_QUERY_PROVIDER_NODE@@PEAU_PERF_COUNTER_IDENTIFIER@@PEAUPERFLIBCI_DATABLOCK@@@Z; PDB internal.
inline void global_PerflibciInitDataProperties(void* p0, void* p1, void* p2) {
    using Fn = void (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2814U)));
    target(p0, p1, p2);
}

// RVA 0x2FE0; ?PerfpAddCounter@@YAKPEAU_PERF_QUERY@@PEAUPERFLIBCI_COUNTERSET_NODE@@PEAU_PERF_COUNTER_IDENTIFIER@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_PerfpAddCounter(void* p0, void* p1, void* p2) {
    using Fn = std::uint32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FE0U)));
    return target(p0, p1, p2);
}

// RVA 0x30F0; ?PerflibciWildcardInstance@@YAEPEBG@Z; PDB internal.
[[nodiscard]] inline std::uint8_t global_PerflibciWildcardInstance(const void* p0) {
    using Fn = std::uint8_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x30F0U)));
    return target(p0);
}

// RVA 0x311C; ?PerfpExpandProviderBuffer@@YAKPEAUPERFLIBCI_QUERY_PROVIDER_NODE@@KK@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_PerfpExpandProviderBuffer(void* p0, std::uint32_t p1, std::uint32_t p2) {
    using Fn = std::uint32_t (*)(void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x311CU)));
    return target(p0, p1, p2);
}

// RVA 0x31AC; ?PerfpCreateProvider@@YAKPEAPEAUPERFLIBCI_QUERY_PROVIDER_NODE@@PEAUPERFLIBCI_COUNTERSET_NODE@@PEAU_PERF_QUERY@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_PerfpCreateProvider(void* p0, void* p1, void* p2) {
    using Fn = std::uint32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x31ACU)));
    return target(p0, p1, p2);
}

// RVA 0x332C; ?PerfpUpdateCounterIndices@@YAXPEAXPEAUPERFLIBCI_QUERY_PROVIDER_NODE@@@Z; PDB internal.
inline void global_PerfpUpdateCounterIndices(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x332CU)));
    target(p0, p1);
}

// RVA 0x37E8; ?PerfpEnumerateKernelInstances@@YAKPEAUPERFLIBCI_COUNTERSET_NODE@@PEAU_PERF_INSTANCE_HEADER@@KPEAK@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_PerfpEnumerateKernelInstances(void* p0, void* p1, std::uint32_t p2, void* p3) {
    using Fn = std::uint32_t (*)(void*, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x37E8U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x38BC; ?PerfpAddInstanceToBuffer@@YAKPEAEKPEAKKPEBG@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_PerfpAddInstanceToBuffer(void* p0, std::uint32_t p1, void* p2, std::uint32_t p3, const void* p4) {
    using Fn = std::uint32_t (*)(void*, std::uint32_t, void*, std::uint32_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x38BCU)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x3940; ?PerfpAllocateAndEnumerateKernelInstances@@YAKPEBU_UNICODE_STRING@@PEAPEAUPCW_INSTANCE_NAMES@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_PerfpAllocateAndEnumerateKernelInstances(const void* p0, void* p1, void* p2) {
    using Fn = std::uint32_t (*)(const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3940U)));
    return target(p0, p1, p2);
}

// RVA 0x4224; ?PerfGetLangId@@YAXKEPEAGK@Z; PDB internal.
inline void global_PerfGetLangId(std::uint32_t p0, std::uint8_t p1, void* p2, std::uint32_t p3) {
    using Fn = void (*)(std::uint32_t, std::uint8_t, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4224U)));
    target(p0, p1, p2, p3);
}

// RVA 0x4394; ?CloseExtObjectLibrary@@YAKPEAUEXT_OBJECT@@H@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_CloseExtObjectLibrary(void* p0, std::int32_t p1) {
    using Fn = std::uint32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4394U)));
    return target(p0, p1);
}

// RVA 0x4438; ?PerfpDeleteErrorLogs@@YAXPEAUERROR_LOG@@@Z; PDB internal.
inline void global_PerfpDeleteErrorLogs(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4438U)));
    target(p0);
}

// RVA 0xB3B8; ?PerflibciInitialize@@YAEXZ; PDB internal.
[[nodiscard]] inline std::uint8_t global_PerflibciInitialize() {
    using Fn = std::uint8_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB3B8U)));
    return target();
}

// RVA 0xB448; ?PerflibciValidateCode@@YAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t global_PerflibciValidateCode() {
    using Fn = std::uint32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB448U)));
    return target();
}

// RVA 0xC3A4; ?PerflibciLocalWaitForMutex@@YAKPEAX@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_PerflibciLocalWaitForMutex(void* p0) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC3A4U)));
    return target(p0);
}

// RVA 0xC434; ?GetLangIdFromSzLang@@YAKPEBG@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_GetLangIdFromSzLang(const void* p0) {
    using Fn = std::uint32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC434U)));
    return target(p0);
}

// RVA 0xC568; ?PerfGetNames@@YAJKPEBU_UNICODE_STRING@@0PEAEPEAK2PEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_PerfGetNames(std::uint32_t p0, const void* p1, const void* p2, void* p3, void* p4, void* p5, const void* p6) {
    using Fn = std::int32_t (*)(std::uint32_t, const void*, const void*, void*, void*, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC568U)));
    return target(p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0xD060; ??3@YAXPEAX@Z; PE export.
inline void global_operator_delete(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xD060U)));
    target(p0);
}

// RVA 0xD3D4; ?_Uninit@?$vector@EV?$allocator@E@utl@@@utl@@AEAAXXZ; PDB internal.
inline void vector_unsigned_char__class_utl__allocator_unsigned_char_____Uninit(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xD3D4U)));
    target(self);
}

// RVA 0xD3D4; ?_Uninit@?$vector@UEXT_OBJ_LIST@@V?$allocator@UEXT_OBJ_LIST@@@utl@@@utl@@AEAAXXZ; PDB internal.
inline void vector_struct_EXT_OBJ_LIST__class_utl__allocator_struct_EXT_OBJ_LIST_____Uninit(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xD3D4U)));
    target(self);
}

// RVA 0xD4D4; ?PerflibciExtendBuffer@@YAPEAEPEAEKK@Z; PDB internal.
[[nodiscard]] inline void* global_PerflibciExtendBuffer(void* p0, std::uint32_t p1, std::uint32_t p2) {
    using Fn = void* (*)(void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xD4D4U)));
    return target(p0, p1, p2);
}

// RVA 0xDDE0; ?PerflibciEnsurePerflibV2StringTable@@YAKKGPEAPEAEPEAK@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_PerflibciEnsurePerflibV2StringTable(std::uint32_t p0, std::uint16_t p1, void* p2, void* p3) {
    using Fn = std::uint32_t (*)(std::uint32_t, std::uint16_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xDDE0U)));
    return target(p0, p1, p2, p3);
}

// RVA 0xF25C; ?PerflibciEnsureCounterSetList@@YAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t global_PerflibciEnsureCounterSetList() {
    using Fn = std::uint32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xF25CU)));
    return target();
}

// RVA 0x145E0; ?OpenExtensibleObjects@@YAXXZ; PDB internal.
inline void global_OpenExtensibleObjects() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x145E0U)));
    target();
}

// RVA 0x158A4; ?PerflibciInsertRedBlackNode@@YAXPEAPEAUPERFLIBCI_RED_BLACK_NODE@@PEAU1@@Z; PDB internal.
inline void global_PerflibciInsertRedBlackNode(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x158A4U)));
    target(p0, p1);
}

// RVA 0x15CE4; ?PerflibciLocalReleaseMutex@@YAKPEAX@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_PerflibciLocalReleaseMutex(void* p0) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x15CE4U)));
    return target(p0);
}

// RVA 0x15D20; ?AllocateAndInitializeExtObject@@YAPEAUEXT_OBJECT@@PEAUHKEY__@@0PEAU_UNICODE_STRING@@@Z; PDB internal.
[[nodiscard]] inline void* global_AllocateAndInitializeExtObject(void* p0, void* p1, void* p2) {
    using Fn = void* (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x15D20U)));
    return target(p0, p1, p2);
}

// RVA 0x16E20; ?PrivateRegQueryValueExT@@YAJPEAUHKEY__@@PEBGPEAK2PEAE2H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_PrivateRegQueryValueExT(void* p0, const void* p1, void* p2, void* p3, void* p4, void* p5, std::int32_t p6) {
    using Fn = std::int32_t (*)(void*, const void*, void*, void*, void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x16E20U)));
    return target(p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x17220; ?PerfRegQueryValueEx@@YAJPEAUHKEY__@@PEBU_UNICODE_STRING@@1PEAK2PEAE22@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_PerfRegQueryValueEx(void* p0, const void* p1, const void* p2, void* p3, void* p4, void* p5, void* p6, void* p7) {
    using Fn = std::int32_t (*)(void*, const void*, const void*, void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x17220U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7);
}

// RVA 0x1779C; ?GetQueryType@@YAKPEAG@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_GetQueryType(void* p0) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1779CU)));
    return target(p0);
}

// RVA 0x179BC; ?PerfOpenKey@@YAKPEAUHKEY__@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_PerfOpenKey(void* p0) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x179BCU)));
    return target(p0);
}

// RVA 0x17E50; ?QueryExtensibleData@@YAJPEAUCOLLECT_THREAD_DATA@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_QueryExtensibleData(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x17E50U)));
    return target(p0);
}

// RVA 0x18248; ?GetNextNumberFromList@@YAKPEBGPEAPEBG@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_GetNextNumberFromList(const void* p0, const void* p1) {
    using Fn = std::uint32_t (*)(const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x18248U)));
    return target(p0, p1);
}

// RVA 0x18B0C; ?PerfpDosError@@YAKJ@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_PerfpDosError(std::int32_t p0) {
    using Fn = std::uint32_t (*)(std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x18B0CU)));
    return target(p0);
}

// RVA 0x18C98; ?PerflibciGetKeyPerflib@@YAPEAUHKEY__@@XZ; PDB internal.
[[nodiscard]] inline void* global_PerflibciGetKeyPerflib() {
    using Fn = void* (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x18C98U)));
    return target();
}

// RVA 0x18D28; ?MonBuildPerfDataBlock@@YAHPEAU_PERF_DATA_BLOCK@@PEAPEAXKK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_MonBuildPerfDataBlock(void* p0, void* p1, std::uint32_t p2, std::uint32_t p3) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x18D28U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x18DFC; ??$_PushBackOne2@UEXT_OBJ_LIST@@@?$vector@UEXT_OBJ_LIST@@V?$allocator@UEXT_OBJ_LIST@@@utl@@@utl@@AEAA_N$$QEAUEXT_OBJ_LIST@@@Z; PDB internal.
[[nodiscard]] inline bool vector_struct_EXT_OBJ_LIST__class_utl__allocator_struct_EXT_OBJ_LIST_____PushBa_7f0c9a277dfb908e(void* self, void* p0) {
    using Fn = bool (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x18DFCU)));
    return target(self, p0);
}

// RVA 0x18EB0; ?GetPerflibKeyValue@@YAJPEBGKKPEAXK1PEAPEAUHKEY__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetPerflibKeyValue(const void* p0, std::uint32_t p1, std::uint32_t p2, void* p3, std::uint32_t p4, void* p5, void* p6) {
    using Fn = std::int32_t (*)(const void*, std::uint32_t, std::uint32_t, void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x18EB0U)));
    return target(p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x19028; ?PerflibCreateSD@@YAHK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_PerflibCreateSD(std::uint32_t p0) {
    using Fn = std::int32_t (*)(std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x19028U)));
    return target(p0);
}

// RVA 0x192EC; ?OpenExtObjectLibrary@@YAKPEAUEXT_OBJECT@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_OpenExtObjectLibrary(void* p0) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x192ECU)));
    return target(p0);
}

// RVA 0x1E120; ??$replace@Ufile_handle_traits@tlx@@@tlx@@YAPEAPEAXAEAV?$unique_any@Ufile_handle_traits@tlx@@@0@@Z; PDB internal.
[[nodiscard]] inline void* tlx_replace_struct_tlx__file_handle_traits(void* self, void* p0) {
    using Fn = void* (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1E120U)));
    return target(self, p0);
}

// RVA 0x1E188; ??4?$unique_any@U?$handle_traits@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1?FreeLibrary@@YAH0@Z$0A@@tlx@@@tlx@@QEAAAEAV01@$$QEAV01@@Z; PDB internal.
[[nodiscard]] inline void* unique_any_struct_tlx__handle_traits_struct_HINSTANCE_____int____cdecl____struc_0ac0f2dedafb9318(void* self, void* p0) {
    using Fn = void* (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1E188U)));
    return target(self, p0);
}

// RVA 0x1E1B0; ??4?$unique_ptr@UWCT_ENTRY@@U?$default_delete@UWCT_ENTRY@@@utl@@@utl@@QEAAAEAV01@$$QEAV01@@Z; PDB internal.
[[nodiscard]] inline void* unique_ptr_struct_WCT_ENTRY__struct_utl__default_delete_struct_WCT_ENTRY____operator(void* self, void* p0) {
    using Fn = void* (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1E1B0U)));
    return target(self, p0);
}

// RVA 0x1E1E0; ??B?$unique_any@U?$handle_traits@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1?FreeLibrary@@YAH0@Z$0A@@tlx@@@tlx@@QEBA_NXZ; PDB internal.
[[nodiscard]] inline bool unique_any_struct_tlx__handle_traits_struct_HINSTANCE_____int____cdecl____struc_c00b1a2921105b3d(const void* self) {
    using Fn = bool (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1E1E0U)));
    return target(self);
}

// RVA 0x1E1F0; ??R?$default_delete@UWCT_QUERY_CONTEXT@@@utl@@QEBAXPEAUWCT_QUERY_CONTEXT@@@Z; PDB internal.
inline void default_delete_struct_WCT_QUERY_CONTEXT__operator(const void* self, void* p0) {
    using Fn = void (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1E1F0U)));
    target(self, p0);
}

// RVA 0x1E290; ?WctGetCurrentModule@@YA?AV?$unique_any@U?$handle_traits@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1?FreeLibrary@@YAH0@Z$0A@@tlx@@@tlx@@XZ; PDB internal.
[[nodiscard]] inline void* global_WctGetCurrentModule() {
    using Fn = void* (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1E290U)));
    return target();
}

// RVA 0x1E308; ?WctGetObjectInfo@@YAKPEAU_WCT_CLIENT_HANDLE@@PEAXPEAV?$unique_any@Ufile_handle_traits@tlx@@@tlx@@PEAW4_WCT_OBJECT_TYPE@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_WctGetObjectInfo(void* p0, void* p1, void* p2, void* p3) {
    using Fn = std::uint32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1E308U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x1E64C; ?WctLoadUser32@@YAKPEAV?$unique_any@U?$handle_traits@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1?FreeLibrary@@YAH0@Z$0A@@tlx@@@tlx@@PEAP6APEAUHWND__@@K@Z@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_WctLoadUser32(void* p0, void* p1) {
    using Fn = std::uint32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1E64CU)));
    return target(p0, p1);
}

// RVA 0x1E814; ?release@?$unique_any@U?$handle_traits@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1?FreeLibrary@@YAH0@Z$0A@@tlx@@@tlx@@QEAAPEAUHINSTANCE__@@XZ; PDB internal.
[[nodiscard]] inline void* unique_any_struct_tlx__handle_traits_struct_HINSTANCE_____int____cdecl____struc_c31810d90ac5bec5(void* self) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1E814U)));
    return target(self);
}

// RVA 0x1E824; ?reset@?$unique_any@U?$handle_traits@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1?FreeLibrary@@YAH0@Z$0A@@tlx@@@tlx@@QEAAXPEAUHINSTANCE__@@@Z; PDB internal.
inline void unique_any_struct_tlx__handle_traits_struct_HINSTANCE_____int____cdecl____struc_27a0f5280bc215b7(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1E824U)));
    target(self, p0);
}

// RVA 0x1E850; ?reset@?$unique_ptr@UWCT_QUERY_CONTEXT@@U?$default_delete@UWCT_QUERY_CONTEXT@@@utl@@@utl@@QEAAXPEAUWCT_QUERY_CONTEXT@@@Z; PDB internal.
inline void unique_ptr_struct_WCT_QUERY_CONTEXT__struct_utl__default_delete_struct_WCT_QUER_6e1e969922b9e0ca(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1E850U)));
    target(self, p0);
}

// RVA 0x1E8D0; ??4?$unique_ptr@$$BY0A@EU?$default_delete@$$BY0A@E@utl@@@utl@@QEAAAEAV01@$$QEAV01@@Z; PDB internal.
[[nodiscard]] inline void* unique_ptr_unsigned_char_0___struct_utl__default_delete_unsigned_char_0_____operator(void* self, void* p0) {
    using Fn = void* (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1E8D0U)));
    return target(self, p0);
}

// RVA 0x2320C; ?PerflibciQueryV2Provider@@YAKKPEBGPEAUEXT_OBJ_LIST@@KPEAPEAEPEAK3@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_PerflibciQueryV2Provider(std::uint32_t p0, const void* p1, void* p2, std::uint32_t p3, void* p4, void* p5, void* p6) {
    using Fn = std::uint32_t (*)(std::uint32_t, const void*, void*, std::uint32_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2320CU)));
    return target(p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x238D8; ?PerfpConvertToCounterSet@@YAKPEAUPCW_QUERYITEM_BUFFER@@PEAPEAUPERFLIBCI_MULTI_INSTS@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_PerfpConvertToCounterSet(void* p0, void* p1, void* p2) {
    using Fn = std::uint32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x238D8U)));
    return target(p0, p1, p2);
}

// RVA 0x3741C; ?GetManagedApplicationsInternal@@YAKPEAU_GUID@@KKPEAKPEAPEAU_MANAGEDAPPLICATION@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_GetManagedApplicationsInternal(void* p0, std::uint32_t p1, std::uint32_t p2, void* p3, void* p4) {
    using Fn = std::uint32_t (*)(void*, std::uint32_t, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3741CU)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x374E8; ?InstallApplicationInternal@@YAKPEAU_INSTALLDATA@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_InstallApplicationInternal(void* p0) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x374E8U)));
    return target(p0);
}

// RVA 0x37F10; ?StringDuplicate@@YAPEAGPEBG@Z; PDB internal.
[[nodiscard]] inline void* global_StringDuplicate(const void* p0) {
    using Fn = void* (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x37F10U)));
    return target(p0);
}

// RVA 0x38B90; ?AppmgmtGetHandleForCallingDll@@YAPEAUHINSTANCE__@@XZ; PDB internal.
[[nodiscard]] inline void* global_AppmgmtGetHandleForCallingDll() {
    using Fn = void* (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x38B90U)));
    return target();
}

// RVA 0x38BD0; ?AppmgmtGetUserSid@@YAPEAXPEAX@Z; PDB internal.
[[nodiscard]] inline void* global_AppmgmtGetUserSid(void* p0) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x38BD0U)));
    return target(p0);
}

// RVA 0x38D34; ?FreeApplicationInfo@@YAXPEAU__MIDL_appmgmt_0004@@@Z; PDB internal.
inline void global_FreeApplicationInfo(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x38D34U)));
    target(p0);
}

// RVA 0x38DB0; ?LoadLoadString@@YAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_LoadLoadString() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x38DB0U)));
    return target();
}

// RVA 0x38E2C; ?LoadUser32Funcs@@YAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_LoadUser32Funcs() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x38E2CU)));
    return target();
}

// RVA 0x38FD8; ?ReadStringValue@@YAKPEAUHKEY__@@PEBGPEAPEAG@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_ReadStringValue(void* p0, const void* p1, void* p2) {
    using Fn = std::uint32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x38FD8U)));
    return target(p0, p1, p2);
}

// RVA 0x390B0; ?ApplyDebugSettings@@YAXXZ; PDB internal.
inline void global_ApplyDebugSettings() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x390B0U)));
    target();
}

// RVA 0x39314; ?DebugLevelOn@@YAHK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_DebugLevelOn(std::uint32_t p0) {
    using Fn = std::int32_t (*)(std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x39314U)));
    return target(p0);
}

// RVA 0x39340; ?GetDebugLogFileName@@YAHPEAGJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetDebugLogFileName(void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x39340U)));
    return target(p0, p1);
}

// RVA 0x39380; ?OpenUnicodeLogFile@@YAPEAXPEBG@Z; PDB internal.
[[nodiscard]] inline void* global_OpenUnicodeLogFile(const void* p0) {
    using Fn = void* (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x39380U)));
    return target(p0);
}

// RVA 0x39740; ?Bind@@YAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t global_Bind() {
    using Fn = std::uint32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x39740U)));
    return target();
}

// RVA 0x398B8; ?GetBindingHandle@@YAKPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_GetBindingHandle(void* p0) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x398B8U)));
    return target(p0);
}

// RVA 0x39A7C; ?Install@CEventsBase@@QEAAXKPEBG0@Z; PDB internal.
inline void CEventsBase_Install(void* self, std::uint32_t p0, const void* p1, const void* p2) {
    using Fn = void (*)(void*, std::uint32_t, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x39A7CU)));
    target(self, p0, p1, p2);
}

// RVA 0x39DB4; ?Uninstall@CEventsBase@@QEAAXKPEBG0@Z; PDB internal.
inline void CEventsBase_Uninstall(void* self, std::uint32_t p0, const void* p1, const void* p2) {
    using Fn = void (*)(void*, std::uint32_t, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x39DB4U)));
    target(self, p0, p1, p2);
}

// RVA 0x39E68; ?ZAPInstall@CEvents@@QEAAXKPEBG00@Z; PDB internal.
inline void CEvents_ZAPInstall(void* self, std::uint32_t p0, const void* p1, const void* p2, const void* p3) {
    using Fn = void (*)(void*, std::uint32_t, const void*, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x39E68U)));
    target(self, p0, p1, p2, p3);
}

// RVA 0x42444; ?ResizeTempBuffer@@YAPEAGPEAGAEAKK@Z; PDB internal.
[[nodiscard]] inline void* global_ResizeTempBuffer(void* p0, void* p1, std::uint32_t p2) {
    using Fn = void* (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x42444U)));
    return target(p0, p1, p2);
}

// RVA 0x45108; ?AllocAndInsertCNode@@YAKAEAVCSList@@PEAPEAGPEAG2PEAKKK3KK@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_AllocAndInsertCNode(void* p0, void* p1, void* p2, void* p3, void* p4, std::uint32_t p5, std::uint32_t p6, void* p7, std::uint32_t p8, std::uint32_t p9) {
    using Fn = std::uint32_t (*)(void*, void*, void*, void*, void*, std::uint32_t, std::uint32_t, void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x45108U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9);
}

// RVA 0x451E0; ?CleanupConvertNode@@YAXPEAX@Z; PDB internal.
inline void global_CleanupConvertNode(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x451E0U)));
    target(p0);
}

// RVA 0x45240; ?CompStringNode@@YAHPEAX0@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CompStringNode(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x45240U)));
    return target(p0, p1);
}

// RVA 0x45250; ?ConvertAListAToNamedBasedW@@YAKPEAU_ACTRL_ALISTA@@AEAVCSList@@HPEAPEAU_ACTRL_ALISTW@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_ConvertAListAToNamedBasedW(void* p0, void* p1, std::int32_t p2, void* p3) {
    using Fn = std::uint32_t (*)(void*, void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x45250U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x45564; ?ConvertAListToNamedBasedW@@YAKPEAU_ACTRL_ALISTW@@AEAVCSList@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_ConvertAListToNamedBasedW(void* p0, void* p1) {
    using Fn = std::uint32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x45564U)));
    return target(p0, p1);
}

// RVA 0x456B4; ?ConvertAListWToAlistAInplace@@YAKPEAU_ACTRL_ALISTW@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_ConvertAListWToAlistAInplace(void* p0) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x456B4U)));
    return target(p0);
}

// RVA 0x45884; ?ConvertAccessRightToAccessMask@@YAXKPEAK@Z; PDB internal.
inline void global_ConvertAccessRightToAccessMask(std::uint32_t p0, void* p1) {
    using Fn = void (*)(std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x45884U)));
    target(p0, p1);
}

// RVA 0x458AC; ?ConvertExplicitAccessAToExplicitAccessW@@YAKKPEAU_EXPLICIT_ACCESS_A@@PEAPEAU_EXPLICIT_ACCESS_W@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_ConvertExplicitAccessAToExplicitAccessW(std::uint32_t p0, void* p1, void* p2) {
    using Fn = std::uint32_t (*)(std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x458ACU)));
    return target(p0, p1, p2);
}

// RVA 0x4599C; ?ConvertStringAToStringW@@YAKPEADPEAPEAG@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_ConvertStringAToStringW(void* p0, void* p1) {
    using Fn = std::uint32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4599CU)));
    return target(p0, p1);
}

// RVA 0x45A90; ?ConvertStringWToStringA@@YAKPEAGPEAPEAD@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_ConvertStringWToStringA(void* p0, void* p1) {
    using Fn = std::uint32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x45A90U)));
    return target(p0, p1);
}

// RVA 0x45B8C; ?ConvertTrusteeAToTrusteeW@@YAKPEAU_TRUSTEE_A@@PEAU_TRUSTEE_W@@H@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_ConvertTrusteeAToTrusteeW(void* p0, void* p1, std::int32_t p2) {
    using Fn = std::uint32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x45B8CU)));
    return target(p0, p1, p2);
}

// RVA 0x45C00; ?ConvertTrusteeWToTrusteeA@@YAKPEAU_TRUSTEE_W@@PEAPEAU_TRUSTEE_A@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_ConvertTrusteeWToTrusteeA(void* p0, void* p1) {
    using Fn = std::uint32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x45C00U)));
    return target(p0, p1);
}

// RVA 0x45D7C; ?GetTrusteeWForSid@@YAKPEAXPEAU_TRUSTEE_W@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_GetTrusteeWForSid(void* p0, void* p1) {
    using Fn = std::uint32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x45D7CU)));
    return target(p0, p1);
}

// RVA 0x45E10; ?Insert@CSList@@QEAAKPEAX@Z; PDB internal.
[[nodiscard]] inline std::uint32_t CSList_Insert(void* self, void* p0) {
    using Fn = std::uint32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x45E10U)));
    return target(self, p0);
}

// RVA 0x45E7C; ?InsertIfUnique@CSList@@QEAAKPEAXP6AH00@Z@Z; PDB internal.
[[nodiscard]] inline std::uint32_t CSList_InsertIfUnique(void* self, void* p0, void* p1) {
    using Fn = std::uint32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x45E7CU)));
    return target(self, p0, p1);
}

// RVA 0x45EE4; ?TrusteeAllocationSizeAToW@@YAKPEAU_TRUSTEE_A@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_TrusteeAllocationSizeAToW(void* p0) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x45EE4U)));
    return target(p0);
}

// RVA 0x49680; ?I_ScGetCurrentGroupStateW@@YAKPEAUSC_HANDLE__@@PEAGPEAK@Z; PE export.
[[nodiscard]] inline std::uint32_t global_I_ScGetCurrentGroupStateW(void* p0, void* p1, void* p2) {
    using Fn = std::uint32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x49680U)));
    return target(p0, p1, p2);
}

// RVA 0x4C5C0; ?CreateProcessWithLogonCommonW@@YAHPEAXPEBG11K1PEAGK01PEAU_STARTUPINFOW@@PEAU_PROCESS_INFORMATION@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CreateProcessWithLogonCommonW(void* p0, const void* p1, const void* p2, const void* p3, std::uint32_t p4, const void* p5, void* p6, std::uint32_t p7, void* p8, const void* p9, void* p10, void* p11) {
    using Fn = std::int32_t (*)(void*, const void*, const void*, const void*, std::uint32_t, const void*, void*, std::uint32_t, void*, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4C5C0U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11);
}

// RVA 0x4D498; ?SetupLocalRPCSecurity@@YAKPEAX@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_SetupLocalRPCSecurity(void* p0) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4D498U)));
    return target(p0);
}

// RVA 0x4D5B4; ?StartInfo_To_SECL_STARTUPINFOW@@YAKPEAU_STARTUPINFOW@@PEAU_SECL_STARTUPINFOW@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_StartInfo_To_SECL_STARTUPINFOW(void* p0, void* p1) {
    using Fn = std::uint32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4D5B4U)));
    return target(p0, p1);
}

// RVA 0x4D65C; ?StartSeclogonService@@YAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t global_StartSeclogonService() {
    using Fn = std::uint32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4D65CU)));
    return target();
}

// RVA 0x4D8B0; ?To_SECL_BLOB_A@@YAKPEAXPEAU_SECL_BLOB@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_To_SECL_BLOB_A(void* p0, void* p1) {
    using Fn = std::uint32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4D8B0U)));
    return target(p0, p1);
}

// RVA 0x4D9D8; ?To_SECL_BLOB_W@@YAKPEAXPEAU_SECL_BLOB@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_To_SECL_BLOB_W(void* p0, void* p1) {
    using Fn = std::uint32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4D9D8U)));
    return target(p0, p1);
}

// RVA 0x4DADC; ?c_SeclCreateProcessWithLogonW@@YAKPEAU_SECL_SLI@@PEAU_SECL_SLRI@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_c_SeclCreateProcessWithLogonW(void* p0, void* p1) {
    using Fn = std::uint32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4DADCU)));
    return target(p0, p1);
}

// RVA 0x56628; ?PerflibciFindInstance@@YAPEAUPERFLIBCI_INSTANCE_NODE@@PEAUPERFLIBCI_COUNTERSET_NODE@@PEAGKKH@Z; PDB internal.
[[nodiscard]] inline void* global_PerflibciFindInstance(void* p0, void* p1, std::uint32_t p2, std::uint32_t p3, std::int32_t p4) {
    using Fn = void* (*)(void*, void*, std::uint32_t, std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x56628U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x56874; ?PerflibciFindOutputInstance@@YAPEAUPERFLIBCI_RED_BLACK_NODE@@PEAUPERFLIBCI_MULTI_INSTS@@PEAU_PERF_INSTANCE_HEADER@@PEAU_PERF_COUNTER_DATA@@KH@Z; PDB internal.
[[nodiscard]] inline void* global_PerflibciFindOutputInstance(void* p0, void* p1, void* p2, std::uint32_t p3, std::int32_t p4) {
    using Fn = void* (*)(void*, void*, void*, std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x56874U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x56C84; ?DestroyPerflibFunctionTimer@@YAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t global_DestroyPerflibFunctionTimer() {
    using Fn = std::uint32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x56C84U)));
    return target();
}

// RVA 0x56E64; ?DisableLibrary@@YAKPEAUHKEY__@@PEAGK@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_DisableLibrary(void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::uint32_t (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x56E64U)));
    return target(p0, p1, p2);
}

// RVA 0x57054; ?GetPerfDllFileInfo@@YAJPEBGPEAUDLL_VALIDATION_DATA@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetPerfDllFileInfo(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x57054U)));
    return target(p0, p1);
}

// RVA 0x57160; ?KillPerflibFunctionTimer@@YAKPEAX@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_KillPerflibFunctionTimer(void* p0) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x57160U)));
    return target(p0);
}

// RVA 0x57280; ?PerflibTimerFunction@@YAKPEAK@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_PerflibTimerFunction(void* p0) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x57280U)));
    return target(p0);
}

// RVA 0x5778C; ?PerfpFindError@@YAPEAUERROR_LOG@@KPEAU1@@Z; PDB internal.
[[nodiscard]] inline void* global_PerfpFindError(std::uint32_t p0, void* p1) {
    using Fn = void* (*)(std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5778CU)));
    return target(p0, p1);
}

// RVA 0x579AC; ?PerfpThrottleError@@YAKKPEAUHKEY__@@PEAUERROR_LOG@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_PerfpThrottleError(std::uint32_t p0, void* p1, void* p2) {
    using Fn = std::uint32_t (*)(std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x579ACU)));
    return target(p0, p1, p2);
}

// RVA 0x57B50; ?StartPerflibFunctionTimer@@YAPEAXPEAUOPEN_PROC_WAIT_INFO@@@Z; PDB internal.
[[nodiscard]] inline void* global_StartPerflibFunctionTimer(void* p0) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x57B50U)));
    return target(p0);
}

// RVA 0x58954; ?PerfpExceptionFilter@@YAKKPEBU_EXCEPTION_POINTERS@@PEAUEXT_OBJECT@@K@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_PerfpExceptionFilter(std::uint32_t p0, const void* p1, void* p2, std::uint32_t p3) {
    using Fn = std::uint32_t (*)(std::uint32_t, const void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x58954U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x58A44; ?PerfpExceptionHandler@@YAXK@Z; PDB internal.
inline void global_PerfpExceptionHandler(std::uint32_t p0) {
    using Fn = void (*)(std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x58A44U)));
    target(p0);
}

// RVA 0x58B2C; ?PerfpWaitForExtObjList@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_PerfpWaitForExtObjList() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x58B2CU)));
    return target();
}

// RVA 0x5A9BC; ?PerfpConvertToMultiCounters@@YAKPEAUPCW_QUERYITEM_BUFFER@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_PerfpConvertToMultiCounters(void* p0, void* p1) {
    using Fn = std::uint32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5A9BCU)));
    return target(p0, p1);
}

// RVA 0x5AB10; ?PerflibDeleteV2ResourceTable@@YAXXZ; PDB internal.
inline void global_PerflibDeleteV2ResourceTable() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5AB10U)));
    target();
}

// RVA 0x60E54; ??B?$unique_any@Ufile_handle_traits@tlx@@@tlx@@QEBA_NXZ; PDB internal.
[[nodiscard]] inline bool unique_any_struct_tlx__file_handle_traits__operator_bool(const void* self) {
    using Fn = bool (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x60E54U)));
    return target(self);
}

// RVA 0x60E6C; ??R?$default_delete@UWCT_ENTRY@@@utl@@QEBAXPEAUWCT_ENTRY@@@Z; PDB internal.
inline void default_delete_struct_WCT_ENTRY__operator(const void* self, void* p0) {
    using Fn = void (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x60E6CU)));
    target(self, p0);
}

// RVA 0x60EB0; ?WctAddEntry@@YAXPEAUWCT_ENTRY@@@Z; PDB internal.
inline void global_WctAddEntry(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x60EB0U)));
    target(p0);
}

// RVA 0x612B8; ?WctCheckChain@@YAHPEAU_SYSTEM_PROCESS_INFORMATION@@PEAKPEAU_WAITCHAIN_NODE_INFO@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_WctCheckChain(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x612B8U)));
    return target(p0, p1, p2);
}

// RVA 0x613A0; ?WctCompareNode@@YAHPEAU_WAITCHAIN_NODE_INFO@@0@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_WctCompareNode(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x613A0U)));
    return target(p0, p1);
}

// RVA 0x613E8; ?WctDereferenceEntry@@YAHPEAUWCT_ENTRY@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_WctDereferenceEntry(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x613E8U)));
    return target(p0);
}

// RVA 0x61420; ?WctFindAndReferenceEntry@@YAPEAUWCT_ENTRY@@PEAX@Z; PDB internal.
[[nodiscard]] inline void* global_WctFindAndReferenceEntry(void* p0) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x61420U)));
    return target(p0);
}

// RVA 0x614C0; ?WctFreeClient@@YAXPEAU_WCT_CLIENT_HANDLE@@@Z; PDB internal.
inline void global_WctFreeClient(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x614C0U)));
    target(p0);
}

// RVA 0x6150C; ?WctGetAlpcInfo@@YAKPEAU_WCT_CLIENT_HANDLE@@PEAU_WAITCHAIN_NODE_INFO@@PEAK2@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_WctGetAlpcInfo(void* p0, void* p1, void* p2, void* p3) {
    using Fn = std::uint32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6150CU)));
    return target(p0, p1, p2, p3);
}

// RVA 0x61680; ?WctGetCOMInfo@@YAKPEAU_WCT_CLIENT_HANDLE@@PEAU_SYSTEM_PROCESS_INFORMATION@@KPEAU_WAITCHAIN_NODE_INFO@@PEAK3PEAU_WCT_LOCK_CONTEXT@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_WctGetCOMInfo(void* p0, void* p1, std::uint32_t p2, void* p3, void* p4, void* p5, void* p6) {
    using Fn = std::uint32_t (*)(void*, void*, std::uint32_t, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x61680U)));
    return target(p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x6190C; ?WctGetCOMServerInfo@@YAXPEAU_WCT_CLIENT_HANDLE@@PEAU_SYSTEM_PROCESS_INFORMATION@@PEAK2@Z; PDB internal.
inline void global_WctGetCOMServerInfo(void* p0, void* p1, void* p2, void* p3) {
    using Fn = void (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6190CU)));
    target(p0, p1, p2, p3);
}

// RVA 0x61B28; ?WctGetComServerActivationInfo@@YAKPEAU_WCT_CLIENT_HANDLE@@PEAU_WCT_LOCK_CONTEXT@@PEAU_WAITCHAIN_NODE_INFO@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_WctGetComServerActivationInfo(void* p0, void* p1, void* p2, void* p3) {
    using Fn = std::uint32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x61B28U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x61BC0; ?WctGetCritSecInfo@@YAKPEAU_WCT_CLIENT_HANDLE@@PEAXKPEAU_WAITCHAIN_NODE_INFO@@PEAK3@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_WctGetCritSecInfo(void* p0, void* p1, std::uint32_t p2, void* p3, void* p4, void* p5) {
    using Fn = std::uint32_t (*)(void*, void*, std::uint32_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x61BC0U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x61D0C; ?WctGetLockInfo@@YAKPEAUWCT_ENTRY@@KPEAU_WCT_CLIENT_HANDLE@@PEAU_WCT_LOCK_CONTEXT@@KPEAU_SYSTEM_PROCESS_INFORMATION@@P6APEAUHWND__@@K@ZPEAU_WAITCHAIN_NODE_INFO@@PEAK6@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_WctGetLockInfo(void* p0, std::uint32_t p1, void* p2, void* p3, std::uint32_t p4, void* p5, void* p6, void* p7, void* p8, void* p9) {
    using Fn = std::uint32_t (*)(void*, std::uint32_t, void*, void*, std::uint32_t, void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x61D0CU)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9);
}

// RVA 0x622E0; ?WctGetMutantInfo@@YAKPEAXPEAU_WAITCHAIN_NODE_INFO@@PEAK2@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_WctGetMutantInfo(void* p0, void* p1, void* p2, void* p3) {
    using Fn = std::uint32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x622E0U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x62484; ?WctGetSmbInfo@@YAKPEAU_WCT_CLIENT_HANDLE@@PEAU_WAITCHAIN_NODE_INFO@@PEAK2@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_WctGetSmbInfo(void* p0, void* p1, void* p2, void* p3) {
    using Fn = std::uint32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x62484U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x62604; ?WctGetSocketInfo@@YAKPEAU_WCT_CLIENT_HANDLE@@PEAU_WAITCHAIN_NODE_INFO@@PEAK2@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_WctGetSocketInfo(void* p0, void* p1, void* p2, void* p3) {
    using Fn = std::uint32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x62604U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x627D8; ?WctGetThreadInfo@@YAKKPEAU_SYSTEM_PROCESS_INFORMATION@@PEAU_WAITCHAIN_NODE_INFO@@PEAU_WCT_CLIENT_HANDLE@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_WctGetThreadInfo(std::uint32_t p0, void* p1, void* p2, void* p3) {
    using Fn = std::uint32_t (*)(std::uint32_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x627D8U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x6291C; ?WctGetThreadWaitChain@@YAKPEAUWCT_ENTRY@@KKPEAKPEAU_WAITCHAIN_NODE_INFO@@PEAH@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_WctGetThreadWaitChain(void* p0, std::uint32_t p1, std::uint32_t p2, void* p3, void* p4, void* p5) {
    using Fn = std::uint32_t (*)(void*, std::uint32_t, std::uint32_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6291CU)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x62FC0; ?WctGetThreadWaitChainWorker@@YAKPEAX@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_WctGetThreadWaitChainWorker(void* p0) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x62FC0U)));
    return target(p0);
}

// RVA 0x631D0; ?WctInitClient@@YAKKKPEAU_WCT_CLIENT_HANDLE@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_WctInitClient(std::uint32_t p0, std::uint32_t p1, void* p2) {
    using Fn = std::uint32_t (*)(std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x631D0U)));
    return target(p0, p1, p2);
}

// RVA 0x632B4; ?WctInitPackage@@YAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_WctInitPackage() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x632B4U)));
    return target();
}

// RVA 0x633EC; ?WctIsRpcssPid@@YAHK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_WctIsRpcssPid(std::uint32_t p0) {
    using Fn = std::int32_t (*)(std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x633ECU)));
    return target(p0);
}

// RVA 0x63558; ?WctIsWow64@@YAHPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_WctIsWow64(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x63558U)));
    return target(p0);
}

// RVA 0x63748; ?reset@?$unique_any@Ufile_handle_traits@tlx@@@tlx@@QEAAXPEAX@Z; PDB internal.
inline void unique_any_struct_tlx__file_handle_traits__reset(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x63748U)));
    target(self, p0);
}

// RVA 0x63778; ?reset@?$unique_ptr@UWCT_ENTRY@@U?$default_delete@UWCT_ENTRY@@@utl@@@utl@@QEAAXPEAUWCT_ENTRY@@@Z; PDB internal.
inline void unique_ptr_struct_WCT_ENTRY__struct_utl__default_delete_struct_WCT_ENTRY____reset(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x63778U)));
    target(self, p0);
}

// RVA 0x63C48; ?WctCleanupWinsock@@YAXXZ; PDB internal.
inline void global_WctCleanupWinsock() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x63C48U)));
    target();
}

// RVA 0x63C94; ?WctCreateSystemSnapshot@@YAKPEAV?$unique_ptr@U_SYSTEM_PROCESS_INFORMATION@@U?$generic_delete@U_SYSTEM_PROCESS_INFORMATION@@Uoperator_delete_deallocate@tlx@@@tlx@@@utl@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_WctCreateSystemSnapshot(void* p0) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x63C94U)));
    return target(p0);
}

// RVA 0x63E00; ?WctGetThreadWaitStatus@@YAKKKPEAU_SYSTEM_PROCESS_INFORMATION@@PEAU_SYSTEM_EXTENDED_THREAD_INFORMATION@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_WctGetThreadWaitStatus(std::uint32_t p0, std::uint32_t p1, void* p2, void* p3) {
    using Fn = std::uint32_t (*)(std::uint32_t, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x63E00U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x63EB0; ?WctInitWinsock@@YAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_WctInitWinsock() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x63EB0U)));
    return target();
}

// RVA 0x6425C; ?ScMapRpcError@@YAKKK@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_ScMapRpcError(std::uint32_t p0, std::uint32_t p1) {
    using Fn = std::uint32_t (*)(std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6425CU)));
    return target(p0, p1);
}

} // namespace windissect_calls
