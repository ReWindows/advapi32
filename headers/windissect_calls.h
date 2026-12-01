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
if (live_timestamp != 1777179248U || rva >= image_size) return nullptr;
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
namespace windissect_calls { inline constexpr const char* expected_binary_sha256 = "1dbc24400e1714148b157527b07c8a4191df9f1a201f76f22b288c612d86fbcb"; }

// RVA 0x1ED0; ?PerfpCollectKernelData@@YAKPEAU_PERF_QUERY@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_PerfpCollectKernelData(void* p0) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1ED0U)));
    return target(p0);
}

// RVA 0x24CC; ?PerfpBoostPriority@@YAEJPEAJ@Z; PDB internal.
[[nodiscard]] inline std::uint8_t global_PerfpBoostPriority(std::int32_t p0, void* p1) {
    using Fn = std::uint8_t (*)(std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x24CCU)));
    return target(p0, p1);
}

// RVA 0x2548; ?PerflibciNotifyQuery@@YAXPEAU_PERF_QUERY@@@Z; PDB internal.
inline void global_PerflibciNotifyQuery(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2548U)));
    target(p0);
}

// RVA 0x25C0; ?PerflibciReindexQuery@@YAXPEAU_PERF_QUERY@@@Z; PDB internal.
inline void global_PerflibciReindexQuery(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x25C0U)));
    target(p0);
}

// RVA 0x27C0; ?PerflibciInitDataProperties@@YAXPEAUPERFLIBCI_QUERY_PROVIDER_NODE@@PEAU_PERF_COUNTER_IDENTIFIER@@PEAUPERFLIBCI_DATABLOCK@@@Z; PDB internal.
inline void global_PerflibciInitDataProperties(void* p0, void* p1, void* p2) {
    using Fn = void (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x27C0U)));
    target(p0, p1, p2);
}

// RVA 0x28CC; ?PerfpAddCounter@@YAKPEAU_PERF_QUERY@@PEAUPERFLIBCI_COUNTERSET_NODE@@PEAU_PERF_COUNTER_IDENTIFIER@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_PerfpAddCounter(void* p0, void* p1, void* p2) {
    using Fn = std::uint32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x28CCU)));
    return target(p0, p1, p2);
}

// RVA 0x29DC; ?PerflibciWildcardInstance@@YAEPEBG@Z; PDB internal.
[[nodiscard]] inline std::uint8_t global_PerflibciWildcardInstance(const void* p0) {
    using Fn = std::uint8_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x29DCU)));
    return target(p0);
}

// RVA 0x2A00; ?PerfpUpdateCounterIndices@@YAXPEAXPEAUPERFLIBCI_QUERY_PROVIDER_NODE@@@Z; PDB internal.
inline void global_PerfpUpdateCounterIndices(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2A00U)));
    target(p0, p1);
}

// RVA 0x2A6C; ?PerfpExpandProviderBuffer@@YAKPEAUPERFLIBCI_QUERY_PROVIDER_NODE@@KK@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_PerfpExpandProviderBuffer(void* p0, std::uint32_t p1, std::uint32_t p2) {
    using Fn = std::uint32_t (*)(void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2A6CU)));
    return target(p0, p1, p2);
}

// RVA 0x2AFC; ?PerfpCreateProvider@@YAKPEAPEAUPERFLIBCI_QUERY_PROVIDER_NODE@@PEAUPERFLIBCI_COUNTERSET_NODE@@PEAU_PERF_QUERY@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_PerfpCreateProvider(void* p0, void* p1, void* p2) {
    using Fn = std::uint32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2AFCU)));
    return target(p0, p1, p2);
}

// RVA 0x3124; ?PerfpEnumerateKernelInstances@@YAKPEAUPERFLIBCI_COUNTERSET_NODE@@PEAU_PERF_INSTANCE_HEADER@@KPEAK@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_PerfpEnumerateKernelInstances(void* p0, void* p1, std::uint32_t p2, void* p3) {
    using Fn = std::uint32_t (*)(void*, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3124U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x31F8; ?PerfpAddInstanceToBuffer@@YAKPEAEKPEAKKPEBG@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_PerfpAddInstanceToBuffer(void* p0, std::uint32_t p1, void* p2, std::uint32_t p3, const void* p4) {
    using Fn = std::uint32_t (*)(void*, std::uint32_t, void*, std::uint32_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x31F8U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x327C; ?PerfpAllocateAndEnumerateKernelInstances@@YAKPEBU_UNICODE_STRING@@PEAPEAUPCW_INSTANCE_NAMES@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_PerfpAllocateAndEnumerateKernelInstances(const void* p0, void* p1, void* p2) {
    using Fn = std::uint32_t (*)(const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x327CU)));
    return target(p0, p1, p2);
}

// RVA 0x4118; ?LoadUser32Funcs@@YAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_LoadUser32Funcs() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4118U)));
    return target();
}

// RVA 0x46F4; ?PerfGetLangId@@YAXKEPEAGK@Z; PDB internal.
inline void global_PerfGetLangId(std::uint32_t p0, std::uint8_t p1, void* p2, std::uint32_t p3) {
    using Fn = void (*)(std::uint32_t, std::uint8_t, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x46F4U)));
    target(p0, p1, p2, p3);
}

