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
if (live_timestamp != 3075723470U || rva >= image_size) return nullptr;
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
namespace windissect_calls { inline constexpr const char* expected_binary_sha256 = "77d023d0edcd9af91f5f7708747df1074a2f12f56f99fff0a2e43334b9876d8e"; }

// RVA 0x2060; ?PerfpCollectKernelData@@YAKPEAU_PERF_QUERY@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_PerfpCollectKernelData(void* p0) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2060U)));
    return target(p0);
}

// RVA 0x265C; ?PerfpBoostPriority@@YAEJPEAJ@Z; PDB internal.
[[nodiscard]] inline std::uint8_t global_PerfpBoostPriority(std::int32_t p0, void* p1) {
    using Fn = std::uint8_t (*)(std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x265CU)));
    return target(p0, p1);
}

// RVA 0x26D8; ?PerflibciNotifyQuery@@YAXPEAU_PERF_QUERY@@@Z; PDB internal.
inline void global_PerflibciNotifyQuery(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x26D8U)));
    target(p0);
}

// RVA 0x2750; ?PerflibciReindexQuery@@YAXPEAU_PERF_QUERY@@@Z; PDB internal.
inline void global_PerflibciReindexQuery(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2750U)));
    target(p0);
}

// RVA 0x2950; ?PerflibciInitDataProperties@@YAXPEAUPERFLIBCI_QUERY_PROVIDER_NODE@@PEAU_PERF_COUNTER_IDENTIFIER@@PEAUPERFLIBCI_DATABLOCK@@@Z; PDB internal.
inline void global_PerflibciInitDataProperties(void* p0, void* p1, void* p2) {
    using Fn = void (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2950U)));
    target(p0, p1, p2);
}

// RVA 0x2A5C; ?PerfpAddCounter@@YAKPEAU_PERF_QUERY@@PEAUPERFLIBCI_COUNTERSET_NODE@@PEAU_PERF_COUNTER_IDENTIFIER@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_PerfpAddCounter(void* p0, void* p1, void* p2) {
    using Fn = std::uint32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2A5CU)));
    return target(p0, p1, p2);
}

// RVA 0x2B6C; ?PerflibciWildcardInstance@@YAEPEBG@Z; PDB internal.
[[nodiscard]] inline std::uint8_t global_PerflibciWildcardInstance(const void* p0) {
    using Fn = std::uint8_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2B6CU)));
    return target(p0);
}

// RVA 0x2B90; ?PerfpUpdateCounterIndices@@YAXPEAXPEAUPERFLIBCI_QUERY_PROVIDER_NODE@@@Z; PDB internal.
inline void global_PerfpUpdateCounterIndices(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2B90U)));
    target(p0, p1);
}

// RVA 0x2BFC; ?PerfpExpandProviderBuffer@@YAKPEAUPERFLIBCI_QUERY_PROVIDER_NODE@@KK@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_PerfpExpandProviderBuffer(void* p0, std::uint32_t p1, std::uint32_t p2) {
    using Fn = std::uint32_t (*)(void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2BFCU)));
    return target(p0, p1, p2);
}

// RVA 0x2C8C; ?PerfpCreateProvider@@YAKPEAPEAUPERFLIBCI_QUERY_PROVIDER_NODE@@PEAUPERFLIBCI_COUNTERSET_NODE@@PEAU_PERF_QUERY@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_PerfpCreateProvider(void* p0, void* p1, void* p2) {
    using Fn = std::uint32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2C8CU)));
    return target(p0, p1, p2);
}

// RVA 0x32B4; ?PerfpEnumerateKernelInstances@@YAKPEAUPERFLIBCI_COUNTERSET_NODE@@PEAU_PERF_INSTANCE_HEADER@@KPEAK@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_PerfpEnumerateKernelInstances(void* p0, void* p1, std::uint32_t p2, void* p3) {
    using Fn = std::uint32_t (*)(void*, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32B4U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x3388; ?PerfpAddInstanceToBuffer@@YAKPEAEKPEAKKPEBG@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_PerfpAddInstanceToBuffer(void* p0, std::uint32_t p1, void* p2, std::uint32_t p3, const void* p4) {
    using Fn = std::uint32_t (*)(void*, std::uint32_t, void*, std::uint32_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3388U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x340C; ?PerfpAllocateAndEnumerateKernelInstances@@YAKPEBU_UNICODE_STRING@@PEAPEAUPCW_INSTANCE_NAMES@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_PerfpAllocateAndEnumerateKernelInstances(const void* p0, void* p1, void* p2) {
    using Fn = std::uint32_t (*)(const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x340CU)));
    return target(p0, p1, p2);
}

// RVA 0x4278; ?LoadUser32Funcs@@YAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_LoadUser32Funcs() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4278U)));
    return target();
}

// RVA 0x4854; ?PerfGetLangId@@YAXKEPEAGK@Z; PDB internal.
inline void global_PerfGetLangId(std::uint32_t p0, std::uint8_t p1, void* p2, std::uint32_t p3) {
    using Fn = void (*)(std::uint32_t, std::uint8_t, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4854U)));
    target(p0, p1, p2, p3);
}

// RVA 0x8940; ?PerflibciInitialize@@YAEXZ; PDB internal.
[[nodiscard]] inline std::uint8_t global_PerflibciInitialize() {
    using Fn = std::uint8_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8940U)));
    return target();
}

