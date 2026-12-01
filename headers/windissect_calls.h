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
if (live_timestamp != 1171419727U || rva >= image_size) return nullptr;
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
namespace windissect_calls { inline constexpr const char* expected_binary_sha256 = "680112bf12778e037a86becd71156a5b1557be1c8813f8cbfaf2fe5743577bed"; }

// RVA 0x1654; ?DestroyPerflibFunctionTimer@@YAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t global_DestroyPerflibFunctionTimer() {
    using Fn = std::uint32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1654U)));
    return target();
}

// RVA 0x188C; ?PerfpWaitForExtObjList@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_PerfpWaitForExtObjList() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x188CU)));
    return target();
}

// RVA 0x1D90; ?QueryExtensibleData@@YAJPEAUCOLLECT_THREAD_DATA@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_QueryExtensibleData(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1D90U)));
    return target(p0);
}

// RVA 0x2720; ?PerflibciIsDisabled@@YAEXZ; PDB internal.
[[nodiscard]] inline std::uint8_t global_PerflibciIsDisabled() {
    using Fn = std::uint8_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2720U)));
    return target();
}

// RVA 0x3324; ?CloseExtObjectLibrary@@YAKPEAUEXT_OBJECT@@H@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_CloseExtObjectLibrary(void* p0, std::int32_t p1) {
    using Fn = std::uint32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3324U)));
    return target(p0, p1);
}

// RVA 0x3518; ?PerfpDeleteErrorLogs@@YAXPEAUERROR_LOG@@@Z; PDB internal.
inline void global_PerfpDeleteErrorLogs(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3518U)));
    target(p0);
}

// RVA 0x3674; ?_Grow@?$vector@UEXT_OBJ_LIST@@V?$allocator@UEXT_OBJ_LIST@@@utl@@@utl@@AEAA_NXZ; PDB internal.
[[nodiscard]] inline bool vector_struct_EXT_OBJ_LIST__class_utl__allocator_struct_EXT_OBJ_LIST_____Grow(void* self) {
    using Fn = bool (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3674U)));
    return target(self);
}

// RVA 0x3738; ?_Uninit@?$vector@EV?$allocator@E@utl@@@utl@@AEAAXXZ; PDB internal.
inline void vector_unsigned_char__class_utl__allocator_unsigned_char_____Uninit(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3738U)));
    target(self);
}

// RVA 0x3738; ?_Uninit@?$vector@UEXT_OBJ_LIST@@V?$allocator@UEXT_OBJ_LIST@@@utl@@@utl@@AEAAXXZ; PDB internal.
inline void vector_struct_EXT_OBJ_LIST__class_utl__allocator_struct_EXT_OBJ_LIST_____Uninit(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3738U)));
    target(self);
}

// RVA 0x3764; ?PerflibciGetKeyPerflib@@YAPEAUHKEY__@@XZ; PDB internal.
[[nodiscard]] inline void* global_PerflibciGetKeyPerflib() {
    using Fn = void* (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3764U)));
    return target();
}

// RVA 0x3840; ?PrivateRegQueryValueExT@@YAJPEAUHKEY__@@PEBGPEAK2PEAE2H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_PrivateRegQueryValueExT(void* p0, const void* p1, void* p2, void* p3, void* p4, void* p5, std::int32_t p6) {
    using Fn = std::int32_t (*)(void*, const void*, void*, void*, void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3840U)));
    return target(p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x3AE0; ?PerflibciQueryV2Provider@@YAKKPEBGPEAUEXT_OBJ_LIST@@KPEAPEAEPEAK3@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_PerflibciQueryV2Provider(std::uint32_t p0, const void* p1, void* p2, std::uint32_t p3, void* p4, void* p5, void* p6) {
    using Fn = std::uint32_t (*)(std::uint32_t, const void*, void*, std::uint32_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3AE0U)));
    return target(p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x5E44; ?PerflibciLocalWaitForMutex@@YAKPEAX@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_PerflibciLocalWaitForMutex(void* p0) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5E44U)));
    return target(p0);
}

// RVA 0x6230; ?PerfpExpandProviderBuffer@@YAKPEAUPERFLIBCI_QUERY_PROVIDER_NODE@@KK@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_PerfpExpandProviderBuffer(void* p0, std::uint32_t p1, std::uint32_t p2) {
    using Fn = std::uint32_t (*)(void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6230U)));
    return target(p0, p1, p2);
}

// RVA 0x6CA8; ?PerfGetNames@@YAJKPEBU_UNICODE_STRING@@0PEAEPEAK2PEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_PerfGetNames(std::uint32_t p0, const void* p1, const void* p2, void* p3, void* p4, void* p5, const void* p6) {
    using Fn = std::int32_t (*)(std::uint32_t, const void*, const void*, void*, void*, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6CA8U)));
    return target(p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x7A68; ?GetLangIdFromSzLang@@YAKPEBG@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_GetLangIdFromSzLang(const void* p0) {
    using Fn = std::uint32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7A68U)));
    return target(p0);
}

// RVA 0x7AD0; ?PerfpAllocateAndEnumerateKernelInstances@@YAKPEBU_UNICODE_STRING@@PEAPEAUPCW_INSTANCE_NAMES@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_PerfpAllocateAndEnumerateKernelInstances(const void* p0, void* p1, void* p2) {
    using Fn = std::uint32_t (*)(const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7AD0U)));
    return target(p0, p1, p2);
}