// RVA 0x85C0; ?PerflibciInitialize@@YAEXZ; PDB internal.
[[nodiscard]] inline std::uint8_t global_PerflibciInitialize() {
    using Fn = std::uint8_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x85C0U)));
    return target();
}

// RVA 0x8650; ?PerflibciValidateCode@@YAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t global_PerflibciValidateCode() {
    using Fn = std::uint32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8650U)));
    return target();
}

// RVA 0x8E50; ??3@YAXPEAX@Z; PE export.
inline void global_operator_delete(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8E50U)));
    target(p0);
}

// RVA 0x114F0; ?OpenExtensibleObjects@@YAXXZ; PDB internal.
inline void global_OpenExtensibleObjects() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x114F0U)));
    target();
}

// RVA 0x134F8; ?PerflibciInsertRedBlackNode@@YAXPEAPEAUPERFLIBCI_RED_BLACK_NODE@@PEAU1@@Z; PDB internal.
inline void global_PerflibciInsertRedBlackNode(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x134F8U)));
    target(p0, p1);
}

// RVA 0x138A0; ?AllocateAndInitializeExtObject@@YAPEAUEXT_OBJECT@@PEAUHKEY__@@0PEAU_UNICODE_STRING@@@Z; PDB internal.
[[nodiscard]] inline void* global_AllocateAndInitializeExtObject(void* p0, void* p1, void* p2) {
    using Fn = void* (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x138A0U)));
    return target(p0, p1, p2);
}

// RVA 0x14940; ?PrivateRegQueryValueExT@@YAJPEAUHKEY__@@PEBGPEAK2PEAE2H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_PrivateRegQueryValueExT(void* p0, const void* p1, void* p2, void* p3, void* p4, void* p5, std::int32_t p6) {
    using Fn = std::int32_t (*)(void*, const void*, void*, void*, void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14940U)));
    return target(p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x15070; ?PerflibciEnsurePerflibV2StringTable@@YAKKGPEAPEAEPEAK@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_PerflibciEnsurePerflibV2StringTable(std::uint32_t p0, std::uint16_t p1, void* p2, void* p3) {
    using Fn = std::uint32_t (*)(std::uint32_t, std::uint16_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x15070U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x16364; ?PerflibciEnsureCounterSetList@@YAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t global_PerflibciEnsureCounterSetList() {
    using Fn = std::uint32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x16364U)));
    return target();
}

// RVA 0x16638; ?PerflibciLocalReleaseMutex@@YAKPEAX@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_PerflibciLocalReleaseMutex(void* p0) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x16638U)));
    return target(p0);
}

// RVA 0x16668; ?PerflibciLocalWaitForMutex@@YAKPEAX@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_PerflibciLocalWaitForMutex(void* p0) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x16668U)));
    return target(p0);
}

// RVA 0x169A0; ?PerfGetNames@@YAJKPEBU_UNICODE_STRING@@0PEAEPEAK2PEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_PerfGetNames(std::uint32_t p0, const void* p1, const void* p2, void* p3, void* p4, void* p5, const void* p6) {
    using Fn = std::int32_t (*)(std::uint32_t, const void*, const void*, void*, void*, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x169A0U)));
    return target(p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x16F34; ?PerfRegQueryValueEx@@YAJPEAUHKEY__@@PEBU_UNICODE_STRING@@1PEAK2PEAE22@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_PerfRegQueryValueEx(void* p0, const void* p1, const void* p2, void* p3, void* p4, void* p5, void* p6, void* p7) {
    using Fn = std::int32_t (*)(void*, const void*, const void*, void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x16F34U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7);
}

// RVA 0x17440; ?GetQueryType@@YAKPEAG@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_GetQueryType(void* p0) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x17440U)));
    return target(p0);
}

// RVA 0x176B4; ?PerfOpenKey@@YAKPEAUHKEY__@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_PerfOpenKey(void* p0) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x176B4U)));
    return target(p0);
}

// RVA 0x17AF4; ?PerfpDosError@@YAKJ@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_PerfpDosError(std::int32_t p0) {
    using Fn = std::uint32_t (*)(std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x17AF4U)));
    return target(p0);
}

// RVA 0x17BF4; ?GetLangIdFromSzLang@@YAKPEBG@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_GetLangIdFromSzLang(const void* p0) {
    using Fn = std::uint32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x17BF4U)));
    return target(p0);
}

// RVA 0x17C44; ?PerflibciGetKeyPerflib@@YAPEAUHKEY__@@XZ; PDB internal.
[[nodiscard]] inline void* global_PerflibciGetKeyPerflib() {
    using Fn = void* (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x17C44U)));
    return target();
}

// RVA 0x17DE8; ?_Uninit@?$vector@EV?$allocator@E@utl@@@utl@@AEAAXXZ; PDB internal.
inline void vector_unsigned_char__class_utl__allocator_unsigned_char_____Uninit(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x17DE8U)));
    target(self);
}