// RVA 0x89D0; ?PerflibciValidateCode@@YAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t global_PerflibciValidateCode() {
    using Fn = std::uint32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x89D0U)));
    return target();
}

// RVA 0x91D0; ??3@YAXPEAX@Z; PE export.
inline void global_operator_delete(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x91D0U)));
    target(p0);
}

// RVA 0x11870; ?OpenExtensibleObjects@@YAXXZ; PDB internal.
inline void global_OpenExtensibleObjects() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11870U)));
    target();
}

// RVA 0x13548; ?PerflibciInsertRedBlackNode@@YAXPEAPEAUPERFLIBCI_RED_BLACK_NODE@@PEAU1@@Z; PDB internal.
inline void global_PerflibciInsertRedBlackNode(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x13548U)));
    target(p0, p1);
}

// RVA 0x138F0; ?AllocateAndInitializeExtObject@@YAPEAUEXT_OBJECT@@PEAUHKEY__@@0PEAU_UNICODE_STRING@@@Z; PDB internal.
[[nodiscard]] inline void* global_AllocateAndInitializeExtObject(void* p0, void* p1, void* p2) {
    using Fn = void* (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x138F0U)));
    return target(p0, p1, p2);
}

// RVA 0x14990; ?PrivateRegQueryValueExT@@YAJPEAUHKEY__@@PEBGPEAK2PEAE2H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_PrivateRegQueryValueExT(void* p0, const void* p1, void* p2, void* p3, void* p4, void* p5, std::int32_t p6) {
    using Fn = std::int32_t (*)(void*, const void*, void*, void*, void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14990U)));
    return target(p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x150C0; ?PerflibciEnsurePerflibV2StringTable@@YAKKGPEAPEAEPEAK@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_PerflibciEnsurePerflibV2StringTable(std::uint32_t p0, std::uint16_t p1, void* p2, void* p3) {
    using Fn = std::uint32_t (*)(std::uint32_t, std::uint16_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x150C0U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x163B4; ?PerflibciEnsureCounterSetList@@YAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t global_PerflibciEnsureCounterSetList() {
    using Fn = std::uint32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x163B4U)));
    return target();
}

// RVA 0x16688; ?PerflibciLocalReleaseMutex@@YAKPEAX@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_PerflibciLocalReleaseMutex(void* p0) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x16688U)));
    return target(p0);
}

// RVA 0x166B8; ?PerflibciLocalWaitForMutex@@YAKPEAX@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_PerflibciLocalWaitForMutex(void* p0) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x166B8U)));
    return target(p0);
}

// RVA 0x169F0; ?PerfGetNames@@YAJKPEBU_UNICODE_STRING@@0PEAEPEAK2PEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_PerfGetNames(std::uint32_t p0, const void* p1, const void* p2, void* p3, void* p4, void* p5, const void* p6) {
    using Fn = std::int32_t (*)(std::uint32_t, const void*, const void*, void*, void*, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x169F0U)));
    return target(p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x16F84; ?PerfRegQueryValueEx@@YAJPEAUHKEY__@@PEBU_UNICODE_STRING@@1PEAK2PEAE22@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_PerfRegQueryValueEx(void* p0, const void* p1, const void* p2, void* p3, void* p4, void* p5, void* p6, void* p7) {
    using Fn = std::int32_t (*)(void*, const void*, const void*, void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x16F84U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7);
}

// RVA 0x17490; ?GetQueryType@@YAKPEAG@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_GetQueryType(void* p0) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x17490U)));
    return target(p0);
}

// RVA 0x17704; ?PerfOpenKey@@YAKPEAUHKEY__@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_PerfOpenKey(void* p0) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x17704U)));
    return target(p0);
}

// RVA 0x17B44; ?PerfpDosError@@YAKJ@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_PerfpDosError(std::int32_t p0) {
    using Fn = std::uint32_t (*)(std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x17B44U)));
    return target(p0);
}

// RVA 0x17C44; ?GetLangIdFromSzLang@@YAKPEBG@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_GetLangIdFromSzLang(const void* p0) {
    using Fn = std::uint32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x17C44U)));
    return target(p0);
}

// RVA 0x17C94; ?PerflibciGetKeyPerflib@@YAPEAUHKEY__@@XZ; PDB internal.
[[nodiscard]] inline void* global_PerflibciGetKeyPerflib() {
    using Fn = void* (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x17C94U)));
    return target();
}

// RVA 0x17E38; ?_Uninit@?$vector@EV?$allocator@E@utl@@@utl@@AEAAXXZ; PDB internal.
inline void vector_unsigned_char__class_utl__allocator_unsigned_char_____Uninit(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x17E38U)));
    target(self);
}

// RVA 0x17E38; ?_Uninit@?$vector@UEXT_OBJ_LIST@@V?$allocator@UEXT_OBJ_LIST@@@utl@@@utl@@AEAAXXZ; PDB internal.
inline void vector_struct_EXT_OBJ_LIST__class_utl__allocator_struct_EXT_OBJ_LIST_____Uninit(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x17E38U)));
    target(self);
}

