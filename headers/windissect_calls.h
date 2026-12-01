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
if (live_timestamp != 1137993108U || rva >= image_size) return nullptr;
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
namespace windissect_calls { inline constexpr const char* expected_binary_sha256 = "9425ec27e0fd48d96566f3838641704985f495bad229a697f6c37d34c6894389"; }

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

// RVA 0x40E8; ?LoadUser32Funcs@@YAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_LoadUser32Funcs() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x40E8U)));
    return target();
}

// RVA 0x46C4; ?PerfGetLangId@@YAXKEPEAGK@Z; PDB internal.
inline void global_PerfGetLangId(std::uint32_t p0, std::uint8_t p1, void* p2, std::uint32_t p3) {
    using Fn = void (*)(std::uint32_t, std::uint8_t, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x46C4U)));
    target(p0, p1, p2, p3);
}

// RVA 0x87B0; ?PerflibciInitialize@@YAEXZ; PDB internal.
[[nodiscard]] inline std::uint8_t global_PerflibciInitialize() {
    using Fn = std::uint8_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x87B0U)));
    return target();
}

// RVA 0x8840; ?PerflibciValidateCode@@YAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t global_PerflibciValidateCode() {
    using Fn = std::uint32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8840U)));
    return target();
}

// RVA 0x9040; ??3@YAXPEAX@Z; PE export.
inline void global_operator_delete(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9040U)));
    target(p0);
}

// RVA 0x116E0; ?OpenExtensibleObjects@@YAXXZ; PDB internal.
inline void global_OpenExtensibleObjects() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x116E0U)));
    target();
}

// RVA 0x133B8; ?PerflibciInsertRedBlackNode@@YAXPEAPEAUPERFLIBCI_RED_BLACK_NODE@@PEAU1@@Z; PDB internal.
inline void global_PerflibciInsertRedBlackNode(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x133B8U)));
    target(p0, p1);
}

// RVA 0x13760; ?AllocateAndInitializeExtObject@@YAPEAUEXT_OBJECT@@PEAUHKEY__@@0PEAU_UNICODE_STRING@@@Z; PDB internal.
[[nodiscard]] inline void* global_AllocateAndInitializeExtObject(void* p0, void* p1, void* p2) {
    using Fn = void* (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x13760U)));
    return target(p0, p1, p2);
}

// RVA 0x14800; ?PrivateRegQueryValueExT@@YAJPEAUHKEY__@@PEBGPEAK2PEAE2H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_PrivateRegQueryValueExT(void* p0, const void* p1, void* p2, void* p3, void* p4, void* p5, std::int32_t p6) {
    using Fn = std::int32_t (*)(void*, const void*, void*, void*, void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14800U)));
    return target(p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x14F30; ?PerflibciEnsurePerflibV2StringTable@@YAKKGPEAPEAEPEAK@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_PerflibciEnsurePerflibV2StringTable(std::uint32_t p0, std::uint16_t p1, void* p2, void* p3) {
    using Fn = std::uint32_t (*)(std::uint32_t, std::uint16_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14F30U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x16224; ?PerflibciEnsureCounterSetList@@YAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t global_PerflibciEnsureCounterSetList() {
    using Fn = std::uint32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x16224U)));
    return target();
}

// RVA 0x164F8; ?PerflibciLocalReleaseMutex@@YAKPEAX@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_PerflibciLocalReleaseMutex(void* p0) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x164F8U)));
    return target(p0);
}

// RVA 0x16528; ?PerflibciLocalWaitForMutex@@YAKPEAX@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_PerflibciLocalWaitForMutex(void* p0) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x16528U)));
    return target(p0);
}

// RVA 0x16860; ?PerfGetNames@@YAJKPEBU_UNICODE_STRING@@0PEAEPEAK2PEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_PerfGetNames(std::uint32_t p0, const void* p1, const void* p2, void* p3, void* p4, void* p5, const void* p6) {
    using Fn = std::int32_t (*)(std::uint32_t, const void*, const void*, void*, void*, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x16860U)));
    return target(p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x16DF4; ?PerfRegQueryValueEx@@YAJPEAUHKEY__@@PEBU_UNICODE_STRING@@1PEAK2PEAE22@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_PerfRegQueryValueEx(void* p0, const void* p1, const void* p2, void* p3, void* p4, void* p5, void* p6, void* p7) {
    using Fn = std::int32_t (*)(void*, const void*, const void*, void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x16DF4U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7);
}

// RVA 0x17300; ?GetQueryType@@YAKPEAG@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_GetQueryType(void* p0) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x17300U)));
    return target(p0);
}