// RVA 0x17DE8; ?_Uninit@?$vector@UEXT_OBJ_LIST@@V?$allocator@UEXT_OBJ_LIST@@@utl@@@utl@@AEAAXXZ; PDB internal.
inline void vector_struct_EXT_OBJ_LIST__class_utl__allocator_struct_EXT_OBJ_LIST_____Uninit(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x17DE8U)));
    target(self);
}

// RVA 0x17E0C; ?PerflibciExtendBuffer@@YAPEAEPEAEKK@Z; PDB internal.
[[nodiscard]] inline void* global_PerflibciExtendBuffer(void* p0, std::uint32_t p1, std::uint32_t p2) {
    using Fn = void* (*)(void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x17E0CU)));
    return target(p0, p1, p2);
}

// RVA 0x17E70; ?GetPerflibKeyValue@@YAJPEBGKKPEAXK1PEAPEAUHKEY__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetPerflibKeyValue(const void* p0, std::uint32_t p1, std::uint32_t p2, void* p3, std::uint32_t p4, void* p5, void* p6) {
    using Fn = std::int32_t (*)(const void*, std::uint32_t, std::uint32_t, void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x17E70U)));
    return target(p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x17FE8; ?PerflibCreateSD@@YAHK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_PerflibCreateSD(std::uint32_t p0) {
    using Fn = std::int32_t (*)(std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x17FE8U)));
    return target(p0);
}

// RVA 0x18400; ?MonBuildPerfDataBlock@@YAHPEAU_PERF_DATA_BLOCK@@PEAPEAXKK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_MonBuildPerfDataBlock(void* p0, void* p1, std::uint32_t p2, std::uint32_t p3) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x18400U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x18648; ??$_PushBackOne2@UEXT_OBJ_LIST@@@?$vector@UEXT_OBJ_LIST@@V?$allocator@UEXT_OBJ_LIST@@@utl@@@utl@@AEAA_N$$QEAUEXT_OBJ_LIST@@@Z; PDB internal.
[[nodiscard]] inline bool vector_struct_EXT_OBJ_LIST__class_utl__allocator_struct_EXT_OBJ_LIST_____PushBa_7f0c9a277dfb908e(void* self, void* p0) {
    using Fn = bool (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x18648U)));
    return target(self, p0);
}

// RVA 0x186FC; ?QueryExtensibleData@@YAJPEAUCOLLECT_THREAD_DATA@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_QueryExtensibleData(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x186FCU)));
    return target(p0);
}

// RVA 0x19474; ?GetNextNumberFromList@@YAKPEBGPEAPEBG@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_GetNextNumberFromList(const void* p0, const void* p1) {
    using Fn = std::uint32_t (*)(const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x19474U)));
    return target(p0, p1);
}

// RVA 0x1980C; ?OpenExtObjectLibrary@@YAKPEAUEXT_OBJECT@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_OpenExtObjectLibrary(void* p0) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1980CU)));
    return target(p0);
}

// RVA 0x34500; ?GetManagedApplicationsInternal@@YAKPEAU_GUID@@KKPEAKPEAPEAU_MANAGEDAPPLICATION@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_GetManagedApplicationsInternal(void* p0, std::uint32_t p1, std::uint32_t p2, void* p3, void* p4) {
    using Fn = std::uint32_t (*)(void*, std::uint32_t, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x34500U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x345CC; ?InstallApplicationInternal@@YAKPEAU_INSTALLDATA@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_InstallApplicationInternal(void* p0) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x345CCU)));
    return target(p0);
}

// RVA 0x34FF4; ?StringDuplicate@@YAPEAGPEBG@Z; PDB internal.
[[nodiscard]] inline void* global_StringDuplicate(const void* p0) {
    using Fn = void* (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x34FF4U)));
    return target(p0);
}

// RVA 0x35700; ?AppmgmtGetHandleForCallingDll@@YAPEAUHINSTANCE__@@XZ; PDB internal.
[[nodiscard]] inline void* global_AppmgmtGetHandleForCallingDll() {
    using Fn = void* (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x35700U)));
    return target();
}

// RVA 0x35740; ?AppmgmtGetUserSid@@YAPEAXPEAX@Z; PDB internal.
[[nodiscard]] inline void* global_AppmgmtGetUserSid(void* p0) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x35740U)));
    return target(p0);
}

// RVA 0x358A4; ?FreeApplicationInfo@@YAXPEAU__MIDL_appmgmt_0004@@@Z; PDB internal.
inline void global_FreeApplicationInfo(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x358A4U)));
    target(p0);
}

// RVA 0x35920; ?LoadLoadString@@YAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_LoadLoadString() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x35920U)));
    return target();
}

// RVA 0x3599C; ?ReadStringValue@@YAKPEAUHKEY__@@PEBGPEAPEAG@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_ReadStringValue(void* p0, const void* p1, void* p2) {
    using Fn = std::uint32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3599CU)));
    return target(p0, p1, p2);
}

// RVA 0x35A74; ?ApplyDebugSettings@@YAXXZ; PDB internal.
inline void global_ApplyDebugSettings() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x35A74U)));
    target();
}