// RVA 0x17E5C; ?PerflibciExtendBuffer@@YAPEAEPEAEKK@Z; PDB internal.
[[nodiscard]] inline void* global_PerflibciExtendBuffer(void* p0, std::uint32_t p1, std::uint32_t p2) {
    using Fn = void* (*)(void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x17E5CU)));
    return target(p0, p1, p2);
}

// RVA 0x17EC0; ?GetPerflibKeyValue@@YAJPEBGKKPEAXK1PEAPEAUHKEY__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetPerflibKeyValue(const void* p0, std::uint32_t p1, std::uint32_t p2, void* p3, std::uint32_t p4, void* p5, void* p6) {
    using Fn = std::int32_t (*)(const void*, std::uint32_t, std::uint32_t, void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x17EC0U)));
    return target(p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x18038; ?PerflibCreateSD@@YAHK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_PerflibCreateSD(std::uint32_t p0) {
    using Fn = std::int32_t (*)(std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x18038U)));
    return target(p0);
}

// RVA 0x18450; ?MonBuildPerfDataBlock@@YAHPEAU_PERF_DATA_BLOCK@@PEAPEAXKK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_MonBuildPerfDataBlock(void* p0, void* p1, std::uint32_t p2, std::uint32_t p3) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x18450U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x18698; ??$_PushBackOne2@UEXT_OBJ_LIST@@@?$vector@UEXT_OBJ_LIST@@V?$allocator@UEXT_OBJ_LIST@@@utl@@@utl@@AEAA_N$$QEAUEXT_OBJ_LIST@@@Z; PDB internal.
[[nodiscard]] inline bool vector_struct_EXT_OBJ_LIST__class_utl__allocator_struct_EXT_OBJ_LIST_____PushBa_7f0c9a277dfb908e(void* self, void* p0) {
    using Fn = bool (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x18698U)));
    return target(self, p0);
}

// RVA 0x1874C; ?QueryExtensibleData@@YAJPEAUCOLLECT_THREAD_DATA@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_QueryExtensibleData(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1874CU)));
    return target(p0);
}

// RVA 0x194C4; ?GetNextNumberFromList@@YAKPEBGPEAPEBG@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_GetNextNumberFromList(const void* p0, const void* p1) {
    using Fn = std::uint32_t (*)(const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x194C4U)));
    return target(p0, p1);
}

// RVA 0x1985C; ?OpenExtObjectLibrary@@YAKPEAUEXT_OBJECT@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_OpenExtObjectLibrary(void* p0) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1985CU)));
    return target(p0);
}

// RVA 0x1E4E0; ?<lambda_invoker_cdecl>@<lambda_4e4c124ec39f92f1d8674e3458fb02bd>@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z; PDB internal.
inline void lambda_4e4c124ec39f92f1d8674e3458fb02bd___lambda_invoker_cdecl(void* p0, void* p1, void* p2) {
    using Fn = void (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1E4E0U)));
    target(p0, p1, p2);
}

// RVA 0x1E4F0; ?<lambda_invoker_cdecl>@<lambda_aa194dc0bf891154933407eb98fb868a>@@CAXPEAX@Z; PDB internal.
inline void lambda_aa194dc0bf891154933407eb98fb868a___lambda_invoker_cdecl(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1E4F0U)));
    target(p0);
}

// RVA 0x1E510; ?<lambda_invoker_cdecl>@<lambda_fee8cea507d2413a58be13acfb66740a>@@CAXPEAX@Z; PDB internal.
inline void lambda_fee8cea507d2413a58be13acfb66740a___lambda_invoker_cdecl(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1E510U)));
    target(p0);
}

// RVA 0x1F73C; ?wil_details_RecordCachedUsage@@YAXIPEAUwil_details_FeatureReportingCache@@P6AXIIIPEBD@Z@Z; PDB internal.
inline void global_wil_details_RecordCachedUsage(std::uint32_t p0, void* p1, const void* p2) {
    using Fn = void (*)(std::uint32_t, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1F73CU)));
    target(p0, p1, p2);
}

// RVA 0x35E30; ?GetManagedApplicationsInternal@@YAKPEAU_GUID@@KKPEAKPEAPEAU_MANAGEDAPPLICATION@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_GetManagedApplicationsInternal(void* p0, std::uint32_t p1, std::uint32_t p2, void* p3, void* p4) {
    using Fn = std::uint32_t (*)(void*, std::uint32_t, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x35E30U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x35EFC; ?InstallApplicationInternal@@YAKPEAU_INSTALLDATA@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_InstallApplicationInternal(void* p0) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x35EFCU)));
    return target(p0);
}

// RVA 0x36924; ?StringDuplicate@@YAPEAGPEBG@Z; PDB internal.
[[nodiscard]] inline void* global_StringDuplicate(const void* p0) {
    using Fn = void* (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x36924U)));
    return target(p0);
}

// RVA 0x37030; ?AppmgmtGetHandleForCallingDll@@YAPEAUHINSTANCE__@@XZ; PDB internal.
[[nodiscard]] inline void* global_AppmgmtGetHandleForCallingDll() {
    using Fn = void* (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x37030U)));
    return target();
}

// RVA 0x37070; ?AppmgmtGetUserSid@@YAPEAXPEAX@Z; PDB internal.
[[nodiscard]] inline void* global_AppmgmtGetUserSid(void* p0) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x37070U)));
    return target(p0);
}