// RVA 0x7FA0; ?PerfpEnumerateKernelInstances@@YAKPEAUPERFLIBCI_COUNTERSET_NODE@@PEAU_PERF_INSTANCE_HEADER@@KPEAK@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_PerfpEnumerateKernelInstances(void* p0, void* p1, std::uint32_t p2, void* p3) {
    using Fn = std::uint32_t (*)(void*, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7FA0U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x89D8; ?PerflibciValidateCode@@YAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t global_PerflibciValidateCode() {
    using Fn = std::uint32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x89D8U)));
    return target();
}

// RVA 0x9100; ?PerflibciEnsurePerflibV2StringTable@@YAKKGPEAPEAEPEAK@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_PerflibciEnsurePerflibV2StringTable(std::uint32_t p0, std::uint16_t p1, void* p2, void* p3) {
    using Fn = std::uint32_t (*)(std::uint32_t, std::uint16_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9100U)));
    return target(p0, p1, p2, p3);
}

// RVA 0xADC4; ?PerflibciEnsureCounterSetList@@YAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t global_PerflibciEnsureCounterSetList() {
    using Fn = std::uint32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xADC4U)));
    return target();
}

// RVA 0xB2E0; ?PerflibciLocalReleaseMutex@@YAKPEAX@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_PerflibciLocalReleaseMutex(void* p0) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB2E0U)));
    return target(p0);
}

// RVA 0xCAB0; ?PerfpConvertToCounterSet@@YAKPEAUPCW_QUERYITEM_BUFFER@@PEAPEAUPERFLIBCI_MULTI_INSTS@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_PerfpConvertToCounterSet(void* p0, void* p1, void* p2) {
    using Fn = std::uint32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xCAB0U)));
    return target(p0, p1, p2);
}

// RVA 0xCB5C; ?PerfpCollectKernelData@@YAKPEAU_PERF_QUERY@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_PerfpCollectKernelData(void* p0) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xCB5CU)));
    return target(p0);
}

// RVA 0xD384; ?PerfpBoostPriority@@YAEJPEAJ@Z; PDB internal.
[[nodiscard]] inline std::uint8_t global_PerfpBoostPriority(std::int32_t p0, void* p1) {
    using Fn = std::uint8_t (*)(std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xD384U)));
    return target(p0, p1);
}

// RVA 0xD420; ?PerflibciFindOutputInstance@@YAPEAUPERFLIBCI_RED_BLACK_NODE@@PEAUPERFLIBCI_MULTI_INSTS@@PEAU_PERF_INSTANCE_HEADER@@PEAU_PERF_COUNTER_DATA@@KH@Z; PDB internal.
[[nodiscard]] inline void* global_PerflibciFindOutputInstance(void* p0, void* p1, void* p2, std::uint32_t p3, std::int32_t p4) {
    using Fn = void* (*)(void*, void*, void*, std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xD420U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0xD600; ?PerflibciInsertRedBlackNode@@YAXPEAPEAUPERFLIBCI_RED_BLACK_NODE@@PEAU1@@Z; PDB internal.
inline void global_PerflibciInsertRedBlackNode(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xD600U)));
    target(p0, p1);
}

// RVA 0xD85C; ?PerflibciNotifyQuery@@YAXPEAU_PERF_QUERY@@@Z; PDB internal.
inline void global_PerflibciNotifyQuery(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xD85CU)));
    target(p0);
}

// RVA 0xD91C; ?PerflibciReindexQuery@@YAXPEAU_PERF_QUERY@@@Z; PDB internal.
inline void global_PerflibciReindexQuery(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xD91CU)));
    target(p0);
}

// RVA 0xDBE0; ?PerflibciWildcardInstance@@YAEPEBG@Z; PDB internal.
[[nodiscard]] inline std::uint8_t global_PerflibciWildcardInstance(const void* p0) {
    using Fn = std::uint8_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xDBE0U)));
    return target(p0);
}

// RVA 0xDC0C; ?PerflibciInitDataProperties@@YAXPEAUPERFLIBCI_QUERY_PROVIDER_NODE@@PEAU_PERF_COUNTER_IDENTIFIER@@PEAUPERFLIBCI_DATABLOCK@@@Z; PDB internal.
inline void global_PerflibciInitDataProperties(void* p0, void* p1, void* p2) {
    using Fn = void (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xDC0CU)));
    target(p0, p1, p2);
}

// RVA 0xDD68; ?PerfpAddCounter@@YAKPEAU_PERF_QUERY@@PEAUPERFLIBCI_COUNTERSET_NODE@@PEAU_PERF_COUNTER_IDENTIFIER@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_PerfpAddCounter(void* p0, void* p1, void* p2) {
    using Fn = std::uint32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xDD68U)));
    return target(p0, p1, p2);
}

// RVA 0xDFC4; ?PerfpUpdateCounterIndices@@YAXPEAXPEAUPERFLIBCI_QUERY_PROVIDER_NODE@@@Z; PDB internal.
inline void global_PerfpUpdateCounterIndices(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xDFC4U)));
    target(p0, p1);
}

// RVA 0xE020; ?PerflibciFindInstance@@YAPEAUPERFLIBCI_INSTANCE_NODE@@PEAUPERFLIBCI_COUNTERSET_NODE@@PEAGKKH@Z; PDB internal.
[[nodiscard]] inline void* global_PerflibciFindInstance(void* p0, void* p1, std::uint32_t p2, std::uint32_t p3, std::int32_t p4) {
    using Fn = void* (*)(void*, void*, std::uint32_t, std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xE020U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0xE794; ?PerfGetLangId@@YAXKEPEAGK@Z; PDB internal.
inline void global_PerfGetLangId(std::uint32_t p0, std::uint8_t p1, void* p2, std::uint32_t p3) {
    using Fn = void (*)(std::uint32_t, std::uint8_t, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xE794U)));
    target(p0, p1, p2, p3);
}