// RVA 0x35CD8; ?DebugLevelOn@@YAHK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_DebugLevelOn(std::uint32_t p0) {
    using Fn = std::int32_t (*)(std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x35CD8U)));
    return target(p0);
}

// RVA 0x35D04; ?GetDebugLogFileName@@YAHPEAGJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetDebugLogFileName(void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x35D04U)));
    return target(p0, p1);
}

// RVA 0x35D44; ?OpenUnicodeLogFile@@YAPEAXPEBG@Z; PDB internal.
[[nodiscard]] inline void* global_OpenUnicodeLogFile(const void* p0) {
    using Fn = void* (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x35D44U)));
    return target(p0);
}

// RVA 0x36104; ?Bind@@YAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t global_Bind() {
    using Fn = std::uint32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x36104U)));
    return target();
}

// RVA 0x3627C; ?GetBindingHandle@@YAKPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_GetBindingHandle(void* p0) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3627CU)));
    return target(p0);
}

// RVA 0x36440; ?Install@CEventsBase@@QEAAXKPEBG0@Z; PDB internal.
inline void CEventsBase_Install(void* self, std::uint32_t p0, const void* p1, const void* p2) {
    using Fn = void (*)(void*, std::uint32_t, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x36440U)));
    target(self, p0, p1, p2);
}

// RVA 0x36780; ?Uninstall@CEventsBase@@QEAAXKPEBG0@Z; PDB internal.
inline void CEventsBase_Uninstall(void* self, std::uint32_t p0, const void* p1, const void* p2) {
    using Fn = void (*)(void*, std::uint32_t, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x36780U)));
    target(self, p0, p1, p2);
}

// RVA 0x3683C; ?ZAPInstall@CEvents@@QEAAXKPEBG00@Z; PDB internal.
inline void CEvents_ZAPInstall(void* self, std::uint32_t p0, const void* p1, const void* p2, const void* p3) {
    using Fn = void (*)(void*, std::uint32_t, const void*, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3683CU)));
    target(self, p0, p1, p2, p3);
}

// RVA 0x3F134; ?ResizeTempBuffer@@YAPEAGPEAGAEAKK@Z; PDB internal.
[[nodiscard]] inline void* global_ResizeTempBuffer(void* p0, void* p1, std::uint32_t p2) {
    using Fn = void* (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3F134U)));
    return target(p0, p1, p2);
}

// RVA 0x41D68; ?AllocAndInsertCNode@@YAKAEAVCSList@@PEAPEAGPEAG2PEAKKK3KK@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_AllocAndInsertCNode(void* p0, void* p1, void* p2, void* p3, void* p4, std::uint32_t p5, std::uint32_t p6, void* p7, std::uint32_t p8, std::uint32_t p9) {
    using Fn = std::uint32_t (*)(void*, void*, void*, void*, void*, std::uint32_t, std::uint32_t, void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x41D68U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9);
}

// RVA 0x41E40; ?CleanupConvertNode@@YAXPEAX@Z; PDB internal.
inline void global_CleanupConvertNode(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x41E40U)));
    target(p0);
}

// RVA 0x41EA0; ?CompStringNode@@YAHPEAX0@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CompStringNode(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x41EA0U)));
    return target(p0, p1);
}

// RVA 0x41EB0; ?ConvertAListAToNamedBasedW@@YAKPEAU_ACTRL_ALISTA@@AEAVCSList@@HPEAPEAU_ACTRL_ALISTW@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_ConvertAListAToNamedBasedW(void* p0, void* p1, std::int32_t p2, void* p3) {
    using Fn = std::uint32_t (*)(void*, void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x41EB0U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x421C4; ?ConvertAListToNamedBasedW@@YAKPEAU_ACTRL_ALISTW@@AEAVCSList@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_ConvertAListToNamedBasedW(void* p0, void* p1) {
    using Fn = std::uint32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x421C4U)));
    return target(p0, p1);
}

// RVA 0x42314; ?ConvertAListWToAlistAInplace@@YAKPEAU_ACTRL_ALISTW@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_ConvertAListWToAlistAInplace(void* p0) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x42314U)));
    return target(p0);
}

// RVA 0x424E4; ?ConvertAccessRightToAccessMask@@YAXKPEAK@Z; PDB internal.
inline void global_ConvertAccessRightToAccessMask(std::uint32_t p0, void* p1) {
    using Fn = void (*)(std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x424E4U)));
    target(p0, p1);
}

// RVA 0x4250C; ?ConvertExplicitAccessAToExplicitAccessW@@YAKKPEAU_EXPLICIT_ACCESS_A@@PEAPEAU_EXPLICIT_ACCESS_W@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_ConvertExplicitAccessAToExplicitAccessW(std::uint32_t p0, void* p1, void* p2) {
    using Fn = std::uint32_t (*)(std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4250CU)));
    return target(p0, p1, p2);
}

// RVA 0x425F0; ?ConvertStringAToStringW@@YAKPEADPEAPEAG@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_ConvertStringAToStringW(void* p0, void* p1) {
    using Fn = std::uint32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x425F0U)));
    return target(p0, p1);
}