// RVA 0x17574; ?PerfOpenKey@@YAKPEAUHKEY__@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_PerfOpenKey(void* p0) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x17574U)));
    return target(p0);
}

// RVA 0x179B4; ?PerfpDosError@@YAKJ@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_PerfpDosError(std::int32_t p0) {
    using Fn = std::uint32_t (*)(std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x179B4U)));
    return target(p0);
}

// RVA 0x17AB4; ?GetLangIdFromSzLang@@YAKPEBG@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_GetLangIdFromSzLang(const void* p0) {
    using Fn = std::uint32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x17AB4U)));
    return target(p0);
}

// RVA 0x17B04; ?PerflibciGetKeyPerflib@@YAPEAUHKEY__@@XZ; PDB internal.
[[nodiscard]] inline void* global_PerflibciGetKeyPerflib() {
    using Fn = void* (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x17B04U)));
    return target();
}

// RVA 0x17CA8; ?_Uninit@?$vector@EV?$allocator@E@utl@@@utl@@AEAAXXZ; PDB internal.
inline void vector_unsigned_char__class_utl__allocator_unsigned_char_____Uninit(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x17CA8U)));
    target(self);
}

// RVA 0x17CA8; ?_Uninit@?$vector@UEXT_OBJ_LIST@@V?$allocator@UEXT_OBJ_LIST@@@utl@@@utl@@AEAAXXZ; PDB internal.
inline void vector_struct_EXT_OBJ_LIST__class_utl__allocator_struct_EXT_OBJ_LIST_____Uninit(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x17CA8U)));
    target(self);
}

// RVA 0x17CCC; ?PerflibciExtendBuffer@@YAPEAEPEAEKK@Z; PDB internal.
[[nodiscard]] inline void* global_PerflibciExtendBuffer(void* p0, std::uint32_t p1, std::uint32_t p2) {
    using Fn = void* (*)(void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x17CCCU)));
    return target(p0, p1, p2);
}

// RVA 0x17D30; ?GetPerflibKeyValue@@YAJPEBGKKPEAXK1PEAPEAUHKEY__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetPerflibKeyValue(const void* p0, std::uint32_t p1, std::uint32_t p2, void* p3, std::uint32_t p4, void* p5, void* p6) {
    using Fn = std::int32_t (*)(const void*, std::uint32_t, std::uint32_t, void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x17D30U)));
    return target(p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x17EA8; ?PerflibCreateSD@@YAHK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_PerflibCreateSD(std::uint32_t p0) {
    using Fn = std::int32_t (*)(std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x17EA8U)));
    return target(p0);
}

// RVA 0x182C0; ?MonBuildPerfDataBlock@@YAHPEAU_PERF_DATA_BLOCK@@PEAPEAXKK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_MonBuildPerfDataBlock(void* p0, void* p1, std::uint32_t p2, std::uint32_t p3) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x182C0U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x18508; ??$_PushBackOne2@UEXT_OBJ_LIST@@@?$vector@UEXT_OBJ_LIST@@V?$allocator@UEXT_OBJ_LIST@@@utl@@@utl@@AEAA_N$$QEAUEXT_OBJ_LIST@@@Z; PDB internal.
[[nodiscard]] inline bool vector_struct_EXT_OBJ_LIST__class_utl__allocator_struct_EXT_OBJ_LIST_____PushBa_7f0c9a277dfb908e(void* self, void* p0) {
    using Fn = bool (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x18508U)));
    return target(self, p0);
}

// RVA 0x185BC; ?QueryExtensibleData@@YAJPEAUCOLLECT_THREAD_DATA@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_QueryExtensibleData(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x185BCU)));
    return target(p0);
}

// RVA 0x19334; ?GetNextNumberFromList@@YAKPEBGPEAPEBG@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_GetNextNumberFromList(const void* p0, const void* p1) {
    using Fn = std::uint32_t (*)(const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x19334U)));
    return target(p0, p1);
}

// RVA 0x196CC; ?OpenExtObjectLibrary@@YAKPEAUEXT_OBJECT@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_OpenExtObjectLibrary(void* p0) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x196CCU)));
    return target(p0);
}

// RVA 0x34AF0; ?GetManagedApplicationsInternal@@YAKPEAU_GUID@@KKPEAKPEAPEAU_MANAGEDAPPLICATION@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_GetManagedApplicationsInternal(void* p0, std::uint32_t p1, std::uint32_t p2, void* p3, void* p4) {
    using Fn = std::uint32_t (*)(void*, std::uint32_t, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x34AF0U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x34BBC; ?InstallApplicationInternal@@YAKPEAU_INSTALLDATA@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_InstallApplicationInternal(void* p0) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x34BBCU)));
    return target(p0);
}