// RVA 0x371D4; ?FreeApplicationInfo@@YAXPEAU__MIDL_appmgmt_0004@@@Z; PDB internal.
inline void global_FreeApplicationInfo(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x371D4U)));
    target(p0);
}

// RVA 0x37250; ?LoadLoadString@@YAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_LoadLoadString() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x37250U)));
    return target();
}

// RVA 0x372CC; ?ReadStringValue@@YAKPEAUHKEY__@@PEBGPEAPEAG@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_ReadStringValue(void* p0, const void* p1, void* p2) {
    using Fn = std::uint32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x372CCU)));
    return target(p0, p1, p2);
}

// RVA 0x373A4; ?ApplyDebugSettings@@YAXXZ; PDB internal.
inline void global_ApplyDebugSettings() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x373A4U)));
    target();
}

// RVA 0x37608; ?DebugLevelOn@@YAHK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_DebugLevelOn(std::uint32_t p0) {
    using Fn = std::int32_t (*)(std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x37608U)));
    return target(p0);
}

// RVA 0x37634; ?GetDebugLogFileName@@YAHPEAGJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetDebugLogFileName(void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x37634U)));
    return target(p0, p1);
}

// RVA 0x37674; ?OpenUnicodeLogFile@@YAPEAXPEBG@Z; PDB internal.
[[nodiscard]] inline void* global_OpenUnicodeLogFile(const void* p0) {
    using Fn = void* (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x37674U)));
    return target(p0);
}

// RVA 0x37A34; ?Bind@@YAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t global_Bind() {
    using Fn = std::uint32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x37A34U)));
    return target();
}

// RVA 0x37BAC; ?GetBindingHandle@@YAKPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_GetBindingHandle(void* p0) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x37BACU)));
    return target(p0);
}

// RVA 0x37D70; ?Install@CEventsBase@@QEAAXKPEBG0@Z; PDB internal.
inline void CEventsBase_Install(void* self, std::uint32_t p0, const void* p1, const void* p2) {
    using Fn = void (*)(void*, std::uint32_t, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x37D70U)));
    target(self, p0, p1, p2);
}

// RVA 0x380B0; ?Uninstall@CEventsBase@@QEAAXKPEBG0@Z; PDB internal.
inline void CEventsBase_Uninstall(void* self, std::uint32_t p0, const void* p1, const void* p2) {
    using Fn = void (*)(void*, std::uint32_t, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x380B0U)));
    target(self, p0, p1, p2);
}

// RVA 0x3816C; ?ZAPInstall@CEvents@@QEAAXKPEBG00@Z; PDB internal.
inline void CEvents_ZAPInstall(void* self, std::uint32_t p0, const void* p1, const void* p2, const void* p3) {
    using Fn = void (*)(void*, std::uint32_t, const void*, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3816CU)));
    target(self, p0, p1, p2, p3);
}

// RVA 0x40A64; ?ResizeTempBuffer@@YAPEAGPEAGAEAKK@Z; PDB internal.
[[nodiscard]] inline void* global_ResizeTempBuffer(void* p0, void* p1, std::uint32_t p2) {
    using Fn = void* (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x40A64U)));
    return target(p0, p1, p2);
}

// RVA 0x43698; ?AllocAndInsertCNode@@YAKAEAVCSList@@PEAPEAGPEAG2PEAKKK3KK@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_AllocAndInsertCNode(void* p0, void* p1, void* p2, void* p3, void* p4, std::uint32_t p5, std::uint32_t p6, void* p7, std::uint32_t p8, std::uint32_t p9) {
    using Fn = std::uint32_t (*)(void*, void*, void*, void*, void*, std::uint32_t, std::uint32_t, void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x43698U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9);
}

// RVA 0x43770; ?CleanupConvertNode@@YAXPEAX@Z; PDB internal.
inline void global_CleanupConvertNode(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x43770U)));
    target(p0);
}

// RVA 0x437D0; ?CompStringNode@@YAHPEAX0@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CompStringNode(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x437D0U)));
    return target(p0, p1);
}

// RVA 0x437E0; ?ConvertAListAToNamedBasedW@@YAKPEAU_ACTRL_ALISTA@@AEAVCSList@@HPEAPEAU_ACTRL_ALISTW@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_ConvertAListAToNamedBasedW(void* p0, void* p1, std::int32_t p2, void* p3) {
    using Fn = std::uint32_t (*)(void*, void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x437E0U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x43AF4; ?ConvertAListToNamedBasedW@@YAKPEAU_ACTRL_ALISTW@@AEAVCSList@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_ConvertAListToNamedBasedW(void* p0, void* p1) {
    using Fn = std::uint32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x43AF4U)));
    return target(p0, p1);
}

// RVA 0x43C44; ?ConvertAListWToAlistAInplace@@YAKPEAU_ACTRL_ALISTW@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_ConvertAListWToAlistAInplace(void* p0) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x43C44U)));
    return target(p0);
}

// RVA 0x43E14; ?ConvertAccessRightToAccessMask@@YAXKPEAK@Z; PDB internal.
inline void global_ConvertAccessRightToAccessMask(std::uint32_t p0, void* p1) {
    using Fn = void (*)(std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x43E14U)));
    target(p0, p1);
}