// RVA 0x426E4; ?ConvertStringWToStringA@@YAKPEAGPEAPEAD@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_ConvertStringWToStringA(void* p0, void* p1) {
    using Fn = std::uint32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x426E4U)));
    return target(p0, p1);
}

// RVA 0x427E0; ?ConvertTrusteeAToTrusteeW@@YAKPEAU_TRUSTEE_A@@PEAU_TRUSTEE_W@@H@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_ConvertTrusteeAToTrusteeW(void* p0, void* p1, std::int32_t p2) {
    using Fn = std::uint32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x427E0U)));
    return target(p0, p1, p2);
}

// RVA 0x42854; ?ConvertTrusteeWToTrusteeA@@YAKPEAU_TRUSTEE_W@@PEAPEAU_TRUSTEE_A@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_ConvertTrusteeWToTrusteeA(void* p0, void* p1) {
    using Fn = std::uint32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x42854U)));
    return target(p0, p1);
}

// RVA 0x429D0; ?GetTrusteeWForSid@@YAKPEAXPEAU_TRUSTEE_W@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_GetTrusteeWForSid(void* p0, void* p1) {
    using Fn = std::uint32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x429D0U)));
    return target(p0, p1);
}

// RVA 0x42A64; ?Insert@CSList@@QEAAKPEAX@Z; PDB internal.
[[nodiscard]] inline std::uint32_t CSList_Insert(void* self, void* p0) {
    using Fn = std::uint32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x42A64U)));
    return target(self, p0);
}

// RVA 0x42AD0; ?InsertIfUnique@CSList@@QEAAKPEAXP6AH00@Z@Z; PDB internal.
[[nodiscard]] inline std::uint32_t CSList_InsertIfUnique(void* self, void* p0, void* p1) {
    using Fn = std::uint32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x42AD0U)));
    return target(self, p0, p1);
}

// RVA 0x42B38; ?TrusteeAllocationSizeAToW@@YAKPEAU_TRUSTEE_A@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_TrusteeAllocationSizeAToW(void* p0) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x42B38U)));
    return target(p0);
}

// RVA 0x46670; ?I_ScGetCurrentGroupStateW@@YAKPEAUSC_HANDLE__@@PEAGPEAK@Z; PE export.
[[nodiscard]] inline std::uint32_t global_I_ScGetCurrentGroupStateW(void* p0, void* p1, void* p2) {
    using Fn = std::uint32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x46670U)));
    return target(p0, p1, p2);
}

// RVA 0x49510; ?CreateProcessWithLogonCommonW@@YAHPEAXPEBG11K1PEAGK01PEAU_STARTUPINFOW@@PEAU_PROCESS_INFORMATION@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CreateProcessWithLogonCommonW(void* p0, const void* p1, const void* p2, const void* p3, std::uint32_t p4, const void* p5, void* p6, std::uint32_t p7, void* p8, const void* p9, void* p10, void* p11) {
    using Fn = std::int32_t (*)(void*, const void*, const void*, const void*, std::uint32_t, const void*, void*, std::uint32_t, void*, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x49510U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11);
}

// RVA 0x4A3EC; ?SetupLocalRPCSecurity@@YAKPEAX@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_SetupLocalRPCSecurity(void* p0) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4A3ECU)));
    return target(p0);
}

// RVA 0x4A508; ?StartInfo_To_SECL_STARTUPINFOW@@YAKPEAU_STARTUPINFOW@@PEAU_SECL_STARTUPINFOW@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_StartInfo_To_SECL_STARTUPINFOW(void* p0, void* p1) {
    using Fn = std::uint32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4A508U)));
    return target(p0, p1);
}

// RVA 0x4A5B0; ?StartSeclogonService@@YAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t global_StartSeclogonService() {
    using Fn = std::uint32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4A5B0U)));
    return target();
}

// RVA 0x4A84C; ?To_SECL_BLOB_A@@YAKPEAXPEAU_SECL_BLOB@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_To_SECL_BLOB_A(void* p0, void* p1) {
    using Fn = std::uint32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4A84CU)));
    return target(p0, p1);
}

// RVA 0x4A974; ?To_SECL_BLOB_W@@YAKPEAXPEAU_SECL_BLOB@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_To_SECL_BLOB_W(void* p0, void* p1) {
    using Fn = std::uint32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4A974U)));
    return target(p0, p1);
}

// RVA 0x4AA78; ?c_SeclCreateProcessWithLogonW@@YAKPEAU_SECL_SLI@@PEAU_SECL_SLRI@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_c_SeclCreateProcessWithLogonW(void* p0, void* p1) {
    using Fn = std::uint32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4AA78U)));
    return target(p0, p1);
}