// RVA 0x355E4; ?StringDuplicate@@YAPEAGPEBG@Z; PDB internal.
[[nodiscard]] inline void* global_StringDuplicate(const void* p0) {
    using Fn = void* (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x355E4U)));
    return target(p0);
}

// RVA 0x35CF0; ?AppmgmtGetHandleForCallingDll@@YAPEAUHINSTANCE__@@XZ; PDB internal.
[[nodiscard]] inline void* global_AppmgmtGetHandleForCallingDll() {
    using Fn = void* (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x35CF0U)));
    return target();
}

// RVA 0x35D30; ?AppmgmtGetUserSid@@YAPEAXPEAX@Z; PDB internal.
[[nodiscard]] inline void* global_AppmgmtGetUserSid(void* p0) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x35D30U)));
    return target(p0);
}

// RVA 0x35E94; ?FreeApplicationInfo@@YAXPEAU__MIDL_appmgmt_0004@@@Z; PDB internal.
inline void global_FreeApplicationInfo(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x35E94U)));
    target(p0);
}

// RVA 0x35F10; ?LoadLoadString@@YAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_LoadLoadString() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x35F10U)));
    return target();
}

// RVA 0x35F8C; ?ReadStringValue@@YAKPEAUHKEY__@@PEBGPEAPEAG@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_ReadStringValue(void* p0, const void* p1, void* p2) {
    using Fn = std::uint32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x35F8CU)));
    return target(p0, p1, p2);
}

// RVA 0x36064; ?ApplyDebugSettings@@YAXXZ; PDB internal.
inline void global_ApplyDebugSettings() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x36064U)));
    target();
}

// RVA 0x362C8; ?DebugLevelOn@@YAHK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_DebugLevelOn(std::uint32_t p0) {
    using Fn = std::int32_t (*)(std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x362C8U)));
    return target(p0);
}

// RVA 0x362F4; ?GetDebugLogFileName@@YAHPEAGJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetDebugLogFileName(void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x362F4U)));
    return target(p0, p1);
}

// RVA 0x36334; ?OpenUnicodeLogFile@@YAPEAXPEBG@Z; PDB internal.
[[nodiscard]] inline void* global_OpenUnicodeLogFile(const void* p0) {
    using Fn = void* (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x36334U)));
    return target(p0);
}

// RVA 0x366F4; ?Bind@@YAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t global_Bind() {
    using Fn = std::uint32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x366F4U)));
    return target();
}

// RVA 0x3686C; ?GetBindingHandle@@YAKPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_GetBindingHandle(void* p0) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3686CU)));
    return target(p0);
}

// RVA 0x36A30; ?Install@CEventsBase@@QEAAXKPEBG0@Z; PDB internal.
inline void CEventsBase_Install(void* self, std::uint32_t p0, const void* p1, const void* p2) {
    using Fn = void (*)(void*, std::uint32_t, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x36A30U)));
    target(self, p0, p1, p2);
}

// RVA 0x36D70; ?Uninstall@CEventsBase@@QEAAXKPEBG0@Z; PDB internal.
inline void CEventsBase_Uninstall(void* self, std::uint32_t p0, const void* p1, const void* p2) {
    using Fn = void (*)(void*, std::uint32_t, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x36D70U)));
    target(self, p0, p1, p2);
}

// RVA 0x36E2C; ?ZAPInstall@CEvents@@QEAAXKPEBG00@Z; PDB internal.
inline void CEvents_ZAPInstall(void* self, std::uint32_t p0, const void* p1, const void* p2, const void* p3) {
    using Fn = void (*)(void*, std::uint32_t, const void*, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x36E2CU)));
    target(self, p0, p1, p2, p3);
}

// RVA 0x3F724; ?ResizeTempBuffer@@YAPEAGPEAGAEAKK@Z; PDB internal.
[[nodiscard]] inline void* global_ResizeTempBuffer(void* p0, void* p1, std::uint32_t p2) {
    using Fn = void* (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3F724U)));
    return target(p0, p1, p2);
}

// RVA 0x42358; ?AllocAndInsertCNode@@YAKAEAVCSList@@PEAPEAGPEAG2PEAKKK3KK@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_AllocAndInsertCNode(void* p0, void* p1, void* p2, void* p3, void* p4, std::uint32_t p5, std::uint32_t p6, void* p7, std::uint32_t p8, std::uint32_t p9) {
    using Fn = std::uint32_t (*)(void*, void*, void*, void*, void*, std::uint32_t, std::uint32_t, void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x42358U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9);
}