// RVA 0xE8F8; ?PerfpConvertToMultiCounters@@YAKPEAUPCW_QUERYITEM_BUFFER@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_PerfpConvertToMultiCounters(void* p0, void* p1) {
    using Fn = std::uint32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xE8F8U)));
    return target(p0, p1);
}

// RVA 0xF380; ?PerflibciExtendBuffer@@YAPEAEPEAEKK@Z; PDB internal.
[[nodiscard]] inline void* global_PerflibciExtendBuffer(void* p0, std::uint32_t p1, std::uint32_t p2) {
    using Fn = void* (*)(void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xF380U)));
    return target(p0, p1, p2);
}

// RVA 0x22290; ?PerfpAddInstanceToBuffer@@YAKPEAEKPEAKKPEBG@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_PerfpAddInstanceToBuffer(void* p0, std::uint32_t p1, void* p2, std::uint32_t p3, const void* p4) {
    using Fn = std::uint32_t (*)(void*, std::uint32_t, void*, std::uint32_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x22290U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x22324; ?PerflibciInitialize@@YAEXZ; PDB internal.
[[nodiscard]] inline std::uint8_t global_PerflibciInitialize() {
    using Fn = std::uint8_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x22324U)));
    return target();
}

// RVA 0x226C0; ?OpenExtensibleObjects@@YAXXZ; PDB internal.
inline void global_OpenExtensibleObjects() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x226C0U)));
    target();
}

// RVA 0x23450; ?AllocateAndInitializeExtObject@@YAPEAUEXT_OBJECT@@PEAUHKEY__@@0PEAU_UNICODE_STRING@@@Z; PDB internal.
[[nodiscard]] inline void* global_AllocateAndInitializeExtObject(void* p0, void* p1, void* p2) {
    using Fn = void* (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x23450U)));
    return target(p0, p1, p2);
}

// RVA 0x281F0; ?GetQueryType@@YAKPEAG@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_GetQueryType(void* p0) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x281F0U)));
    return target(p0);
}

// RVA 0x29660; ?PerflibTimerFunction@@YAKPEAK@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_PerflibTimerFunction(void* p0) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x29660U)));
    return target(p0);
}

// RVA 0x299C8; ?PerfpDosError@@YAKJ@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_PerfpDosError(std::int32_t p0) {
    using Fn = std::uint32_t (*)(std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x299C8U)));
    return target(p0);
}

// RVA 0x29B24; ?PerflibciSendCounterUpdateRequest@@YAKPEAU_PERF_QUERY@@PEAUPERFLIBCI_QUERY_PROVIDER_NODE@@H@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_PerflibciSendCounterUpdateRequest(void* p0, void* p1, std::int32_t p2) {
    using Fn = std::uint32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x29B24U)));
    return target(p0, p1, p2);
}

// RVA 0x2ACF0; ?ConvertStringAToStringW@@YAKPEADPEAPEAG@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_ConvertStringAToStringW(void* p0, void* p1) {
    using Fn = std::uint32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2ACF0U)));
    return target(p0, p1);
}

// RVA 0x2AEF8; ?PerfpThrottleError@@YAKKPEAUHKEY__@@PEAUERROR_LOG@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_PerfpThrottleError(std::uint32_t p0, void* p1, void* p2) {
    using Fn = std::uint32_t (*)(std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2AEF8U)));
    return target(p0, p1, p2);
}

// RVA 0x2B080; ?PerfpFindError@@YAPEAUERROR_LOG@@KPEAU1@@Z; PDB internal.
[[nodiscard]] inline void* global_PerfpFindError(std::uint32_t p0, void* p1) {
    using Fn = void* (*)(std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2B080U)));
    return target(p0, p1);
}

// RVA 0x2BD20; ?PerfRegQueryValueEx@@YAJPEAUHKEY__@@PEBU_UNICODE_STRING@@1PEAK2PEAE22@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_PerfRegQueryValueEx(void* p0, const void* p1, const void* p2, void* p3, void* p4, void* p5, void* p6, void* p7) {
    using Fn = std::int32_t (*)(void*, const void*, const void*, void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2BD20U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7);
}

// RVA 0x2EF38; ?PerfpCreateProvider@@YAKPEAPEAUPERFLIBCI_QUERY_PROVIDER_NODE@@PEAUPERFLIBCI_COUNTERSET_NODE@@PEAU_PERF_QUERY@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_PerfpCreateProvider(void* p0, void* p1, void* p2) {
    using Fn = std::uint32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2EF38U)));
    return target(p0, p1, p2);
}

// RVA 0x302A0; ??3@YAXPEAX@Z; PE export.
inline void global_operator_delete(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x302A0U)));
    target(p0);
}

// RVA 0x31BBC; ?CreateProcessWithLogonCommonW@@YAHPEAXPEBG11K1PEAGK01PEAU_STARTUPINFOW@@PEAU_PROCESS_INFORMATION@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CreateProcessWithLogonCommonW(void* p0, const void* p1, const void* p2, const void* p3, std::uint32_t p4, const void* p5, void* p6, std::uint32_t p7, void* p8, const void* p9, void* p10, void* p11) {
    using Fn = std::int32_t (*)(void*, const void*, const void*, const void*, std::uint32_t, const void*, void*, std::uint32_t, void*, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x31BBCU)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11);
}

// RVA 0x331D8; ?LoadUser32Funcs@@YAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_LoadUser32Funcs() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x331D8U)));
    return target();
}

// RVA 0x33DF4; ?PerflibCreateSD@@YAHK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_PerflibCreateSD(std::uint32_t p0) {
    using Fn = std::int32_t (*)(std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x33DF4U)));
    return target(p0);
}