// RVA 0x54058; ?PerflibciFindInstance@@YAPEAUPERFLIBCI_INSTANCE_NODE@@PEAUPERFLIBCI_COUNTERSET_NODE@@PEAGKKH@Z; PDB internal.
[[nodiscard]] inline void* global_PerflibciFindInstance(void* p0, void* p1, std::uint32_t p2, std::uint32_t p3, std::int32_t p4) {
    using Fn = void* (*)(void*, void*, std::uint32_t, std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x54058U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x542A8; ?PerflibciFindOutputInstance@@YAPEAUPERFLIBCI_RED_BLACK_NODE@@PEAUPERFLIBCI_MULTI_INSTS@@PEAU_PERF_INSTANCE_HEADER@@PEAU_PERF_COUNTER_DATA@@KH@Z; PDB internal.
[[nodiscard]] inline void* global_PerflibciFindOutputInstance(void* p0, void* p1, void* p2, std::uint32_t p3, std::int32_t p4) {
    using Fn = void* (*)(void*, void*, void*, std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x542A8U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x54474; ?PerflibciSendCounterUpdateRequest@@YAKPEAU_PERF_QUERY@@PEAUPERFLIBCI_QUERY_PROVIDER_NODE@@H@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_PerflibciSendCounterUpdateRequest(void* p0, void* p1, std::int32_t p2) {
    using Fn = std::uint32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x54474U)));
    return target(p0, p1, p2);
}

// RVA 0x54BA8; ?DestroyPerflibFunctionTimer@@YAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t global_DestroyPerflibFunctionTimer() {
    using Fn = std::uint32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x54BA8U)));
    return target();
}

// RVA 0x54D88; ?DisableLibrary@@YAKPEAUHKEY__@@PEAGK@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_DisableLibrary(void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::uint32_t (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x54D88U)));
    return target(p0, p1, p2);
}

// RVA 0x54F78; ?GetPerfDllFileInfo@@YAJPEBGPEAUDLL_VALIDATION_DATA@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetPerfDllFileInfo(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x54F78U)));
    return target(p0, p1);
}

// RVA 0x55084; ?KillPerflibFunctionTimer@@YAKPEAX@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_KillPerflibFunctionTimer(void* p0) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x55084U)));
    return target(p0);
}

// RVA 0x551A0; ?PerflibTimerFunction@@YAKPEAK@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_PerflibTimerFunction(void* p0) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x551A0U)));
    return target(p0);
}

// RVA 0x556BC; ?PerfpDeleteErrorLogs@@YAXPEAUERROR_LOG@@@Z; PDB internal.
inline void global_PerfpDeleteErrorLogs(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x556BCU)));
    target(p0);
}

// RVA 0x557B8; ?PerfpFindError@@YAPEAUERROR_LOG@@KPEAU1@@Z; PDB internal.
[[nodiscard]] inline void* global_PerfpFindError(std::uint32_t p0, void* p1) {
    using Fn = void* (*)(std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x557B8U)));
    return target(p0, p1);
}

// RVA 0x559D8; ?PerfpThrottleError@@YAKKPEAUHKEY__@@PEAUERROR_LOG@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_PerfpThrottleError(std::uint32_t p0, void* p1, void* p2) {
    using Fn = std::uint32_t (*)(std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x559D8U)));
    return target(p0, p1, p2);
}

// RVA 0x55B7C; ?StartPerflibFunctionTimer@@YAPEAXPEAUOPEN_PROC_WAIT_INFO@@@Z; PDB internal.
[[nodiscard]] inline void* global_StartPerflibFunctionTimer(void* p0) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x55B7CU)));
    return target(p0);
}

// RVA 0x56868; ?PerfpExceptionFilter@@YAKKPEBU_EXCEPTION_POINTERS@@PEAUEXT_OBJECT@@K@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_PerfpExceptionFilter(std::uint32_t p0, const void* p1, void* p2, std::uint32_t p3) {
    using Fn = std::uint32_t (*)(std::uint32_t, const void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x56868U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x56958; ?PerfpExceptionHandler@@YAXK@Z; PDB internal.
inline void global_PerfpExceptionHandler(std::uint32_t p0) {
    using Fn = void (*)(std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x56958U)));
    target(p0);
}

// RVA 0x56A40; ?PerfpWaitForExtObjList@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_PerfpWaitForExtObjList() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x56A40U)));
    return target();
}

// RVA 0x576A0; ?CloseExtObjectLibrary@@YAKPEAUEXT_OBJECT@@H@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_CloseExtObjectLibrary(void* p0, std::int32_t p1) {
    using Fn = std::uint32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x576A0U)));
    return target(p0, p1);
}

// RVA 0x58C1C; ?PerflibciQueryV2Provider@@YAKKPEBGPEAUEXT_OBJ_LIST@@KPEAPEAEPEAK3@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_PerflibciQueryV2Provider(std::uint32_t p0, const void* p1, void* p2, std::uint32_t p3, void* p4, void* p5, void* p6) {
    using Fn = std::uint32_t (*)(std::uint32_t, const void*, void*, std::uint32_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x58C1CU)));
    return target(p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x592F8; ?PerfpConvertToCounterSet@@YAKPEAUPCW_QUERYITEM_BUFFER@@PEAPEAUPERFLIBCI_MULTI_INSTS@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_PerfpConvertToCounterSet(void* p0, void* p1, void* p2) {
    using Fn = std::uint32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x592F8U)));
    return target(p0, p1, p2);
}