// RVA 0x42430; ?CleanupConvertNode@@YAXPEAX@Z; PDB internal.
inline void global_CleanupConvertNode(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x42430U)));
    target(p0);
}

// RVA 0x42490; ?CompStringNode@@YAHPEAX0@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CompStringNode(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x42490U)));
    return target(p0, p1);
}

// RVA 0x424A0; ?ConvertAListAToNamedBasedW@@YAKPEAU_ACTRL_ALISTA@@AEAVCSList@@HPEAPEAU_ACTRL_ALISTW@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_ConvertAListAToNamedBasedW(void* p0, void* p1, std::int32_t p2, void* p3) {
    using Fn = std::uint32_t (*)(void*, void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x424A0U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x427B4; ?ConvertAListToNamedBasedW@@YAKPEAU_ACTRL_ALISTW@@AEAVCSList@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_ConvertAListToNamedBasedW(void* p0, void* p1) {
    using Fn = std::uint32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x427B4U)));
    return target(p0, p1);
}

// RVA 0x42904; ?ConvertAListWToAlistAInplace@@YAKPEAU_ACTRL_ALISTW@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_ConvertAListWToAlistAInplace(void* p0) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x42904U)));
    return target(p0);
}

// RVA 0x42AD4; ?ConvertAccessRightToAccessMask@@YAXKPEAK@Z; PDB internal.
inline void global_ConvertAccessRightToAccessMask(std::uint32_t p0, void* p1) {
    using Fn = void (*)(std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x42AD4U)));
    target(p0, p1);
}

// RVA 0x42AFC; ?ConvertExplicitAccessAToExplicitAccessW@@YAKKPEAU_EXPLICIT_ACCESS_A@@PEAPEAU_EXPLICIT_ACCESS_W@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_ConvertExplicitAccessAToExplicitAccessW(std::uint32_t p0, void* p1, void* p2) {
    using Fn = std::uint32_t (*)(std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x42AFCU)));
    return target(p0, p1, p2);
}

// RVA 0x42BE0; ?ConvertStringAToStringW@@YAKPEADPEAPEAG@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_ConvertStringAToStringW(void* p0, void* p1) {
    using Fn = std::uint32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x42BE0U)));
    return target(p0, p1);
}

// RVA 0x42CD4; ?ConvertStringWToStringA@@YAKPEAGPEAPEAD@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_ConvertStringWToStringA(void* p0, void* p1) {
    using Fn = std::uint32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x42CD4U)));
    return target(p0, p1);
}

// RVA 0x42DD0; ?ConvertTrusteeAToTrusteeW@@YAKPEAU_TRUSTEE_A@@PEAU_TRUSTEE_W@@H@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_ConvertTrusteeAToTrusteeW(void* p0, void* p1, std::int32_t p2) {
    using Fn = std::uint32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x42DD0U)));
    return target(p0, p1, p2);
}

// RVA 0x42E44; ?ConvertTrusteeWToTrusteeA@@YAKPEAU_TRUSTEE_W@@PEAPEAU_TRUSTEE_A@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_ConvertTrusteeWToTrusteeA(void* p0, void* p1) {
    using Fn = std::uint32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x42E44U)));
    return target(p0, p1);
}

// RVA 0x42FC0; ?GetTrusteeWForSid@@YAKPEAXPEAU_TRUSTEE_W@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_GetTrusteeWForSid(void* p0, void* p1) {
    using Fn = std::uint32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x42FC0U)));
    return target(p0, p1);
}

// RVA 0x43054; ?Insert@CSList@@QEAAKPEAX@Z; PDB internal.
[[nodiscard]] inline std::uint32_t CSList_Insert(void* self, void* p0) {
    using Fn = std::uint32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x43054U)));
    return target(self, p0);
}

// RVA 0x430C0; ?InsertIfUnique@CSList@@QEAAKPEAXP6AH00@Z@Z; PDB internal.
[[nodiscard]] inline std::uint32_t CSList_InsertIfUnique(void* self, void* p0, void* p1) {
    using Fn = std::uint32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x430C0U)));
    return target(self, p0, p1);
}

// RVA 0x43128; ?TrusteeAllocationSizeAToW@@YAKPEAU_TRUSTEE_A@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_TrusteeAllocationSizeAToW(void* p0) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x43128U)));
    return target(p0);
}