// RVA 0x34154; ?WctGetThreadWaitStatus@@YAKKKPEAU_SYSTEM_PROCESS_INFORMATION@@PEAU_SYSTEM_EXTENDED_THREAD_INFORMATION@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_WctGetThreadWaitStatus(std::uint32_t p0, std::uint32_t p1, void* p2, void* p3) {
    using Fn = std::uint32_t (*)(std::uint32_t, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x34154U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x38F94; ?c_SeclCreateProcessWithLogonW@@YAKPEAU_SECL_SLI@@PEAU_SECL_SLRI@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_c_SeclCreateProcessWithLogonW(void* p0, void* p1) {
    using Fn = std::uint32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x38F94U)));
    return target(p0, p1);
}

// RVA 0x390D4; ?SetupLocalRPCSecurity@@YAKPEAX@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_SetupLocalRPCSecurity(void* p0) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x390D4U)));
    return target(p0);
}

// RVA 0x39A44; ?To_SECL_BLOB_A@@YAKPEAXPEAU_SECL_BLOB@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_To_SECL_BLOB_A(void* p0, void* p1) {
    using Fn = std::uint32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x39A44U)));
    return target(p0, p1);
}

// RVA 0x3A0B8; ?WctFindAndReferenceEntry@@YAPEAUWCT_ENTRY@@PEAX@Z; PDB internal.
[[nodiscard]] inline void* global_WctFindAndReferenceEntry(void* p0) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3A0B8U)));
    return target(p0);
}

// RVA 0x3A2E0; ?StartInfo_To_SECL_STARTUPINFOW@@YAKPEAU_STARTUPINFOW@@PEAU_SECL_STARTUPINFOW@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_StartInfo_To_SECL_STARTUPINFOW(void* p0, void* p1) {
    using Fn = std::uint32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3A2E0U)));
    return target(p0, p1);
}

// RVA 0x3A6F4; ?KillPerflibFunctionTimer@@YAKPEAX@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_KillPerflibFunctionTimer(void* p0) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3A6F4U)));
    return target(p0);
}

// RVA 0x3A824; ?StartPerflibFunctionTimer@@YAPEAXPEAUOPEN_PROC_WAIT_INFO@@@Z; PDB internal.
[[nodiscard]] inline void* global_StartPerflibFunctionTimer(void* p0) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3A824U)));
    return target(p0);
}

// RVA 0x3AC30; ?StartSeclogonService@@YAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t global_StartSeclogonService() {
    using Fn = std::uint32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3AC30U)));
    return target();
}

// RVA 0x3BEA0; ?WctCreateSystemSnapshot@@YAKPEAV?$unique_ptr@U_SYSTEM_PROCESS_INFORMATION@@U?$generic_delete@U_SYSTEM_PROCESS_INFORMATION@@Uoperator_delete_deallocate@tlx@@@tlx@@@utl@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_WctCreateSystemSnapshot(void* p0) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3BEA0U)));
    return target(p0);
}

// RVA 0x3BFB8; ?InstallApplicationInternal@@YAKPEAU_INSTALLDATA@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_InstallApplicationInternal(void* p0) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3BFB8U)));
    return target(p0);
}

// RVA 0x3C84C; ?DebugLevelOn@@YAHK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_DebugLevelOn(std::uint32_t p0) {
    using Fn = std::int32_t (*)(std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3C84CU)));
    return target(p0);
}

// RVA 0x3C9D4; ?ConvertAccessRightToAccessMask@@YAXKPEAK@Z; PDB internal.
inline void global_ConvertAccessRightToAccessMask(std::uint32_t p0, void* p1) {
    using Fn = void (*)(std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3C9D4U)));
    target(p0, p1);
}

// RVA 0x3CD94; ?GetPerfDllFileInfo@@YAJPEBGPEAUDLL_VALIDATION_DATA@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetPerfDllFileInfo(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3CD94U)));
    return target(p0, p1);
}

// RVA 0x3D414; ?WctDereferenceEntry@@YAHPEAUWCT_ENTRY@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_WctDereferenceEntry(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3D414U)));
    return target(p0);
}

// RVA 0x3D930; ?GetBindingHandle@@YAKPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_GetBindingHandle(void* p0) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3D930U)));
    return target(p0);
}

// RVA 0x3DB14; ?To_SECL_BLOB_W@@YAKPEAXPEAU_SECL_BLOB@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_To_SECL_BLOB_W(void* p0, void* p1) {
    using Fn = std::uint32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3DB14U)));
    return target(p0, p1);
}

// RVA 0x3DEBC; ?OpenExtObjectLibrary@@YAKPEAUEXT_OBJECT@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_OpenExtObjectLibrary(void* p0) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3DEBCU)));
    return target(p0);
}

// RVA 0x3ED14; ?Bind@@YAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t global_Bind() {
    using Fn = std::uint32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3ED14U)));
    return target();
}

// RVA 0x3F3D4; ??4?$unique_ptr@U_SYSTEM_PROCESS_INFORMATION@@U?$generic_delete@U_SYSTEM_PROCESS_INFORMATION@@Uoperator_delete_deallocate@tlx@@@tlx@@@utl@@QEAAAEAV01@$$QEAV01@@Z; PDB internal.
[[nodiscard]] inline void* unique_ptr_struct__SYSTEM_PROCESS_INFORMATION__struct_tlx__generic_delete_struc_994a1fcc8d59a67f(void* self, void* p0) {
    using Fn = void* (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3F3D4U)));
    return target(self, p0);
}

// RVA 0x3F410; ?WctInitPackage@@YAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_WctInitPackage() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3F410U)));
    return target();
}