// RVA 0x43E3C; ?ConvertExplicitAccessAToExplicitAccessW@@YAKKPEAU_EXPLICIT_ACCESS_A@@PEAPEAU_EXPLICIT_ACCESS_W@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_ConvertExplicitAccessAToExplicitAccessW(std::uint32_t p0, void* p1, void* p2) {
    using Fn = std::uint32_t (*)(std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x43E3CU)));
    return target(p0, p1, p2);
}

// RVA 0x43F20; ?ConvertStringAToStringW@@YAKPEADPEAPEAG@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_ConvertStringAToStringW(void* p0, void* p1) {
    using Fn = std::uint32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x43F20U)));
    return target(p0, p1);
}

// RVA 0x44014; ?ConvertStringWToStringA@@YAKPEAGPEAPEAD@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_ConvertStringWToStringA(void* p0, void* p1) {
    using Fn = std::uint32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x44014U)));
    return target(p0, p1);
}

// RVA 0x44110; ?ConvertTrusteeAToTrusteeW@@YAKPEAU_TRUSTEE_A@@PEAU_TRUSTEE_W@@H@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_ConvertTrusteeAToTrusteeW(void* p0, void* p1, std::int32_t p2) {
    using Fn = std::uint32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x44110U)));
    return target(p0, p1, p2);
}

// RVA 0x44184; ?ConvertTrusteeWToTrusteeA@@YAKPEAU_TRUSTEE_W@@PEAPEAU_TRUSTEE_A@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_ConvertTrusteeWToTrusteeA(void* p0, void* p1) {
    using Fn = std::uint32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x44184U)));
    return target(p0, p1);
}

// RVA 0x44300; ?GetTrusteeWForSid@@YAKPEAXPEAU_TRUSTEE_W@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_GetTrusteeWForSid(void* p0, void* p1) {
    using Fn = std::uint32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x44300U)));
    return target(p0, p1);
}

// RVA 0x44394; ?Insert@CSList@@QEAAKPEAX@Z; PDB internal.
[[nodiscard]] inline std::uint32_t CSList_Insert(void* self, void* p0) {
    using Fn = std::uint32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x44394U)));
    return target(self, p0);
}

// RVA 0x44400; ?InsertIfUnique@CSList@@QEAAKPEAXP6AH00@Z@Z; PDB internal.
[[nodiscard]] inline std::uint32_t CSList_InsertIfUnique(void* self, void* p0, void* p1) {
    using Fn = std::uint32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x44400U)));
    return target(self, p0, p1);
}

// RVA 0x44468; ?TrusteeAllocationSizeAToW@@YAKPEAU_TRUSTEE_A@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_TrusteeAllocationSizeAToW(void* p0) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x44468U)));
    return target(p0);
}

// RVA 0x47F70; ?I_ScGetCurrentGroupStateW@@YAKPEAUSC_HANDLE__@@PEAGPEAK@Z; PE export.
[[nodiscard]] inline std::uint32_t global_I_ScGetCurrentGroupStateW(void* p0, void* p1, void* p2) {
    using Fn = std::uint32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x47F70U)));
    return target(p0, p1, p2);
}

// RVA 0x4AE10; ?CreateProcessWithLogonCommonW@@YAHPEAXPEBG11K1PEAGK01PEAU_STARTUPINFOW@@PEAU_PROCESS_INFORMATION@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CreateProcessWithLogonCommonW(void* p0, const void* p1, const void* p2, const void* p3, std::uint32_t p4, const void* p5, void* p6, std::uint32_t p7, void* p8, const void* p9, void* p10, void* p11) {
    using Fn = std::int32_t (*)(void*, const void*, const void*, const void*, std::uint32_t, const void*, void*, std::uint32_t, void*, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4AE10U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11);
}

// RVA 0x4BCEC; ?SetupLocalRPCSecurity@@YAKPEAX@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_SetupLocalRPCSecurity(void* p0) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4BCECU)));
    return target(p0);
}

// RVA 0x4BE08; ?StartInfo_To_SECL_STARTUPINFOW@@YAKPEAU_STARTUPINFOW@@PEAU_SECL_STARTUPINFOW@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_StartInfo_To_SECL_STARTUPINFOW(void* p0, void* p1) {
    using Fn = std::uint32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4BE08U)));
    return target(p0, p1);
}

// RVA 0x4BEB0; ?StartSeclogonService@@YAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t global_StartSeclogonService() {
    using Fn = std::uint32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4BEB0U)));
    return target();
}

// RVA 0x4C14C; ?To_SECL_BLOB_A@@YAKPEAXPEAU_SECL_BLOB@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_To_SECL_BLOB_A(void* p0, void* p1) {
    using Fn = std::uint32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4C14CU)));
    return target(p0, p1);
}

// RVA 0x4C274; ?To_SECL_BLOB_W@@YAKPEAXPEAU_SECL_BLOB@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_To_SECL_BLOB_W(void* p0, void* p1) {
    using Fn = std::uint32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4C274U)));
    return target(p0, p1);
}

// RVA 0x4C378; ?c_SeclCreateProcessWithLogonW@@YAKPEAU_SECL_SLI@@PEAU_SECL_SLRI@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_c_SeclCreateProcessWithLogonW(void* p0, void* p1) {
    using Fn = std::uint32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4C378U)));
    return target(p0, p1);
}