// RVA 0x46C30; ?I_ScGetCurrentGroupStateW@@YAKPEAUSC_HANDLE__@@PEAGPEAK@Z; PE export.
[[nodiscard]] inline std::uint32_t global_I_ScGetCurrentGroupStateW(void* p0, void* p1, void* p2) {
    using Fn = std::uint32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x46C30U)));
    return target(p0, p1, p2);
}

// RVA 0x49AD0; ?CreateProcessWithLogonCommonW@@YAHPEAXPEBG11K1PEAGK01PEAU_STARTUPINFOW@@PEAU_PROCESS_INFORMATION@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CreateProcessWithLogonCommonW(void* p0, const void* p1, const void* p2, const void* p3, std::uint32_t p4, const void* p5, void* p6, std::uint32_t p7, void* p8, const void* p9, void* p10, void* p11) {
    using Fn = std::int32_t (*)(void*, const void*, const void*, const void*, std::uint32_t, const void*, void*, std::uint32_t, void*, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x49AD0U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11);
}

// RVA 0x4A9AC; ?SetupLocalRPCSecurity@@YAKPEAX@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_SetupLocalRPCSecurity(void* p0) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4A9ACU)));
    return target(p0);
}

// RVA 0x4AAC8; ?StartInfo_To_SECL_STARTUPINFOW@@YAKPEAU_STARTUPINFOW@@PEAU_SECL_STARTUPINFOW@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_StartInfo_To_SECL_STARTUPINFOW(void* p0, void* p1) {
    using Fn = std::uint32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4AAC8U)));
    return target(p0, p1);
}

// RVA 0x4AB70; ?StartSeclogonService@@YAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t global_StartSeclogonService() {
    using Fn = std::uint32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4AB70U)));
    return target();
}

// RVA 0x4AE0C; ?To_SECL_BLOB_A@@YAKPEAXPEAU_SECL_BLOB@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_To_SECL_BLOB_A(void* p0, void* p1) {
    using Fn = std::uint32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4AE0CU)));
    return target(p0, p1);
}

// RVA 0x4AF34; ?To_SECL_BLOB_W@@YAKPEAXPEAU_SECL_BLOB@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_To_SECL_BLOB_W(void* p0, void* p1) {
    using Fn = std::uint32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4AF34U)));
    return target(p0, p1);
}

// RVA 0x4B038; ?c_SeclCreateProcessWithLogonW@@YAKPEAU_SECL_SLI@@PEAU_SECL_SLRI@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_c_SeclCreateProcessWithLogonW(void* p0, void* p1) {
    using Fn = std::uint32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4B038U)));
    return target(p0, p1);
}

// RVA 0x54618; ?PerflibciFindInstance@@YAPEAUPERFLIBCI_INSTANCE_NODE@@PEAUPERFLIBCI_COUNTERSET_NODE@@PEAGKKH@Z; PDB internal.
[[nodiscard]] inline void* global_PerflibciFindInstance(void* p0, void* p1, std::uint32_t p2, std::uint32_t p3, std::int32_t p4) {
    using Fn = void* (*)(void*, void*, std::uint32_t, std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x54618U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x54868; ?PerflibciFindOutputInstance@@YAPEAUPERFLIBCI_RED_BLACK_NODE@@PEAUPERFLIBCI_MULTI_INSTS@@PEAU_PERF_INSTANCE_HEADER@@PEAU_PERF_COUNTER_DATA@@KH@Z; PDB internal.
[[nodiscard]] inline void* global_PerflibciFindOutputInstance(void* p0, void* p1, void* p2, std::uint32_t p3, std::int32_t p4) {
    using Fn = void* (*)(void*, void*, void*, std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x54868U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x54A34; ?PerflibciSendCounterUpdateRequest@@YAKPEAU_PERF_QUERY@@PEAUPERFLIBCI_QUERY_PROVIDER_NODE@@H@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_PerflibciSendCounterUpdateRequest(void* p0, void* p1, std::int32_t p2) {
    using Fn = std::uint32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x54A34U)));
    return target(p0, p1, p2);
}

// RVA 0x55168; ?DestroyPerflibFunctionTimer@@YAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t global_DestroyPerflibFunctionTimer() {
    using Fn = std::uint32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x55168U)));
    return target();
}

// RVA 0x55348; ?DisableLibrary@@YAKPEAUHKEY__@@PEAGK@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_DisableLibrary(void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::uint32_t (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x55348U)));
    return target(p0, p1, p2);
}

// RVA 0x55538; ?GetPerfDllFileInfo@@YAJPEBGPEAUDLL_VALIDATION_DATA@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetPerfDllFileInfo(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x55538U)));
    return target(p0, p1);
}