// RVA 0x3F5C0; ?WctGetThreadWaitChain@@YAKPEAUWCT_ENTRY@@KKPEAKPEAU_WAITCHAIN_NODE_INFO@@PEAH@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_WctGetThreadWaitChain(void* p0, std::uint32_t p1, std::uint32_t p2, void* p3, void* p4, void* p5) {
    using Fn = std::uint32_t (*)(void*, std::uint32_t, std::uint32_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3F5C0U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x4032C; ?WctGetCOMServerInfo@@YAXPEAU_WCT_CLIENT_HANDLE@@PEAU_SYSTEM_PROCESS_INFORMATION@@PEAK2@Z; PDB internal.
inline void global_WctGetCOMServerInfo(void* p0, void* p1, void* p2, void* p3) {
    using Fn = void (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4032CU)));
    target(p0, p1, p2, p3);
}

// RVA 0x405EC; ??Rfile_handle_traits@tlx@@QEBAXPEAX@Z; PDB internal.
inline void file_handle_traits_operator(const void* self, void* p0) {
    using Fn = void (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x405ECU)));
    target(self, p0);
}

// RVA 0x408AC; ?WctGetCOMInfo@@YAKPEAU_WCT_CLIENT_HANDLE@@PEAU_SYSTEM_PROCESS_INFORMATION@@KPEAU_WAITCHAIN_NODE_INFO@@PEAK3PEAU_WCT_LOCK_CONTEXT@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_WctGetCOMInfo(void* p0, void* p1, std::uint32_t p2, void* p3, void* p4, void* p5, void* p6) {
    using Fn = std::uint32_t (*)(void*, void*, std::uint32_t, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x408ACU)));
    return target(p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x42340; ?_HandleError@_GsFailureOnError@__gshandler_internal@@SAXXZ; PDB internal.
inline void GsFailureOnError__HandleError() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x42340U)));
    target();
}

// RVA 0x42B40; ?I_ScGetCurrentGroupStateW@@YAKPEAUSC_HANDLE__@@PEAGPEAK@Z; PE export.
[[nodiscard]] inline std::uint32_t global_I_ScGetCurrentGroupStateW(void* p0, void* p1, void* p2) {
    using Fn = std::uint32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x42B40U)));
    return target(p0, p1, p2);
}

// RVA 0x49A00; ?GetManagedApplicationsInternal@@YAKPEAU_GUID@@KKPEAKPEAPEAU_MANAGEDAPPLICATION@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_GetManagedApplicationsInternal(void* p0, std::uint32_t p1, std::uint32_t p2, void* p3, void* p4) {
    using Fn = std::uint32_t (*)(void*, std::uint32_t, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x49A00U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x49B50; ?StringDuplicate@@YAPEAGPEBG@Z; PDB internal.
[[nodiscard]] inline void* global_StringDuplicate(const void* p0) {
    using Fn = void* (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x49B50U)));
    return target(p0);
}

// RVA 0x4A000; ?<lambda_invoker_cdecl>@<lambda_0374aa0a5d1201b2358c6bce99369c58>@@CA@PEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z; PDB internal.
inline void lambda_0374aa0a5d1201b2358c6bce99369c58___lambda_invoker_cdecl(void* p0, void* p1, void* p2) {
    using Fn = void (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4A000U)));
    target(p0, p1, p2);
}

// RVA 0x4A010; ?<lambda_invoker_cdecl>@<lambda_aa194dc0bf891154933407eb98fb868a>@@CA@PEAX@Z; PDB internal.
inline void lambda_aa194dc0bf891154933407eb98fb868a___lambda_invoker_cdecl(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4A010U)));
    target(p0);
}

// RVA 0x4A030; ?<lambda_invoker_cdecl>@<lambda_fee8cea507d2413a58be13acfb66740a>@@CA@PEAX@Z; PDB internal.
inline void lambda_fee8cea507d2413a58be13acfb66740a___lambda_invoker_cdecl(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4A030U)));
    target(p0);
}

// RVA 0x4A0E0; ?AppmgmtGetHandleForCallingDll@@YAPEAUHINSTANCE__@@XZ; PDB internal.
[[nodiscard]] inline void* global_AppmgmtGetHandleForCallingDll() {
    using Fn = void* (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4A0E0U)));
    return target();
}

// RVA 0x4A124; ?AppmgmtGetUserSid@@YAPEAXPEAX@Z; PDB internal.
[[nodiscard]] inline void* global_AppmgmtGetUserSid(void* p0) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4A124U)));
    return target(p0);
}

// RVA 0x4A484; ?FreeApplicationInfo@@YAXPEAU__MIDL_appmgmt_0004@@@Z; PDB internal.
inline void global_FreeApplicationInfo(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4A484U)));
    target(p0);
}

// RVA 0x4AA38; ?ReadStringValue@@YAKPEAUHKEY__@@PEBGPEAPEAG@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_ReadStringValue(void* p0, const void* p1, void* p2) {
    using Fn = std::uint32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4AA38U)));
    return target(p0, p1, p2);
}

// RVA 0x4B360; ?ApplyDebugSettings@@YAXXZ; PDB internal.
inline void global_ApplyDebugSettings() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4B360U)));
    target();
}

// RVA 0x4B5F0; ?GetDebugLogFileName@@YAHPEAGJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetDebugLogFileName(void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4B5F0U)));
    return target(p0, p1);
}

// RVA 0x4B634; ?OpenUnicodeLogFile@@YAPEAXPEBG@Z; PDB internal.
[[nodiscard]] inline void* global_OpenUnicodeLogFile(const void* p0) {
    using Fn = void* (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4B634U)));
    return target(p0);
}