// RVA 0x55958; ?PerflibciFindInstance@@YAPEAUPERFLIBCI_INSTANCE_NODE@@PEAUPERFLIBCI_COUNTERSET_NODE@@PEAGKKH@Z; PDB internal.
[[nodiscard]] inline void* global_PerflibciFindInstance(void* p0, void* p1, std::uint32_t p2, std::uint32_t p3, std::int32_t p4) {
    using Fn = void* (*)(void*, void*, std::uint32_t, std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x55958U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x55BA8; ?PerflibciFindOutputInstance@@YAPEAUPERFLIBCI_RED_BLACK_NODE@@PEAUPERFLIBCI_MULTI_INSTS@@PEAU_PERF_INSTANCE_HEADER@@PEAU_PERF_COUNTER_DATA@@KH@Z; PDB internal.
[[nodiscard]] inline void* global_PerflibciFindOutputInstance(void* p0, void* p1, void* p2, std::uint32_t p3, std::int32_t p4) {
    using Fn = void* (*)(void*, void*, void*, std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x55BA8U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x55D74; ?PerflibciSendCounterUpdateRequest@@YAKPEAU_PERF_QUERY@@PEAUPERFLIBCI_QUERY_PROVIDER_NODE@@H@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_PerflibciSendCounterUpdateRequest(void* p0, void* p1, std::int32_t p2) {
    using Fn = std::uint32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x55D74U)));
    return target(p0, p1, p2);
}

// RVA 0x564A8; ?DestroyPerflibFunctionTimer@@YAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t global_DestroyPerflibFunctionTimer() {
    using Fn = std::uint32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x564A8U)));
    return target();
}

// RVA 0x56688; ?DisableLibrary@@YAKPEAUHKEY__@@PEAGK@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_DisableLibrary(void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::uint32_t (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x56688U)));
    return target(p0, p1, p2);
}

// RVA 0x56878; ?GetPerfDllFileInfo@@YAJPEBGPEAUDLL_VALIDATION_DATA@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetPerfDllFileInfo(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x56878U)));
    return target(p0, p1);
}

// RVA 0x56984; ?KillPerflibFunctionTimer@@YAKPEAX@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_KillPerflibFunctionTimer(void* p0) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x56984U)));
    return target(p0);
}

// RVA 0x56AA0; ?PerflibTimerFunction@@YAKPEAK@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_PerflibTimerFunction(void* p0) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x56AA0U)));
    return target(p0);
}

// RVA 0x56FBC; ?PerfpDeleteErrorLogs@@YAXPEAUERROR_LOG@@@Z; PDB internal.
inline void global_PerfpDeleteErrorLogs(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x56FBCU)));
    target(p0);
}

// RVA 0x570B8; ?PerfpFindError@@YAPEAUERROR_LOG@@KPEAU1@@Z; PDB internal.
[[nodiscard]] inline void* global_PerfpFindError(std::uint32_t p0, void* p1) {
    using Fn = void* (*)(std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x570B8U)));
    return target(p0, p1);
}

// RVA 0x572D8; ?PerfpThrottleError@@YAKKPEAUHKEY__@@PEAUERROR_LOG@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_PerfpThrottleError(std::uint32_t p0, void* p1, void* p2) {
    using Fn = std::uint32_t (*)(std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x572D8U)));
    return target(p0, p1, p2);
}

// RVA 0x5747C; ?StartPerflibFunctionTimer@@YAPEAXPEAUOPEN_PROC_WAIT_INFO@@@Z; PDB internal.
[[nodiscard]] inline void* global_StartPerflibFunctionTimer(void* p0) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5747CU)));
    return target(p0);
}

// RVA 0x58168; ?PerfpExceptionFilter@@YAKKPEBU_EXCEPTION_POINTERS@@PEAUEXT_OBJECT@@K@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_PerfpExceptionFilter(std::uint32_t p0, const void* p1, void* p2, std::uint32_t p3) {
    using Fn = std::uint32_t (*)(std::uint32_t, const void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x58168U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x58258; ?PerfpExceptionHandler@@YAXK@Z; PDB internal.
inline void global_PerfpExceptionHandler(std::uint32_t p0) {
    using Fn = void (*)(std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x58258U)));
    target(p0);
}

// RVA 0x58340; ?PerfpWaitForExtObjList@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_PerfpWaitForExtObjList() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x58340U)));
    return target();
}

// RVA 0x58FA0; ?CloseExtObjectLibrary@@YAKPEAUEXT_OBJECT@@H@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_CloseExtObjectLibrary(void* p0, std::int32_t p1) {
    using Fn = std::uint32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x58FA0U)));
    return target(p0, p1);
}

// RVA 0x5A51C; ?PerflibciQueryV2Provider@@YAKKPEBGPEAUEXT_OBJ_LIST@@KPEAPEAEPEAK3@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_PerflibciQueryV2Provider(std::uint32_t p0, const void* p1, void* p2, std::uint32_t p3, void* p4, void* p5, void* p6) {
    using Fn = std::uint32_t (*)(std::uint32_t, const void*, void*, std::uint32_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5A51CU)));
    return target(p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x5ABF8; ?PerfpConvertToCounterSet@@YAKPEAUPCW_QUERYITEM_BUFFER@@PEAPEAUPERFLIBCI_MULTI_INSTS@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_PerfpConvertToCounterSet(void* p0, void* p1, void* p2) {
    using Fn = std::uint32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5ABF8U)));
    return target(p0, p1, p2);
}