// RVA 0x5939C; ?PerfpConvertToMultiCounters@@YAKPEAUPCW_QUERYITEM_BUFFER@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_PerfpConvertToMultiCounters(void* p0, void* p1) {
    using Fn = std::uint32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5939CU)));
    return target(p0, p1);
}

// RVA 0x594F0; ?PerfpConvertToSingleCounter@@YAKPEAUPCW_QUERYITEM_BUFFER@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_PerfpConvertToSingleCounter(void* p0, void* p1) {
    using Fn = std::uint32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x594F0U)));
    return target(p0, p1);
}

// RVA 0x59588; ?PerflibDeleteV2ResourceTable@@YAXXZ; PDB internal.
inline void global_PerflibDeleteV2ResourceTable() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x59588U)));
    target();
}

// RVA 0x5F84C; ?WctAddEntry@@YAXPEAU_WCT_ENTRY@@@Z; PDB internal.
inline void global_WctAddEntry(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5F84CU)));
    target(p0);
}

// RVA 0x5FBDC; ?WctCheckChain@@YAHPEAU_SYSTEM_PROCESS_INFORMATION@@PEAKPEAU_WAITCHAIN_NODE_INFO@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_WctCheckChain(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5FBDCU)));
    return target(p0, p1, p2);
}

// RVA 0x5FCA8; ?WctCompareNode@@YAHPEAU_WAITCHAIN_NODE_INFO@@0@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_WctCompareNode(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5FCA8U)));
    return target(p0, p1);
}

// RVA 0x5FCF0; ?WctDereferenceEntry@@YAHPEAU_WCT_ENTRY@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_WctDereferenceEntry(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5FCF0U)));
    return target(p0);
}

// RVA 0x5FD28; ?WctFindAndReferenceEntry@@YAPEAU_WCT_ENTRY@@PEAX@Z; PDB internal.
[[nodiscard]] inline void* global_WctFindAndReferenceEntry(void* p0) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5FD28U)));
    return target(p0);
}

// RVA 0x5FDD0; ?WctFreeClient@@YAXPEAU_WCT_CLIENT_HANDLE@@@Z; PDB internal.
inline void global_WctFreeClient(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5FDD0U)));
    target(p0);
}

// RVA 0x5FE1C; ?WctGetAlpcInfo@@YAKPEAU_WCT_CLIENT_HANDLE@@PEAU_WAITCHAIN_NODE_INFO@@PEAK2@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_WctGetAlpcInfo(void* p0, void* p1, void* p2, void* p3) {
    using Fn = std::uint32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5FE1CU)));
    return target(p0, p1, p2, p3);
}

// RVA 0x5FF8C; ?WctGetCOMInfo@@YAKPEAU_WCT_CLIENT_HANDLE@@PEAU_SYSTEM_PROCESS_INFORMATION@@KPEAU_WAITCHAIN_NODE_INFO@@PEAK3PEAU_WCT_LOCK_CONTEXT@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_WctGetCOMInfo(void* p0, void* p1, std::uint32_t p2, void* p3, void* p4, void* p5, void* p6) {
    using Fn = std::uint32_t (*)(void*, void*, std::uint32_t, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5FF8CU)));
    return target(p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x60218; ?WctGetCOMServerInfo@@YAXPEAU_WCT_CLIENT_HANDLE@@PEAU_SYSTEM_PROCESS_INFORMATION@@PEAK2@Z; PDB internal.
inline void global_WctGetCOMServerInfo(void* p0, void* p1, void* p2, void* p3) {
    using Fn = void (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x60218U)));
    target(p0, p1, p2, p3);
}

// RVA 0x60400; ?WctGetComServerActivationInfo@@YAKPEAU_WCT_CLIENT_HANDLE@@PEAU_WCT_LOCK_CONTEXT@@PEAU_WAITCHAIN_NODE_INFO@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_WctGetComServerActivationInfo(void* p0, void* p1, void* p2, void* p3) {
    using Fn = std::uint32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x60400U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x60498; ?WctGetCritSecInfo@@YAKPEAU_WCT_CLIENT_HANDLE@@PEAXKPEAU_WAITCHAIN_NODE_INFO@@PEAK3@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_WctGetCritSecInfo(void* p0, void* p1, std::uint32_t p2, void* p3, void* p4, void* p5) {
    using Fn = std::uint32_t (*)(void*, void*, std::uint32_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x60498U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x605E0; ?WctGetCurrentModule@@YAPEAUHINSTANCE__@@XZ; PDB internal.
[[nodiscard]] inline void* global_WctGetCurrentModule() {
    using Fn = void* (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x605E0U)));
    return target();
}

// RVA 0x60618; ?WctGetLockInfo@@YAKPEAU_WCT_ENTRY@@KPEAU_WCT_CLIENT_HANDLE@@PEAU_WCT_LOCK_CONTEXT@@KPEAU_SYSTEM_PROCESS_INFORMATION@@P6APEAUHWND__@@K@ZPEAU_WAITCHAIN_NODE_INFO@@PEAK6@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_WctGetLockInfo(void* p0, std::uint32_t p1, void* p2, void* p3, std::uint32_t p4, void* p5, void* p6, void* p7, void* p8, void* p9) {
    using Fn = std::uint32_t (*)(void*, std::uint32_t, void*, void*, std::uint32_t, void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x60618U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9);
}