// RVA 0x4BAE8; ?Install@CEventsBase@@QEAAXKPEBG0@Z; PDB internal.
inline void CEventsBase_Install(void* self, std::uint32_t p0, const void* p1, const void* p2) {
    using Fn = void (*)(void*, std::uint32_t, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4BAE8U)));
    target(self, p0, p1, p2);
}

// RVA 0x4BE28; ?Uninstall@CEventsBase@@QEAAXKPEBG0@Z; PDB internal.
inline void CEventsBase_Uninstall(void* self, std::uint32_t p0, const void* p1, const void* p2) {
    using Fn = void (*)(void*, std::uint32_t, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4BE28U)));
    target(self, p0, p1, p2);
}

// RVA 0x4BED8; ?ZAPInstall@CEvents@@QEAAXKPEBG00@Z; PDB internal.
inline void CEvents_ZAPInstall(void* self, std::uint32_t p0, const void* p1, const void* p2, const void* p3) {
    using Fn = void (*)(void*, std::uint32_t, const void*, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4BED8U)));
    target(self, p0, p1, p2, p3);
}

// RVA 0x510FC; ?ResizeTempBuffer@@YAPEAGPEAGAEAKK@Z; PDB internal.
[[nodiscard]] inline void* global_ResizeTempBuffer(void* p0, void* p1, std::uint32_t p2) {
    using Fn = void* (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x510FCU)));
    return target(p0, p1, p2);
}

// RVA 0x53C0C; ?AllocAndInsertCNode@@YAKAEAVCSList@@PEAPEAGPEAG2PEAKKK3KK@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_AllocAndInsertCNode(void* p0, void* p1, void* p2, void* p3, void* p4, std::uint32_t p5, std::uint32_t p6, void* p7, std::uint32_t p8, std::uint32_t p9) {
    using Fn = std::uint32_t (*)(void*, void*, void*, void*, void*, std::uint32_t, std::uint32_t, void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x53C0CU)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9);
}

// RVA 0x53CE0; ?CleanupConvertNode@@YAXPEAX@Z; PDB internal.
inline void global_CleanupConvertNode(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x53CE0U)));
    target(p0);
}

// RVA 0x53D40; ?CompStringNode@@YAHPEAX0@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CompStringNode(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x53D40U)));
    return target(p0, p1);
}

// RVA 0x53D50; ?ConvertAListAToNamedBasedW@@YAKPEAU_ACTRL_ALISTA@@AEAVCSList@@HPEAPEAU_ACTRL_ALISTW@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_ConvertAListAToNamedBasedW(void* p0, void* p1, std::int32_t p2, void* p3) {
    using Fn = std::uint32_t (*)(void*, void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x53D50U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x5403C; ?ConvertAListToNamedBasedW@@YAKPEAU_ACTRL_ALISTW@@AEAVCSList@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_ConvertAListToNamedBasedW(void* p0, void* p1) {
    using Fn = std::uint32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5403CU)));
    return target(p0, p1);
}

// RVA 0x54190; ?ConvertAListWToAlistAInplace@@YAKPEAU_ACTRL_ALISTW@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_ConvertAListWToAlistAInplace(void* p0) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x54190U)));
    return target(p0);
}

// RVA 0x54348; ?ConvertExplicitAccessAToExplicitAccessW@@YAKKPEAU_EXPLICIT_ACCESS_A@@PEAPEAU_EXPLICIT_ACCESS_W@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_ConvertExplicitAccessAToExplicitAccessW(std::uint32_t p0, void* p1, void* p2) {
    using Fn = std::uint32_t (*)(std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x54348U)));
    return target(p0, p1, p2);
}

// RVA 0x54408; ?ConvertStringWToStringA@@YAKPEAGPEAPEAD@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_ConvertStringWToStringA(void* p0, void* p1) {
    using Fn = std::uint32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x54408U)));
    return target(p0, p1);
}

// RVA 0x54514; ?ConvertTrusteeAToTrusteeW@@YAKPEAU_TRUSTEE_A@@PEAU_TRUSTEE_W@@H@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_ConvertTrusteeAToTrusteeW(void* p0, void* p1, std::int32_t p2) {
    using Fn = std::uint32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x54514U)));
    return target(p0, p1, p2);
}

// RVA 0x5458C; ?ConvertTrusteeWToTrusteeA@@YAKPEAU_TRUSTEE_W@@PEAPEAU_TRUSTEE_A@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_ConvertTrusteeWToTrusteeA(void* p0, void* p1) {
    using Fn = std::uint32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5458CU)));
    return target(p0, p1);
}

// RVA 0x54708; ?GetTrusteeWForSid@@YAKPEAXPEAU_TRUSTEE_W@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_GetTrusteeWForSid(void* p0, void* p1) {
    using Fn = std::uint32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x54708U)));
    return target(p0, p1);
}

// RVA 0x547A0; ?Insert@CSList@@QEAAKPEAX@Z; PDB internal.
[[nodiscard]] inline std::uint32_t CSList_Insert(void* self, void* p0) {
    using Fn = std::uint32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x547A0U)));
    return target(self, p0);
}

// RVA 0x54804; ?InsertIfUnique@CSList@@QEAAKPEAXP6AH00@Z@Z; PDB internal.
[[nodiscard]] inline std::uint32_t CSList_InsertIfUnique(void* self, void* p0, void* p1) {
    using Fn = std::uint32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x54804U)));
    return target(self, p0, p1);
}

// RVA 0x54854; ?NextData@CSList@@QEAAPEAXXZ; PDB internal.
[[nodiscard]] inline void* CSList_NextData(void* self) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x54854U)));
    return target(self);
}

// RVA 0x54874; ?TrusteeAllocationSizeAToW@@YAKPEAU_TRUSTEE_A@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_TrusteeAllocationSizeAToW(void* p0) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x54874U)));
    return target(p0);
}