// RVA 0x5AC9C; ?PerfpConvertToMultiCounters@@YAKPEAUPCW_QUERYITEM_BUFFER@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_PerfpConvertToMultiCounters(void* p0, void* p1) {
    using Fn = std::uint32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5AC9CU)));
    return target(p0, p1);
}

// RVA 0x5ADF0; ?PerfpConvertToSingleCounter@@YAKPEAUPCW_QUERYITEM_BUFFER@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_PerfpConvertToSingleCounter(void* p0, void* p1) {
    using Fn = std::uint32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5ADF0U)));
    return target(p0, p1);
}

// RVA 0x5AE88; ?PerflibDeleteV2ResourceTable@@YAXXZ; PDB internal.
inline void global_PerflibDeleteV2ResourceTable() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5AE88U)));
    target();
}

// RVA 0x6114C; ?WctAddEntry@@YAXPEAU_WCT_ENTRY@@@Z; PDB internal.
inline void global_WctAddEntry(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6114CU)));
    target(p0);
}

// RVA 0x614DC; ?WctCheckChain@@YAHPEAU_SYSTEM_PROCESS_INFORMATION@@PEAKPEAU_WAITCHAIN_NODE_INFO@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_WctCheckChain(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x614DCU)));
    return target(p0, p1, p2);
}

// RVA 0x615A8; ?WctCompareNode@@YAHPEAU_WAITCHAIN_NODE_INFO@@0@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_WctCompareNode(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x615A8U)));
    return target(p0, p1);
}

// RVA 0x615F0; ?WctDereferenceEntry@@YAHPEAU_WCT_ENTRY@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_WctDereferenceEntry(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x615F0U)));
    return target(p0);
}

// RVA 0x61628; ?WctFindAndReferenceEntry@@YAPEAU_WCT_ENTRY@@PEAX@Z; PDB internal.
[[nodiscard]] inline void* global_WctFindAndReferenceEntry(void* p0) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x61628U)));
    return target(p0);
}

// RVA 0x616D0; ?WctFreeClient@@YAXPEAU_WCT_CLIENT_HANDLE@@@Z; PDB internal.
inline void global_WctFreeClient(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x616D0U)));
    target(p0);
}

// RVA 0x6171C; ?WctGetAlpcInfo@@YAKPEAU_WCT_CLIENT_HANDLE@@PEAU_WAITCHAIN_NODE_INFO@@PEAK2@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_WctGetAlpcInfo(void* p0, void* p1, void* p2, void* p3) {
    using Fn = std::uint32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6171CU)));
    return target(p0, p1, p2, p3);
}

// RVA 0x6188C; ?WctGetCOMInfo@@YAKPEAU_WCT_CLIENT_HANDLE@@PEAU_SYSTEM_PROCESS_INFORMATION@@KPEAU_WAITCHAIN_NODE_INFO@@PEAK3PEAU_WCT_LOCK_CONTEXT@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_WctGetCOMInfo(void* p0, void* p1, std::uint32_t p2, void* p3, void* p4, void* p5, void* p6) {
    using Fn = std::uint32_t (*)(void*, void*, std::uint32_t, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6188CU)));
    return target(p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x61B18; ?WctGetCOMServerInfo@@YAXPEAU_WCT_CLIENT_HANDLE@@PEAU_SYSTEM_PROCESS_INFORMATION@@PEAK2@Z; PDB internal.
inline void global_WctGetCOMServerInfo(void* p0, void* p1, void* p2, void* p3) {
    using Fn = void (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x61B18U)));
    target(p0, p1, p2, p3);
}

// RVA 0x61D00; ?WctGetComServerActivationInfo@@YAKPEAU_WCT_CLIENT_HANDLE@@PEAU_WCT_LOCK_CONTEXT@@PEAU_WAITCHAIN_NODE_INFO@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_WctGetComServerActivationInfo(void* p0, void* p1, void* p2, void* p3) {
    using Fn = std::uint32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x61D00U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x61D98; ?WctGetCritSecInfo@@YAKPEAU_WCT_CLIENT_HANDLE@@PEAXKPEAU_WAITCHAIN_NODE_INFO@@PEAK3@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_WctGetCritSecInfo(void* p0, void* p1, std::uint32_t p2, void* p3, void* p4, void* p5) {
    using Fn = std::uint32_t (*)(void*, void*, std::uint32_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x61D98U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x61EE0; ?WctGetCurrentModule@@YAPEAUHINSTANCE__@@XZ; PDB internal.
[[nodiscard]] inline void* global_WctGetCurrentModule() {
    using Fn = void* (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x61EE0U)));
    return target();
}

// RVA 0x61F18; ?WctGetLockInfo@@YAKPEAU_WCT_ENTRY@@KPEAU_WCT_CLIENT_HANDLE@@PEAU_WCT_LOCK_CONTEXT@@KPEAU_SYSTEM_PROCESS_INFORMATION@@P6APEAUHWND__@@K@ZPEAU_WAITCHAIN_NODE_INFO@@PEAK6@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_WctGetLockInfo(void* p0, std::uint32_t p1, void* p2, void* p3, std::uint32_t p4, void* p5, void* p6, void* p7, void* p8, void* p9) {
    using Fn = std::uint32_t (*)(void*, std::uint32_t, void*, void*, std::uint32_t, void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x61F18U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9);
}