// RVA 0x55644; ?KillPerflibFunctionTimer@@YAKPEAX@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_KillPerflibFunctionTimer(void* p0) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x55644U)));
    return target(p0);
}

// RVA 0x55760; ?PerflibTimerFunction@@YAKPEAK@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_PerflibTimerFunction(void* p0) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x55760U)));
    return target(p0);
}

// RVA 0x55C7C; ?PerfpDeleteErrorLogs@@YAXPEAUERROR_LOG@@@Z; PDB internal.
inline void global_PerfpDeleteErrorLogs(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x55C7CU)));
    target(p0);
}

// RVA 0x55D78; ?PerfpFindError@@YAPEAUERROR_LOG@@KPEAU1@@Z; PDB internal.
[[nodiscard]] inline void* global_PerfpFindError(std::uint32_t p0, void* p1) {
    using Fn = void* (*)(std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x55D78U)));
    return target(p0, p1);
}

// RVA 0x55F98; ?PerfpThrottleError@@YAKKPEAUHKEY__@@PEAUERROR_LOG@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_PerfpThrottleError(std::uint32_t p0, void* p1, void* p2) {
    using Fn = std::uint32_t (*)(std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x55F98U)));
    return target(p0, p1, p2);
}

// RVA 0x5613C; ?StartPerflibFunctionTimer@@YAPEAXPEAUOPEN_PROC_WAIT_INFO@@@Z; PDB internal.
[[nodiscard]] inline void* global_StartPerflibFunctionTimer(void* p0) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5613CU)));
    return target(p0);
}

// RVA 0x56E28; ?PerfpExceptionFilter@@YAKKPEBU_EXCEPTION_POINTERS@@PEAUEXT_OBJECT@@K@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_PerfpExceptionFilter(std::uint32_t p0, const void* p1, void* p2, std::uint32_t p3) {
    using Fn = std::uint32_t (*)(std::uint32_t, const void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x56E28U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x56F18; ?PerfpExceptionHandler@@YAXK@Z; PDB internal.
inline void global_PerfpExceptionHandler(std::uint32_t p0) {
    using Fn = void (*)(std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x56F18U)));
    target(p0);
}

// RVA 0x57000; ?PerfpWaitForExtObjList@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_PerfpWaitForExtObjList() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x57000U)));
    return target();
}

// RVA 0x57C60; ?CloseExtObjectLibrary@@YAKPEAUEXT_OBJECT@@H@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_CloseExtObjectLibrary(void* p0, std::int32_t p1) {
    using Fn = std::uint32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x57C60U)));
    return target(p0, p1);
}

// RVA 0x591DC; ?PerflibciQueryV2Provider@@YAKKPEBGPEAUEXT_OBJ_LIST@@KPEAPEAEPEAK3@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_PerflibciQueryV2Provider(std::uint32_t p0, const void* p1, void* p2, std::uint32_t p3, void* p4, void* p5, void* p6) {
    using Fn = std::uint32_t (*)(std::uint32_t, const void*, void*, std::uint32_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x591DCU)));
    return target(p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x598B8; ?PerfpConvertToCounterSet@@YAKPEAUPCW_QUERYITEM_BUFFER@@PEAPEAUPERFLIBCI_MULTI_INSTS@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_PerfpConvertToCounterSet(void* p0, void* p1, void* p2) {
    using Fn = std::uint32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x598B8U)));
    return target(p0, p1, p2);
}

// RVA 0x5995C; ?PerfpConvertToMultiCounters@@YAKPEAUPCW_QUERYITEM_BUFFER@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_PerfpConvertToMultiCounters(void* p0, void* p1) {
    using Fn = std::uint32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5995CU)));
    return target(p0, p1);
}

// RVA 0x59AB0; ?PerfpConvertToSingleCounter@@YAKPEAUPCW_QUERYITEM_BUFFER@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_PerfpConvertToSingleCounter(void* p0, void* p1) {
    using Fn = std::uint32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x59AB0U)));
    return target(p0, p1);
}

// RVA 0x59B48; ?PerflibDeleteV2ResourceTable@@YAXXZ; PDB internal.
inline void global_PerflibDeleteV2ResourceTable() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x59B48U)));
    target();
}

// RVA 0x5FE0C; ?WctAddEntry@@YAXPEAU_WCT_ENTRY@@@Z; PDB internal.
inline void global_WctAddEntry(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5FE0CU)));
    target(p0);
}

// RVA 0x6019C; ?WctCheckChain@@YAHPEAU_SYSTEM_PROCESS_INFORMATION@@PEAKPEAU_WAITCHAIN_NODE_INFO@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_WctCheckChain(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6019CU)));
    return target(p0, p1, p2);
}