// RVA 0x58450; ?<lambda_invoker_cdecl>@<lambda_152aa9d2a3a0648fa2fa7fcef514b376>@@CA@PEAX@Z; PDB internal.
inline void lambda_152aa9d2a3a0648fa2fa7fcef514b376___lambda_invoker_cdecl(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x58450U)));
    target(p0);
}

// RVA 0x58480; ?<lambda_invoker_cdecl>@<lambda_1ad7ecfab602a777ecf020873216a663>@@CA@PEAX@Z; PDB internal.
inline void lambda_1ad7ecfab602a777ecf020873216a663___lambda_invoker_cdecl(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x58480U)));
    target(p0);
}

// RVA 0x584B0; ?<lambda_invoker_cdecl>@<lambda_5035b992506f4af81a770c5842624510>@@CA@PEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z; PDB internal.
inline void lambda_5035b992506f4af81a770c5842624510___lambda_invoker_cdecl(void* p0, void* p1, void* p2) {
    using Fn = void (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x584B0U)));
    target(p0, p1, p2);
}

// RVA 0x58530; ?<lambda_invoker_cdecl>@<lambda_d51448ba32f8ef42e59400edd4566183>@@CA@PEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z; PDB internal.
inline void lambda_d51448ba32f8ef42e59400edd4566183___lambda_invoker_cdecl(void* p0, void* p1, void* p2) {
    using Fn = void (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x58530U)));
    target(p0, p1, p2);
}

// RVA 0x62CFC; ?DisableLibrary@@YAKPEAUHKEY__@@PEAGK@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_DisableLibrary(void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::uint32_t (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x62CFCU)));
    return target(p0, p1, p2);
}

// RVA 0x6368C; ?PerfpExceptionFilter@@YAKKPEBU_EXCEPTION_POINTERS@@PEAUEXT_OBJECT@@K@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_PerfpExceptionFilter(std::uint32_t p0, const void* p1, void* p2, std::uint32_t p3) {
    using Fn = std::uint32_t (*)(std::uint32_t, const void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6368CU)));
    return target(p0, p1, p2, p3);
}

// RVA 0x63768; ?PerfpExceptionHandler@@YAXK@Z; PDB internal.
inline void global_PerfpExceptionHandler(std::uint32_t p0) {
    using Fn = void (*)(std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x63768U)));
    target(p0);
}

// RVA 0x69218; ??$replace@Ufile_handle_traits@tlx@@@tlx@@YAPEAPEAXAEAV?$unique_any@Ufile_handle_traits@tlx@@@0@@Z; PDB internal.
[[nodiscard]] inline void* tlx_replace_struct_tlx__file_handle_traits(void* self, void* p0) {
    using Fn = void* (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x69218U)));
    return target(self, p0);
}

// RVA 0x69240; ??4?$unique_any@U?$handle_traits@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1?FreeLibrary@@YAH0@Z$0A@@tlx@@@tlx@@QEAAAEAV01@$$QEAV01@@Z; PDB internal.
[[nodiscard]] inline void* unique_any_struct_tlx__handle_traits_struct_HINSTANCE_____int____cdecl____struc_0ac0f2dedafb9318(void* self, void* p0) {
    using Fn = void* (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x69240U)));
    return target(self, p0);
}

// RVA 0x6926C; ??R?$default_delete@UWCT_ENTRY@@@utl@@QEBAXPEAUWCT_ENTRY@@@Z; PDB internal.
inline void default_delete_struct_WCT_ENTRY__operator(const void* self, void* p0) {
    using Fn = void (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6926CU)));
    target(self, p0);
}

// RVA 0x6929C; ??R?$default_delete@UWCT_QUERY_CONTEXT@@@utl@@QEBAXPEAUWCT_QUERY_CONTEXT@@@Z; PDB internal.
inline void default_delete_struct_WCT_QUERY_CONTEXT__operator(const void* self, void* p0) {
    using Fn = void (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6929CU)));
    target(self, p0);
}

// RVA 0x698B8; ?WctAddEntry@@YAXPEAUWCT_ENTRY@@@Z; PDB internal.
inline void global_WctAddEntry(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x698B8U)));
    target(p0);
}

// RVA 0x69BC4; ?WctCheckChain@@YAHPEAU_SYSTEM_PROCESS_INFORMATION@@PEAKPEAU_WAITCHAIN_NODE_INFO@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_WctCheckChain(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x69BC4U)));
    return target(p0, p1, p2);
}

// RVA 0x69D1C; ?WctCompareNode@@YAHPEAU_WAITCHAIN_NODE_INFO@@0@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_WctCompareNode(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x69D1CU)));
    return target(p0, p1);
}

// RVA 0x69D64; ?WctFreeClient@@YAXPEAU_WCT_CLIENT_HANDLE@@@Z; PDB internal.
inline void global_WctFreeClient(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x69D64U)));
    target(p0);
}

// RVA 0x69DB8; ?WctGetAlpcInfo@@YAKPEAU_WCT_CLIENT_HANDLE@@PEAU_WAITCHAIN_NODE_INFO@@PEAK2@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_WctGetAlpcInfo(void* p0, void* p1, void* p2, void* p3) {
    using Fn = std::uint32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x69DB8U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x69F7C; ?WctGetComServerActivationInfo@@YAKPEAU_WCT_CLIENT_HANDLE@@PEAU_WCT_LOCK_CONTEXT@@PEAU_WAITCHAIN_NODE_INFO@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_WctGetComServerActivationInfo(void* p0, void* p1, void* p2, void* p3) {
    using Fn = std::uint32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x69F7CU)));
    return target(p0, p1, p2, p3);
}