// RVA 0x60B7C; ?WctGetMutantInfo@@YAKPEAXPEAU_WAITCHAIN_NODE_INFO@@PEAK2@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_WctGetMutantInfo(void* p0, void* p1, void* p2, void* p3) {
    using Fn = std::uint32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x60B7CU)));
    return target(p0, p1, p2, p3);
}

// RVA 0x60D40; ?WctGetObjectInfo@@YAKPEAU_WCT_CLIENT_HANDLE@@PEAXPEAPEAXPEAW4_WCT_OBJECT_TYPE@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_WctGetObjectInfo(void* p0, void* p1, void* p2, void* p3) {
    using Fn = std::uint32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x60D40U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x61064; ?WctGetSmbInfo@@YAKPEAU_WCT_CLIENT_HANDLE@@PEAU_WAITCHAIN_NODE_INFO@@PEAK2@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_WctGetSmbInfo(void* p0, void* p1, void* p2, void* p3) {
    using Fn = std::uint32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x61064U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x611DC; ?WctGetSocketInfo@@YAKPEAU_WCT_CLIENT_HANDLE@@PEAU_WAITCHAIN_NODE_INFO@@PEAK2@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_WctGetSocketInfo(void* p0, void* p1, void* p2, void* p3) {
    using Fn = std::uint32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x611DCU)));
    return target(p0, p1, p2, p3);
}

// RVA 0x613B8; ?WctGetThreadInfo@@YAKKPEAU_SYSTEM_PROCESS_INFORMATION@@PEAU_WAITCHAIN_NODE_INFO@@PEAU_WCT_CLIENT_HANDLE@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_WctGetThreadInfo(std::uint32_t p0, void* p1, void* p2, void* p3) {
    using Fn = std::uint32_t (*)(std::uint32_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x613B8U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x614E8; ?WctGetThreadWaitChain@@YAKPEAU_WCT_ENTRY@@KKPEAKPEAU_WAITCHAIN_NODE_INFO@@PEAH@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_WctGetThreadWaitChain(void* p0, std::uint32_t p1, std::uint32_t p2, void* p3, void* p4, void* p5) {
    using Fn = std::uint32_t (*)(void*, std::uint32_t, std::uint32_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x614E8U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x61AB0; ?WctGetThreadWaitChainWorker@@YAKPEAX@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_WctGetThreadWaitChainWorker(void* p0) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x61AB0U)));
    return target(p0);
}

// RVA 0x61C64; ?WctInitClient@@YAKKKPEAU_WCT_CLIENT_HANDLE@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_WctInitClient(std::uint32_t p0, std::uint32_t p1, void* p2) {
    using Fn = std::uint32_t (*)(std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x61C64U)));
    return target(p0, p1, p2);
}

// RVA 0x61D48; ?WctInitPackage@@YAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_WctInitPackage() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x61D48U)));
    return target();
}

// RVA 0x61E70; ?WctIsRpcssPid@@YAHK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_WctIsRpcssPid(std::uint32_t p0) {
    using Fn = std::int32_t (*)(std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x61E70U)));
    return target(p0);
}

// RVA 0x61FE0; ?WctIsWow64@@YAHPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_WctIsWow64(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x61FE0U)));
    return target(p0);
}

// RVA 0x62028; ?WctLoadUser32@@YAKPEAPEAUHINSTANCE__@@PEAP6APEAUHWND__@@K@Z@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_WctLoadUser32(void* p0, void* p1) {
    using Fn = std::uint32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x62028U)));
    return target(p0, p1);
}

// RVA 0x620D8; ?WctRemoveEntry@@YAPEAU_WCT_ENTRY@@PEAX@Z; PDB internal.
[[nodiscard]] inline void* global_WctRemoveEntry(void* p0) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x620D8U)));
    return target(p0);
}

// RVA 0x627C8; ?WctCleanupWinsock@@YAXXZ; PDB internal.
inline void global_WctCleanupWinsock() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x627C8U)));
    target();
}

// RVA 0x62814; ?WctCreateSystemSnapshot@@YAKPEAPEAU_SYSTEM_PROCESS_INFORMATION@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_WctCreateSystemSnapshot(void* p0) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x62814U)));
    return target(p0);
}

// RVA 0x62930; ?WctGetThreadWaitStatus@@YAKKKPEAU_SYSTEM_PROCESS_INFORMATION@@PEAU_SYSTEM_EXTENDED_THREAD_INFORMATION@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_WctGetThreadWaitStatus(std::uint32_t p0, std::uint32_t p1, void* p2, void* p3) {
    using Fn = std::uint32_t (*)(std::uint32_t, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x62930U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x629E0; ?WctInitWinsock@@YAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_WctInitWinsock() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x629E0U)));
    return target();
}

// RVA 0x62FD8; ?ScMapRpcError@@YAKKK@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_ScMapRpcError(std::uint32_t p0, std::uint32_t p1) {
    using Fn = std::uint32_t (*)(std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x62FD8U)));
    return target(p0, p1);
}

} // namespace windissect_calls