// RVA 0x60268; ?WctCompareNode@@YAHPEAU_WAITCHAIN_NODE_INFO@@0@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_WctCompareNode(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x60268U)));
    return target(p0, p1);
}

// RVA 0x602B0; ?WctDereferenceEntry@@YAHPEAU_WCT_ENTRY@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_WctDereferenceEntry(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x602B0U)));
    return target(p0);
}

// RVA 0x602E8; ?WctFindAndReferenceEntry@@YAPEAU_WCT_ENTRY@@PEAX@Z; PDB internal.
[[nodiscard]] inline void* global_WctFindAndReferenceEntry(void* p0) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x602E8U)));
    return target(p0);
}

// RVA 0x60390; ?WctFreeClient@@YAXPEAU_WCT_CLIENT_HANDLE@@@Z; PDB internal.
inline void global_WctFreeClient(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x60390U)));
    target(p0);
}

// RVA 0x603DC; ?WctGetAlpcInfo@@YAKPEAU_WCT_CLIENT_HANDLE@@PEAU_WAITCHAIN_NODE_INFO@@PEAK2@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_WctGetAlpcInfo(void* p0, void* p1, void* p2, void* p3) {
    using Fn = std::uint32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x603DCU)));
    return target(p0, p1, p2, p3);
}

// RVA 0x6054C; ?WctGetCOMInfo@@YAKPEAU_WCT_CLIENT_HANDLE@@PEAU_SYSTEM_PROCESS_INFORMATION@@KPEAU_WAITCHAIN_NODE_INFO@@PEAK3PEAU_WCT_LOCK_CONTEXT@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_WctGetCOMInfo(void* p0, void* p1, std::uint32_t p2, void* p3, void* p4, void* p5, void* p6) {
    using Fn = std::uint32_t (*)(void*, void*, std::uint32_t, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6054CU)));
    return target(p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x607D8; ?WctGetCOMServerInfo@@YAXPEAU_WCT_CLIENT_HANDLE@@PEAU_SYSTEM_PROCESS_INFORMATION@@PEAK2@Z; PDB internal.
inline void global_WctGetCOMServerInfo(void* p0, void* p1, void* p2, void* p3) {
    using Fn = void (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x607D8U)));
    target(p0, p1, p2, p3);
}

// RVA 0x609C0; ?WctGetComServerActivationInfo@@YAKPEAU_WCT_CLIENT_HANDLE@@PEAU_WCT_LOCK_CONTEXT@@PEAU_WAITCHAIN_NODE_INFO@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_WctGetComServerActivationInfo(void* p0, void* p1, void* p2, void* p3) {
    using Fn = std::uint32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x609C0U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x60A58; ?WctGetCritSecInfo@@YAKPEAU_WCT_CLIENT_HANDLE@@PEAXKPEAU_WAITCHAIN_NODE_INFO@@PEAK3@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_WctGetCritSecInfo(void* p0, void* p1, std::uint32_t p2, void* p3, void* p4, void* p5) {
    using Fn = std::uint32_t (*)(void*, void*, std::uint32_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x60A58U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x60BA0; ?WctGetCurrentModule@@YAPEAUHINSTANCE__@@XZ; PDB internal.
[[nodiscard]] inline void* global_WctGetCurrentModule() {
    using Fn = void* (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x60BA0U)));
    return target();
}

// RVA 0x60BD8; ?WctGetLockInfo@@YAKPEAU_WCT_ENTRY@@KPEAU_WCT_CLIENT_HANDLE@@PEAU_WCT_LOCK_CONTEXT@@KPEAU_SYSTEM_PROCESS_INFORMATION@@P6APEAUHWND__@@K@ZPEAU_WAITCHAIN_NODE_INFO@@PEAK6@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_WctGetLockInfo(void* p0, std::uint32_t p1, void* p2, void* p3, std::uint32_t p4, void* p5, void* p6, void* p7, void* p8, void* p9) {
    using Fn = std::uint32_t (*)(void*, std::uint32_t, void*, void*, std::uint32_t, void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x60BD8U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9);
}

// RVA 0x6113C; ?WctGetMutantInfo@@YAKPEAXPEAU_WAITCHAIN_NODE_INFO@@PEAK2@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_WctGetMutantInfo(void* p0, void* p1, void* p2, void* p3) {
    using Fn = std::uint32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6113CU)));
    return target(p0, p1, p2, p3);
}