// RVA 0x6A09C; ?WctGetCritSecInfo@@YAKPEAU_WCT_CLIENT_HANDLE@@PEAXKPEAU_WAITCHAIN_NODE_INFO@@PEAK3@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_WctGetCritSecInfo(void* p0, void* p1, std::uint32_t p2, void* p3, void* p4, void* p5) {
    using Fn = std::uint32_t (*)(void*, void*, std::uint32_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6A09CU)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x6A230; ?WctGetCurrentModule@@YA?AV?$unique_any@U?$handle_traits@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1?FreeLibrary@@YAH0@Z$0A@@tlx@@@tlx@@XZ; PDB internal.
[[nodiscard]] inline void* global_WctGetCurrentModule() {
    using Fn = void* (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6A230U)));
    return target();
}

// RVA 0x6A2E8; ?WctGetLockInfo@@YAKPEAUWCT_ENTRY@@KPEAU_WCT_CLIENT_HANDLE@@PEAU_WCT_LOCK_CONTEXT@@KPEAU_SYSTEM_PROCESS_INFORMATION@@P6APEAUHWND__@@K@ZPEAU_WAITCHAIN_NODE_INFO@@PEAK6@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_WctGetLockInfo(void* p0, std::uint32_t p1, void* p2, void* p3, std::uint32_t p4, void* p5, void* p6, void* p7, void* p8, void* p9) {
    using Fn = std::uint32_t (*)(void*, std::uint32_t, void*, void*, std::uint32_t, void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6A2E8U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9);
}

// RVA 0x6A9FC; ?WctGetMutantInfo@@YAKPEAXPEAU_WAITCHAIN_NODE_INFO@@PEAK2@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_WctGetMutantInfo(void* p0, void* p1, void* p2, void* p3) {
    using Fn = std::uint32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6A9FCU)));
    return target(p0, p1, p2, p3);
}

// RVA 0x6AC08; ?WctGetObjectInfo@@YAKPEAU_WCT_CLIENT_HANDLE@@PEAXPEAV?$unique_any@Ufile_handle_traits@tlx@@@tlx@@PEAW4_WCT_OBJECT_TYPE@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_WctGetObjectInfo(void* p0, void* p1, void* p2, void* p3) {
    using Fn = std::uint32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6AC08U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x6AF78; ?WctGetSmbInfo@@YAKPEAU_WCT_CLIENT_HANDLE@@PEAU_WAITCHAIN_NODE_INFO@@PEAK2@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_WctGetSmbInfo(void* p0, void* p1, void* p2, void* p3) {
    using Fn = std::uint32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6AF78U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x6B184; ?WctGetSocketInfo@@YAKPEAU_WCT_CLIENT_HANDLE@@PEAU_WAITCHAIN_NODE_INFO@@PEAK2@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_WctGetSocketInfo(void* p0, void* p1, void* p2, void* p3) {
    using Fn = std::uint32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6B184U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x6B3E8; ?WctGetThreadInfo@@YAKKPEAU_SYSTEM_PROCESS_INFORMATION@@PEAU_WAITCHAIN_NODE_INFO@@PEAU_WCT_CLIENT_HANDLE@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_WctGetThreadInfo(std::uint32_t p0, void* p1, void* p2, void* p3) {
    using Fn = std::uint32_t (*)(std::uint32_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6B3E8U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x6B590; ?WctGetThreadWaitChainWorker@@YAKPEAX@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_WctGetThreadWaitChainWorker(void* p0) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6B590U)));
    return target(p0);
}

// RVA 0x6B85C; ?WctInitClient@@YAKKKPEAU_WCT_CLIENT_HANDLE@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_WctInitClient(std::uint32_t p0, std::uint32_t p1, void* p2) {
    using Fn = std::uint32_t (*)(std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6B85CU)));
    return target(p0, p1, p2);
}

// RVA 0x6B9C0; ?WctIsRpcssPid@@YAHK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_WctIsRpcssPid(std::uint32_t p0) {
    using Fn = std::int32_t (*)(std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6B9C0U)));
    return target(p0);
}

// RVA 0x6BB7C; ?WctIsWow64@@YAHPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_WctIsWow64(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6BB7CU)));
    return target(p0);
}

// RVA 0x6BBCC; ?WctLoadUser32@@YAKPEAV?$unique_any@U?$handle_traits@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1?FreeLibrary@@YAH0@Z$0A@@tlx@@@tlx@@PEAP6APEAUHWND__@@K@Z@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_WctLoadUser32(void* p0, void* p1) {
    using Fn = std::uint32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6BBCCU)));
    return target(p0, p1);
}

// RVA 0x6BFE0; ?reset@?$unique_any@U?$handle_traits@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1?FreeLibrary@@YAH0@Z$0A@@tlx@@@tlx@@QEAAXPEAUHINSTANCE__@@@Z; PDB internal.
inline void unique_any_struct_tlx__handle_traits_struct_HINSTANCE_____int____cdecl____struc_27a0f5280bc215b7(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6BFE0U)));
    target(self, p0);
}

// RVA 0x6C144; ?WctCleanupWinsock@@YAXXZ; PDB internal.
inline void global_WctCleanupWinsock() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6C144U)));
    target();
}

// RVA 0x6C188; ?WctInitWinsock@@YAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_WctInitWinsock() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6C188U)));
    return target();
}

// RVA 0x6C738; ?ScMapRpcError@@YAKKK@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_ScMapRpcError(std::uint32_t p0, std::uint32_t p1) {
    using Fn = std::uint32_t (*)(std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6C738U)));
    return target(p0, p1);
}

} // namespace windissect_calls