// RVA 0x6247C; ?WctGetMutantInfo@@YAKPEAXPEAU_WAITCHAIN_NODE_INFO@@PEAK2@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_WctGetMutantInfo(void* p0, void* p1, void* p2, void* p3) {
    using Fn = std::uint32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6247CU)));
    return target(p0, p1, p2, p3);
}

// RVA 0x62640; ?WctGetObjectInfo@@YAKPEAU_WCT_CLIENT_HANDLE@@PEAXPEAPEAXPEAW4_WCT_OBJECT_TYPE@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_WctGetObjectInfo(void* p0, void* p1, void* p2, void* p3) {
    using Fn = std::uint32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x62640U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x62964; ?WctGetSmbInfo@@YAKPEAU_WCT_CLIENT_HANDLE@@PEAU_WAITCHAIN_NODE_INFO@@PEAK2@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_WctGetSmbInfo(void* p0, void* p1, void* p2, void* p3) {
    using Fn = std::uint32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x62964U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x62ADC; ?WctGetSocketInfo@@YAKPEAU_WCT_CLIENT_HANDLE@@PEAU_WAITCHAIN_NODE_INFO@@PEAK2@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_WctGetSocketInfo(void* p0, void* p1, void* p2, void* p3) {
    using Fn = std::uint32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x62ADCU)));
    return target(p0, p1, p2, p3);
}

// RVA 0x62CB8; ?WctGetThreadInfo@@YAKKPEAU_SYSTEM_PROCESS_INFORMATION@@PEAU_WAITCHAIN_NODE_INFO@@PEAU_WCT_CLIENT_HANDLE@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_WctGetThreadInfo(std::uint32_t p0, void* p1, void* p2, void* p3) {
    using Fn = std::uint32_t (*)(std::uint32_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x62CB8U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x62DE8; ?WctGetThreadWaitChain@@YAKPEAU_WCT_ENTRY@@KKPEAKPEAU_WAITCHAIN_NODE_INFO@@PEAH@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_WctGetThreadWaitChain(void* p0, std::uint32_t p1, std::uint32_t p2, void* p3, void* p4, void* p5) {
    using Fn = std::uint32_t (*)(void*, std::uint32_t, std::uint32_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x62DE8U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x633B0; ?WctGetThreadWaitChainWorker@@YAKPEAX@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_WctGetThreadWaitChainWorker(void* p0) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x633B0U)));
    return target(p0);
}

// RVA 0x63564; ?WctInitClient@@YAKKKPEAU_WCT_CLIENT_HANDLE@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_WctInitClient(std::uint32_t p0, std::uint32_t p1, void* p2) {
    using Fn = std::uint32_t (*)(std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x63564U)));
    return target(p0, p1, p2);
}

// RVA 0x63648; ?WctInitPackage@@YAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_WctInitPackage() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x63648U)));
    return target();
}

// RVA 0x63770; ?WctIsRpcssPid@@YAHK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_WctIsRpcssPid(std::uint32_t p0) {
    using Fn = std::int32_t (*)(std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x63770U)));
    return target(p0);
}

// RVA 0x638E0; ?WctIsWow64@@YAHPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_WctIsWow64(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x638E0U)));
    return target(p0);
}

// RVA 0x63928; ?WctLoadUser32@@YAKPEAPEAUHINSTANCE__@@PEAP6APEAUHWND__@@K@Z@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_WctLoadUser32(void* p0, void* p1) {
    using Fn = std::uint32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x63928U)));
    return target(p0, p1);
}

// RVA 0x639D8; ?WctRemoveEntry@@YAPEAU_WCT_ENTRY@@PEAX@Z; PDB internal.
[[nodiscard]] inline void* global_WctRemoveEntry(void* p0) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x639D8U)));
    return target(p0);
}

// RVA 0x640C8; ?WctCleanupWinsock@@YAXXZ; PDB internal.
inline void global_WctCleanupWinsock() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x640C8U)));
    target();
}

// RVA 0x64114; ?WctCreateSystemSnapshot@@YAKPEAPEAU_SYSTEM_PROCESS_INFORMATION@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_WctCreateSystemSnapshot(void* p0) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x64114U)));
    return target(p0);
}

// RVA 0x64230; ?WctGetThreadWaitStatus@@YAKKKPEAU_SYSTEM_PROCESS_INFORMATION@@PEAU_SYSTEM_EXTENDED_THREAD_INFORMATION@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_WctGetThreadWaitStatus(std::uint32_t p0, std::uint32_t p1, void* p2, void* p3) {
    using Fn = std::uint32_t (*)(std::uint32_t, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x64230U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x642E0; ?WctInitWinsock@@YAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_WctInitWinsock() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x642E0U)));
    return target();
}

// RVA 0x648D8; ?ScMapRpcError@@YAKKK@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_ScMapRpcError(std::uint32_t p0, std::uint32_t p1) {
    using Fn = std::uint32_t (*)(std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x648D8U)));
    return target(p0, p1);
}

} // namespace windissect_calls