// RVA 0x61300; ?WctGetObjectInfo@@YAKPEAU_WCT_CLIENT_HANDLE@@PEAXPEAPEAXPEAW4_WCT_OBJECT_TYPE@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_WctGetObjectInfo(void* p0, void* p1, void* p2, void* p3) {
    using Fn = std::uint32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x61300U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x61624; ?WctGetSmbInfo@@YAKPEAU_WCT_CLIENT_HANDLE@@PEAU_WAITCHAIN_NODE_INFO@@PEAK2@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_WctGetSmbInfo(void* p0, void* p1, void* p2, void* p3) {
    using Fn = std::uint32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x61624U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x6179C; ?WctGetSocketInfo@@YAKPEAU_WCT_CLIENT_HANDLE@@PEAU_WAITCHAIN_NODE_INFO@@PEAK2@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_WctGetSocketInfo(void* p0, void* p1, void* p2, void* p3) {
    using Fn = std::uint32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6179CU)));
    return target(p0, p1, p2, p3);
}

// RVA 0x61978; ?WctGetThreadInfo@@YAKKPEAU_SYSTEM_PROCESS_INFORMATION@@PEAU_WAITCHAIN_NODE_INFO@@PEAU_WCT_CLIENT_HANDLE@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_WctGetThreadInfo(std::uint32_t p0, void* p1, void* p2, void* p3) {
    using Fn = std::uint32_t (*)(std::uint32_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x61978U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x61AA8; ?WctGetThreadWaitChain@@YAKPEAU_WCT_ENTRY@@KKPEAKPEAU_WAITCHAIN_NODE_INFO@@PEAH@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_WctGetThreadWaitChain(void* p0, std::uint32_t p1, std::uint32_t p2, void* p3, void* p4, void* p5) {
    using Fn = std::uint32_t (*)(void*, std::uint32_t, std::uint32_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x61AA8U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x62070; ?WctGetThreadWaitChainWorker@@YAKPEAX@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_WctGetThreadWaitChainWorker(void* p0) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x62070U)));
    return target(p0);
}

// RVA 0x62224; ?WctInitClient@@YAKKKPEAU_WCT_CLIENT_HANDLE@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_WctInitClient(std::uint32_t p0, std::uint32_t p1, void* p2) {
    using Fn = std::uint32_t (*)(std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x62224U)));
    return target(p0, p1, p2);
}

// RVA 0x62308; ?WctInitPackage@@YAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_WctInitPackage() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x62308U)));
    return target();
}

// RVA 0x62430; ?WctIsRpcssPid@@YAHK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_WctIsRpcssPid(std::uint32_t p0) {
    using Fn = std::int32_t (*)(std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x62430U)));
    return target(p0);
}

// RVA 0x625A0; ?WctIsWow64@@YAHPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_WctIsWow64(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x625A0U)));
    return target(p0);
}

// RVA 0x625E8; ?WctLoadUser32@@YAKPEAPEAUHINSTANCE__@@PEAP6APEAUHWND__@@K@Z@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_WctLoadUser32(void* p0, void* p1) {
    using Fn = std::uint32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x625E8U)));
    return target(p0, p1);
}

// RVA 0x62698; ?WctRemoveEntry@@YAPEAU_WCT_ENTRY@@PEAX@Z; PDB internal.
[[nodiscard]] inline void* global_WctRemoveEntry(void* p0) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x62698U)));
    return target(p0);
}

// RVA 0x62D88; ?WctCleanupWinsock@@YAXXZ; PDB internal.
inline void global_WctCleanupWinsock() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x62D88U)));
    target();
}

// RVA 0x62DD4; ?WctCreateSystemSnapshot@@YAKPEAPEAU_SYSTEM_PROCESS_INFORMATION@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_WctCreateSystemSnapshot(void* p0) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x62DD4U)));
    return target(p0);
}

// RVA 0x62EF0; ?WctGetThreadWaitStatus@@YAKKKPEAU_SYSTEM_PROCESS_INFORMATION@@PEAU_SYSTEM_EXTENDED_THREAD_INFORMATION@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_WctGetThreadWaitStatus(std::uint32_t p0, std::uint32_t p1, void* p2, void* p3) {
    using Fn = std::uint32_t (*)(std::uint32_t, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x62EF0U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x62FA0; ?WctInitWinsock@@YAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_WctInitWinsock() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x62FA0U)));
    return target();
}

// RVA 0x63598; ?ScMapRpcError@@YAKKK@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_ScMapRpcError(std::uint32_t p0, std::uint32_t p1) {
    using Fn = std::uint32_t (*)(std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x63598U)));
    return target(p0, p1);
}

} // namespace windissect_calls
