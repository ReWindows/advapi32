//! FFI bindings for `utilities`.
#![allow(non_snake_case, non_camel_case_types, dead_code)]

use crate::handles::*;

#[cfg_attr(target_os = "windows", link(name = "advapi32", kind = "raw-dylib"))]
unsafe extern "C" {
    /// CFunc | PE Export | ABI __cdecl | ?I_ScGetCurrentGroupStateW@@YAKPEAUSC_HANDLE__@@PEAGPEAK@Z
    #[link_name = "?I_ScGetCurrentGroupStateW@@YAKPEAUSC_HANDLE__@@PEAGPEAK@Z"]
    pub fn I_ScGetCurrentGroupStateW(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> u32;

}

/// CFunc | PDB Internal | ABI __cdecl | ?PerfpCollectKernelData@@YAKPEAU_PERF_QUERY@@@Z
pub unsafe fn PerfpCollectKernelData(p0: *mut ::core::ffi::c_void) -> u32 {
    let address = crate::resolve(0x2068);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> u32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?PerfpSaveKernelData@@YAKPEAU_PCW_QUERYITEM_BUFFER@@PEAU_PERF_QUERY@@@Z
pub unsafe fn PerfpSaveKernelData(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> u32 {
    let address = crate::resolve(0x21c0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> u32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?PerfpBoostPriority@@YAEJPEAJ@Z
pub unsafe fn PerfpBoostPriority(p0: i32, p1: *mut ::core::ffi::c_void) -> u8 {
    let address = crate::resolve(0x2644);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(i32, *mut ::core::ffi::c_void) -> u8 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?PerflibciNotifyQuery@@YAXPEAU_PERF_QUERY@@@Z
pub unsafe fn PerflibciNotifyQuery(p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x26b4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?PerflibciReindexQuery@@YAXPEAU_PERF_QUERY@@@Z
pub unsafe fn PerflibciReindexQuery(p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x272c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?PerflibciInitDataProperties@@YAXPEAU_PERFLIBCI_QUERY_PROVIDER_NODE@@PEAU_PERF_COUNTER_IDENTIFIER@@PEAU_PERFLIBCI_DATABLOCK@@@Z
pub unsafe fn PerflibciInitDataProperties(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x290c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?PerfpAddCounter@@YAKPEAU_PERF_QUERY@@PEAU_PERFLIBCI_COUNTERSET_NODE@@PEAU_PERF_COUNTER_IDENTIFIER@@@Z
pub unsafe fn PerfpAddCounter(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> u32 {
    let address = crate::resolve(0x2a18);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> u32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?PerflibciWildcardInstance@@YAEPEBG@Z
pub unsafe fn PerflibciWildcardInstance(p0: *mut ::core::ffi::c_void) -> u8 {
    let address = crate::resolve(0x2b10);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> u8 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?PerfpUpdateCounterIndices@@YAXPEAXPEAU_PERFLIBCI_QUERY_PROVIDER_NODE@@@Z
pub unsafe fn PerfpUpdateCounterIndices(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x2b34);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?PerfpCreateProvider@@YAKPEAPEAU_PERFLIBCI_QUERY_PROVIDER_NODE@@PEAU_PERFLIBCI_COUNTERSET_NODE@@PEAU_PERF_QUERY@@@Z
pub unsafe fn PerfpCreateProvider(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> u32 {
    let address = crate::resolve(0x2b98);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> u32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?CreateProcessWithLogonCommonW@@YAHPEAXPEBG11K1PEAGK01PEAU_STARTUPINFOW@@PEAU_PROCESS_INFORMATION@@@Z
pub unsafe fn CreateProcessWithLogonCommonW(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void, p4: u32, p5: *mut ::core::ffi::c_void, p6: *mut ::core::ffi::c_void, p7: u32, p8: *mut ::core::ffi::c_void, p9: *mut ::core::ffi::c_void, p10: *mut ::core::ffi::c_void, p11: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x35bc);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11)
}

/// CFunc | PDB Internal | ABI __cdecl | ?c_SeclCreateProcessWithLogonW@@YAKPEAU_SECL_SLI@@PEAU_SECL_SLRI@@@Z
pub unsafe fn c_SeclCreateProcessWithLogonW(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> u32 {
    let address = crate::resolve(0x43a8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> u32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?SetupLocalRPCSecurity@@YAKPEAX@Z
pub unsafe fn SetupLocalRPCSecurity(p0: *mut ::core::ffi::c_void) -> u32 {
    let address = crate::resolve(0x44b0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> u32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?StartInfo_To_SECL_STARTUPINFOW@@YAKPEAU_STARTUPINFOW@@PEAU_SECL_STARTUPINFOW@@@Z
pub unsafe fn StartInfo_To_SECL_STARTUPINFOW(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> u32 {
    let address = crate::resolve(0x45ac);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> u32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?To_SECL_BLOB_W@@YAKPEAXPEAU_SECL_BLOB@@@Z
pub unsafe fn To_SECL_BLOB_W(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> u32 {
    let address = crate::resolve(0x4648);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> u32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?PerfpEnumerateKernelInstances@@YAKPEAU_PERFLIBCI_COUNTERSET_NODE@@PEAU_PERF_INSTANCE_HEADER@@KPEAK@Z
pub unsafe fn PerfpEnumerateKernelInstances(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32, p3: *mut ::core::ffi::c_void) -> u32 {
    let address = crate::resolve(0x48a4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void) -> u32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// CFunc | PDB Internal | ABI __cdecl | ?PerfpAddInstanceToBuffer@@YAKPEAEKPEAKKPEBG@Z
pub unsafe fn PerfpAddInstanceToBuffer(p0: *mut ::core::ffi::c_void, p1: u32, p2: *mut ::core::ffi::c_void, p3: u32, p4: *mut ::core::ffi::c_void) -> u32 {
    let address = crate::resolve(0x4970);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void) -> u32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4)
}

/// CFunc | PDB Internal | ABI __cdecl | ?PerfpAllocateAndEnumerateKernelInstances@@YAKPEBU_UNICODE_STRING@@PEAPEAU_PCW_INSTANCE_NAMES@@PEAK@Z
pub unsafe fn PerfpAllocateAndEnumerateKernelInstances(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> u32 {
    let address = crate::resolve(0x49f4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> u32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?LoadUser32Funcs@@YAHXZ
pub unsafe fn LoadUser32Funcs() -> i32 {
    let address = crate::resolve(0x4cf8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> i32 = ::core::mem::transmute(address);
    f()
}

/// Ctor | PDB Internal | ABI __cdecl | ??0CLoadMsi@@QEAA@AEAK@Z
pub unsafe fn CLoadMsi_CLoadMsi(p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x4e6c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?PerflibciSetObjectsValidityState@@YAXE@Z
pub unsafe fn PerflibciSetObjectsValidityState(p0: u8) -> () {
    let address = crate::resolve(0x5788);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(u8) -> () = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?PerflibciLocalWaitForMutex@@YAKPEAX@Z
pub unsafe fn PerflibciLocalWaitForMutex(p0: *mut ::core::ffi::c_void) -> u32 {
    let address = crate::resolve(0x5bc4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> u32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?PerflibciRotateRight@@YAXPEAPEAU_PERFLIBCI_RED_BLACK_NODE@@PEAU1@@Z
pub unsafe fn PerflibciRotateRight(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x5c20);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?PerflibciRotateLeft@@YAXPEAPEAU_PERFLIBCI_RED_BLACK_NODE@@PEAU1@@Z
pub unsafe fn PerflibciRotateLeft(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x5c78);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?PerflibciEnsurePerflibV2StringTable@@YAKKGPEAPEAEPEAK@Z
pub unsafe fn PerflibciEnsurePerflibV2StringTable(p0: u32, p1: u16, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void) -> u32 {
    let address = crate::resolve(0x61a0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(u32, u16, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> u32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// CFunc | PDB Internal | ABI __cdecl | ?PerflibciLoadString@@YAKPEAPEAUHINSTANCE__@@PEAU_PERFLIBCI_PROVIDER_NODE@@KKPEAGPEAK@Z
pub unsafe fn PerflibciLoadString(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32, p3: u32, p4: *mut ::core::ffi::c_void, p5: *mut ::core::ffi::c_void) -> u32 {
    let address = crate::resolve(0x7160);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32, u32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> u32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5)
}

/// CFunc | PDB Internal | ABI __cdecl | ?PerflibciEnsureCounterSetList@@YAKXZ
pub unsafe fn PerflibciEnsureCounterSetList() -> u32 {
    let address = crate::resolve(0x73a0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> u32 = ::core::mem::transmute(address);
    f()
}

/// CFunc | PDB Internal | ABI __cdecl | ?PerflibciLocalReleaseMutex@@YAKPEAX@Z
pub unsafe fn PerflibciLocalReleaseMutex(p0: *mut ::core::ffi::c_void) -> u32 {
    let address = crate::resolve(0x76a8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> u32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?PerflibciExpandPath@@YAKPEAPEAG@Z
pub unsafe fn PerflibciExpandPath(p0: *mut ::core::ffi::c_void) -> u32 {
    let address = crate::resolve(0x76d8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> u32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?PerflibciFindProvider@@YAPEAU_PERFLIBCI_PROVIDER_NODE@@PEAU_GUID@@PEBG1H@Z
pub unsafe fn PerflibciFindProvider(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: i32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x7770);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, i32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// CFunc | PDB Internal | ABI __cdecl | ?PerflibciCloseKey@@YAKPEAUHKEY__@@@Z
pub unsafe fn PerflibciCloseKey(p0: *mut ::core::ffi::c_void) -> u32 {
    let address = crate::resolve(0x79d8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> u32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?PerflibciInsertRedBlackNode@@YAXPEAPEAU_PERFLIBCI_RED_BLACK_NODE@@PEAU1@@Z
pub unsafe fn PerflibciInsertRedBlackNode(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x7a0c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?PerflibciBuildProvider@@YAPEAU_PERFLIBCI_PROVIDER_NODE@@PEAUHKEY__@@PEAGPEAK@Z
pub unsafe fn PerflibciBuildProvider(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x9f00);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?PerflibciQueryValue@@YAKPEAUHKEY__@@PEBGPEAK2PEAE@Z
pub unsafe fn PerflibciQueryValue(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void, p4: *mut ::core::ffi::c_void) -> u32 {
    let address = crate::resolve(0xa2f0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> u32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4)
}

/// CFunc | PDB Internal | ABI __cdecl | ?PerflibciGuidFromString@@YAKPEAGPEAU_GUID@@@Z
pub unsafe fn PerflibciGuidFromString(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> u32 {
    let address = crate::resolve(0xa480);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> u32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?PerflibciBuildCounterSet@@YAPEAU_PERFLIBCI_COUNTERSET_NODE@@PEAUHKEY__@@PEAGPEAKPEAU_PERFLIBCI_PROVIDER_NODE@@@Z
pub unsafe fn PerflibciBuildCounterSet(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0xa9b0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// CFunc | PDB Internal | ABI __cdecl | ?OpenExtensibleObjects@@YAXXZ
pub unsafe fn OpenExtensibleObjects() -> () {
    let address = crate::resolve(0xccf0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> () = ::core::mem::transmute(address);
    f()
}

/// CFunc | PDB Internal | ABI __cdecl | ?AllocateAndInitializeExtObject@@YAPEAU_EXT_OBJECT@@PEAUHKEY__@@0PEAU_UNICODE_STRING@@@Z
pub unsafe fn AllocateAndInitializeExtObject(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0xd210);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?PerflibciHeapFree@@YAHPEAX@Z
pub unsafe fn PerflibciHeapFree(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0xf584);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetPerflibKeyValue@@YAJPEBGKKPEAXK1PEAPEAUHKEY__@@@Z
pub unsafe fn GetPerflibKeyValue(p0: *mut ::core::ffi::c_void, p1: u32, p2: u32, p3: *mut ::core::ffi::c_void, p4: u32, p5: *mut ::core::ffi::c_void, p6: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0xf5e4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32, u32, *mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5, p6)
}

/// CFunc | PDB Internal | ABI __cdecl | ?PerfRegQueryValueEx@@YAJPEAUHKEY__@@PEBU_UNICODE_STRING@@1PEAK2PEAE22@Z
pub unsafe fn PerfRegQueryValueEx(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void, p4: *mut ::core::ffi::c_void, p5: *mut ::core::ffi::c_void, p6: *mut ::core::ffi::c_void, p7: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0xf758);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5, p6, p7)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetQueryType@@YAKPEAG@Z
pub unsafe fn GetQueryType(p0: *mut ::core::ffi::c_void) -> u32 {
    let address = crate::resolve(0xfbf8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> u32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?PerfOpenKey@@YAKPEAUHKEY__@@@Z
pub unsafe fn PerfOpenKey(p0: *mut ::core::ffi::c_void) -> u32 {
    let address = crate::resolve(0xfdd0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> u32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?PrivateRegQueryValueExT@@YAJPEAUHKEY__@@PEAXPEAK2PEAE2H@Z
pub unsafe fn PrivateRegQueryValueExT(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void, p4: *mut ::core::ffi::c_void, p5: *mut ::core::ffi::c_void, p6: i32) -> i32 {
    let address = crate::resolve(0x101e0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, i32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5, p6)
}

/// CFunc | PDB Internal | ABI __cdecl | ?PerflibciGetKeyPerflib@@YAPEAUHKEY__@@XZ
pub unsafe fn PerflibciGetKeyPerflib() -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x103ec);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f()
}

/// CFunc | PDB Internal | ABI __cdecl | ?PerflibciOpenKey@@YAKPEAUHKEY__@@PEBGKPEAPEAU1@@Z
pub unsafe fn PerflibciOpenKey(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32, p3: *mut ::core::ffi::c_void) -> u32 {
    let address = crate::resolve(0x10474);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void) -> u32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// CFunc | PDB Internal | ABI __cdecl | ?PerfGetNames@@YAJKPEBU_UNICODE_STRING@@0PEAEPEAK2PEBG@Z
pub unsafe fn PerfGetNames(p0: u32, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void, p4: *mut ::core::ffi::c_void, p5: *mut ::core::ffi::c_void, p6: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x10590);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(u32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5, p6)
}

/// CFunc | PDB Internal | ABI __cdecl | ?PerfpDosError@@YAKJ@Z
pub unsafe fn PerfpDosError(p0: i32) -> u32 {
    let address = crate::resolve(0x10e5c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(i32) -> u32 = ::core::mem::transmute(address);
    f(p0)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetLangIdFromSzLang@@YAKPEBG@Z
pub unsafe fn GetLangIdFromSzLang(p0: *mut ::core::ffi::c_void) -> u32 {
    let address = crate::resolve(0x10ed4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> u32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?PerfGetLangId@@YAXKEPEAGK@Z
pub unsafe fn PerfGetLangId(p0: u32, p1: u8, p2: *mut ::core::ffi::c_void, p3: u32) -> () {
    let address = crate::resolve(0x1296c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(u32, u8, *mut ::core::ffi::c_void, u32) -> () = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// CFunc | PDB Internal | ABI __cdecl | ?PerflibAllocateMemory@@YAPEAXPEAU_RTL_AVL_TABLE@@K@Z
pub unsafe fn PerflibAllocateMemory(p0: *mut ::core::ffi::c_void, p1: u32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x14f80);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?PerflibciInitialize@@YAEXZ
pub unsafe fn PerflibciInitialize() -> u8 {
    let address = crate::resolve(0x15d50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> u8 = ::core::mem::transmute(address);
    f()
}

/// CFunc | PDB Internal | ABI __cdecl | ?PerflibciValidateCode@@YAKXZ
pub unsafe fn PerflibciValidateCode() -> u32 {
    let address = crate::resolve(0x15dd8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> u32 = ::core::mem::transmute(address);
    f()
}

/// CFunc | PDB Internal | ABI __cdecl | ?PerflibCreateSD@@YAHK@Z
pub unsafe fn PerflibCreateSD(p0: u32) -> i32 {
    let address = crate::resolve(0x16000);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(u32) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?QueryExtensibleData@@YAJPEAU_COLLECT_THREAD_DATA@@@Z
pub unsafe fn QueryExtensibleData(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x189f0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetNextNumberFromList@@YAKPEBGPEAPEBG@Z
pub unsafe fn GetNextNumberFromList(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> u32 {
    let address = crate::resolve(0x19744);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> u32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?OpenExtObjectLibrary@@YAKPEAU_EXT_OBJECT@@@Z
pub unsafe fn OpenExtObjectLibrary(p0: *mut ::core::ffi::c_void) -> u32 {
    let address = crate::resolve(0x1983c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> u32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?MonBuildPerfDataBlock@@YAHPEAU_PERF_DATA_BLOCK@@PEAPEAXKK@Z
pub unsafe fn MonBuildPerfDataBlock(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32, p3: u32) -> i32 {
    let address = crate::resolve(0x19f34);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32, u32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// CFunc | PDB Internal | ABI __cdecl | ?CloseExtObjectLibrary@@YAKPEAU_EXT_OBJECT@@H@Z
pub unsafe fn CloseExtObjectLibrary(p0: *mut ::core::ffi::c_void, p1: i32) -> u32 {
    let address = crate::resolve(0x1a800);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, i32) -> u32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?DestroyPerflibFunctionTimer@@YAKXZ
pub unsafe fn DestroyPerflibFunctionTimer() -> u32 {
    let address = crate::resolve(0x1ab60);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> u32 = ::core::mem::transmute(address);
    f()
}

/// CFunc | PDB Internal | ABI __cdecl | ?ConvertStringAToStringW@@YAKPEADPEAPEAG@Z
pub unsafe fn ConvertStringAToStringW(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> u32 {
    let address = crate::resolve(0x1ae20);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> u32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetManagedApplicationsInternal@@YAKPEAU_GUID@@KKPEAKPEAPEAU_MANAGEDAPPLICATION@@@Z
pub unsafe fn GetManagedApplicationsInternal(p0: *mut ::core::ffi::c_void, p1: u32, p2: u32, p3: *mut ::core::ffi::c_void, p4: *mut ::core::ffi::c_void) -> u32 {
    let address = crate::resolve(0x331b0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32, u32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> u32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4)
}

/// CFunc | PDB Internal | ABI __cdecl | ?InstallApplicationInternal@@YAKPEAU_INSTALLDATA@@@Z
pub unsafe fn InstallApplicationInternal(p0: *mut ::core::ffi::c_void) -> u32 {
    let address = crate::resolve(0x3327c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> u32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?StringDuplicate@@YAPEAGPEBG@Z
pub unsafe fn StringDuplicate(p0: *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x33b84);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?AppmgmtGetHandleForCallingDll@@YAPEAUHINSTANCE__@@XZ
pub unsafe fn AppmgmtGetHandleForCallingDll() -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x341d0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f()
}

/// CFunc | PDB Internal | ABI __cdecl | ?AppmgmtGetUserSid@@YAPEAXPEAX@Z
pub unsafe fn AppmgmtGetUserSid(p0: *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x34208);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?FreeApplicationInfo@@YAXPEAU__MIDL_appmgmt_0004@@@Z
pub unsafe fn FreeApplicationInfo(p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x34328);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?LoadLoadString@@YAHXZ
pub unsafe fn LoadLoadString() -> i32 {
    let address = crate::resolve(0x3437c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> i32 = ::core::mem::transmute(address);
    f()
}

/// CFunc | PDB Internal | ABI __cdecl | ?ReadStringValue@@YAKPEAUHKEY__@@PEBGPEAPEAG@Z
pub unsafe fn ReadStringValue(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> u32 {
    let address = crate::resolve(0x343e8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> u32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ApplyDebugSettings@@YAXXZ
pub unsafe fn ApplyDebugSettings() -> () {
    let address = crate::resolve(0x344a8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> () = ::core::mem::transmute(address);
    f()
}

/// CFunc | PDB Internal | ABI __cdecl | ?DebugLevelOn@@YAHK@Z
pub unsafe fn DebugLevelOn(p0: u32) -> i32 {
    let address = crate::resolve(0x346c8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(u32) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetDebugLogFileName@@YAHPEAGJ@Z
pub unsafe fn GetDebugLogFileName(p0: *mut ::core::ffi::c_void, p1: i32) -> i32 {
    let address = crate::resolve(0x346f4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, i32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?OpenUnicodeLogFile@@YAPEAXPEBG@Z
pub unsafe fn OpenUnicodeLogFile(p0: *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x34730);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?Bind@@YAKXZ
pub unsafe fn Bind() -> u32 {
    let address = crate::resolve(0x34a7c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> u32 = ::core::mem::transmute(address);
    f()
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetBindingHandle@@YAKPEAPEAX@Z
pub unsafe fn GetBindingHandle(p0: *mut ::core::ffi::c_void) -> u32 {
    let address = crate::resolve(0x34bbc);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> u32 = ::core::mem::transmute(address);
    f(p0)
}

/// Method | PDB Internal | ABI __cdecl | ?Install@CEventsBase@@QEAAXKPEBG0@Z
pub unsafe fn CEventsBase_Install(this: *mut CEventsBase, p0: u32, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x34d50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CEventsBase, u32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// Method | PDB Internal | ABI __cdecl | ?Uninstall@CEventsBase@@QEAAXKPEBG0@Z
pub unsafe fn CEventsBase_Uninstall(this: *mut CEventsBase, p0: u32, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x35088);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CEventsBase, u32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// Method | PDB Internal | ABI __cdecl | ?ZAPInstall@CEvents@@QEAAXKPEBG00@Z
pub unsafe fn CEvents_ZAPInstall(this: *mut CEvents, p0: u32, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x35140);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CEvents, u32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(this, p0, p1, p2, p3)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ResizeTempBuffer@@YAPEAGPEAGAEAKK@Z
pub unsafe fn ResizeTempBuffer(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x3cce0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?AllocAndInsertCNode@@YAKAEAVCSList@@PEAPEAGPEAG2PEAKKK3KK@Z
pub unsafe fn AllocAndInsertCNode(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void, p4: *mut ::core::ffi::c_void, p5: u32, p6: u32, p7: *mut ::core::ffi::c_void, p8: u32, p9: u32) -> u32 {
    let address = crate::resolve(0x3f510);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32, u32, *mut ::core::ffi::c_void, u32, u32) -> u32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9)
}

/// CFunc | PDB Internal | ABI __cdecl | ?CleanupConvertNode@@YAXPEAX@Z
pub unsafe fn CleanupConvertNode(p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x3f5e0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?CompStringNode@@YAHPEAX0@Z
pub unsafe fn CompStringNode(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x3f638);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ConvertAListAToNamedBasedW@@YAKPEAU_ACTRL_ALISTA@@AEAVCSList@@HPEAPEAU_ACTRL_ALISTW@@@Z
pub unsafe fn ConvertAListAToNamedBasedW(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: i32, p3: *mut ::core::ffi::c_void) -> u32 {
    let address = crate::resolve(0x3f648);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, i32, *mut ::core::ffi::c_void) -> u32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ConvertAListToNamedBasedW@@YAKPEAU_ACTRL_ALISTW@@AEAVCSList@@@Z
pub unsafe fn ConvertAListToNamedBasedW(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> u32 {
    let address = crate::resolve(0x3f944);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> u32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ConvertAListWToAlistAInplace@@YAKPEAU_ACTRL_ALISTW@@@Z
pub unsafe fn ConvertAListWToAlistAInplace(p0: *mut ::core::ffi::c_void) -> u32 {
    let address = crate::resolve(0x3fa94);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> u32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ConvertAccessRightToAccessMask@@YAXKPEAK@Z
pub unsafe fn ConvertAccessRightToAccessMask(p0: u32, p1: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x3fc44);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(u32, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ConvertExplicitAccessAToExplicitAccessW@@YAKKPEAU_EXPLICIT_ACCESS_A@@PEAPEAU_EXPLICIT_ACCESS_W@@@Z
pub unsafe fn ConvertExplicitAccessAToExplicitAccessW(p0: u32, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> u32 {
    let address = crate::resolve(0x3fc70);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(u32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> u32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ConvertStringWToStringA@@YAKPEAGPEAPEAD@Z
pub unsafe fn ConvertStringWToStringA(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> u32 {
    let address = crate::resolve(0x3fd50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> u32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ConvertTrusteeAToTrusteeW@@YAKPEAU_TRUSTEE_A@@PEAU_TRUSTEE_W@@H@Z
pub unsafe fn ConvertTrusteeAToTrusteeW(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: i32) -> u32 {
    let address = crate::resolve(0x3fe38);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, i32) -> u32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ConvertTrusteeWToTrusteeA@@YAKPEAU_TRUSTEE_W@@PEAPEAU_TRUSTEE_A@@@Z
pub unsafe fn ConvertTrusteeWToTrusteeA(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> u32 {
    let address = crate::resolve(0x3fea8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> u32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetTrusteeWForSid@@YAKPEAXPEAU_TRUSTEE_W@@@Z
pub unsafe fn GetTrusteeWForSid(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> u32 {
    let address = crate::resolve(0x3ffec);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> u32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?TrusteeAllocationSizeAToW@@YAKPEAU_TRUSTEE_A@@@Z
pub unsafe fn TrusteeAllocationSizeAToW(p0: *mut ::core::ffi::c_void) -> u32 {
    let address = crate::resolve(0x40144);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> u32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?StartSeclogonService@@YAKXZ
pub unsafe fn StartSeclogonService() -> u32 {
    let address = crate::resolve(0x45a94);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> u32 = ::core::mem::transmute(address);
    f()
}

/// CFunc | PDB Internal | ABI __cdecl | ?To_SECL_BLOB_A@@YAKPEAXPEAU_SECL_BLOB@@@Z
pub unsafe fn To_SECL_BLOB_A(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> u32 {
    let address = crate::resolve(0x45c7c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> u32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?PerflibciFindInstance@@YAPEAU_PERFLIBCI_INSTANCE_NODE@@PEAU_PERFLIBCI_COUNTERSET_NODE@@PEAGKKH@Z
pub unsafe fn PerflibciFindInstance(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32, p3: u32, p4: i32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x504d8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32, u32, i32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4)
}

/// CFunc | PDB Internal | ABI __cdecl | ?PerflibciFindOutputInstance@@YAPEAU_PERFLIBCI_RED_BLACK_NODE@@PEAU_PERFLIBCI_MULTI_INSTS@@PEAU_PERF_INSTANCE_HEADER@@PEAU_PERF_COUNTER_DATA@@KH@Z
pub unsafe fn PerflibciFindOutputInstance(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: u32, p4: i32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x5071c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32, i32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4)
}

/// CFunc | PDB Internal | ABI __cdecl | ?PerflibciSendCounterUpdateRequest@@YAKPEAU_PERF_QUERY@@PEAU_PERFLIBCI_QUERY_PROVIDER_NODE@@H@Z
pub unsafe fn PerflibciSendCounterUpdateRequest(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: i32) -> u32 {
    let address = crate::resolve(0x508f8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, i32) -> u32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?PerfpSendNotification@@YAKPEAXK0KPEAPEAXPEAK@Z
pub unsafe fn PerfpSendNotification(p0: *mut ::core::ffi::c_void, p1: u32, p2: *mut ::core::ffi::c_void, p3: u32, p4: *mut ::core::ffi::c_void, p5: *mut ::core::ffi::c_void) -> u32 {
    let address = crate::resolve(0x50c88);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> u32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5)
}

/// CFunc | PDB Internal | ABI __cdecl | ?PerfpSendStateLessNotification@@YAKPEBU_GUID@@KPEAXKPEAPEAXPEAK@Z
pub unsafe fn PerfpSendStateLessNotification(p0: *mut ::core::ffi::c_void, p1: u32, p2: *mut ::core::ffi::c_void, p3: u32, p4: *mut ::core::ffi::c_void, p5: *mut ::core::ffi::c_void) -> u32 {
    let address = crate::resolve(0x50d54);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> u32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5)
}

/// CFunc | PDB Internal | ABI __cdecl | ?CleanupV2Resources@@YAEE@Z
pub unsafe fn CleanupV2Resources(p0: u8) -> u8 {
    let address = crate::resolve(0x51040);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(u8) -> u8 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?DisableLibrary@@YAKPEAUHKEY__@@PEAGK@Z
pub unsafe fn DisableLibrary(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32) -> u32 {
    let address = crate::resolve(0x5116c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32) -> u32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetPerfDllFileInfo@@YAJPEBGPEAU_DLL_VALIDATION_DATA@@@Z
pub unsafe fn GetPerfDllFileInfo(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x513ac);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?KillPerflibFunctionTimer@@YAKPEAX@Z
pub unsafe fn KillPerflibFunctionTimer(p0: *mut ::core::ffi::c_void) -> u32 {
    let address = crate::resolve(0x51484);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> u32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?PerflibTimerFunction@@YAKPEAK@Z
pub unsafe fn PerflibTimerFunction(p0: *mut ::core::ffi::c_void) -> u32 {
    let address = crate::resolve(0x51590);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> u32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?PerfpDeleteErrorLogs@@YAXPEAU_ERROR_LOG@@@Z
pub unsafe fn PerfpDeleteErrorLogs(p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x51aa4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?PerfpFindError@@YAPEAU_ERROR_LOG@@KPEAU1@@Z
pub unsafe fn PerfpFindError(p0: u32, p1: *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x51b8c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(u32, *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?PerfpThrottleError@@YAKKPEAUHKEY__@@PEAU_ERROR_LOG@@@Z
pub unsafe fn PerfpThrottleError(p0: u32, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> u32 {
    let address = crate::resolve(0x51d9c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(u32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> u32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?StartPerflibFunctionTimer@@YAPEAXPEAU_OPEN_PROC_WAIT_INFO@@@Z
pub unsafe fn StartPerflibFunctionTimer(p0: *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x51f30);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?PerfpExceptionFilter@@YAKKPEBU_EXCEPTION_POINTERS@@PEAU_EXT_OBJECT@@K@Z
pub unsafe fn PerfpExceptionFilter(p0: u32, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: u32) -> u32 {
    let address = crate::resolve(0x52b40);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(u32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32) -> u32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// CFunc | PDB Internal | ABI __cdecl | ?PerfpExceptionHandler@@YAXK@Z
pub unsafe fn PerfpExceptionHandler(p0: u32) -> () {
    let address = crate::resolve(0x52c30);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(u32) -> () = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ExtpAlignBuffer@@YAKPEADPEAPEADK@Z
pub unsafe fn ExtpAlignBuffer(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32) -> u32 {
    let address = crate::resolve(0x53a40);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32) -> u32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?PerflibciQueryV2Provider@@YAKKPEBGPEAU_EXT_OBJ_LIST@@KPEAPEAXPEAK3@Z
pub unsafe fn PerflibciQueryV2Provider(p0: u32, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: u32, p4: *mut ::core::ffi::c_void, p5: *mut ::core::ffi::c_void, p6: *mut ::core::ffi::c_void) -> u32 {
    let address = crate::resolve(0x54c7c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(u32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> u32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5, p6)
}

/// CFunc | PDB Internal | ABI __cdecl | ?PerfpConvertToCounterSet@@YAKPEAU_PCW_QUERYITEM_BUFFER@@PEAPEAU_PERFLIBCI_MULTI_INSTS@@PEAK@Z
pub unsafe fn PerfpConvertToCounterSet(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> u32 {
    let address = crate::resolve(0x55378);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> u32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?PerfpConvertToMultiCounters@@YAKPEAU_PCW_QUERYITEM_BUFFER@@PEAPEAX@Z
pub unsafe fn PerfpConvertToMultiCounters(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> u32 {
    let address = crate::resolve(0x5541c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> u32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?PerfpConvertToSingleCounter@@YAKPEAU_PCW_QUERYITEM_BUFFER@@PEAPEAX@Z
pub unsafe fn PerfpConvertToSingleCounter(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> u32 {
    let address = crate::resolve(0x55570);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> u32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?PerflibDeleteV2ResourceTable@@YAXXZ
pub unsafe fn PerflibDeleteV2ResourceTable() -> () {
    let address = crate::resolve(0x55604);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> () = ::core::mem::transmute(address);
    f()
}

/// CFunc | PDB Internal | ABI __cdecl | ?PerflibFreeMemory@@YAXPEAU_RTL_AVL_TABLE@@PEAX@Z
pub unsafe fn PerflibFreeMemory(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x55660);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?WctAddEntry@@YAXPEAU_WCT_ENTRY@@@Z
pub unsafe fn WctAddEntry(p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x5a92c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?WctCheckChain@@YAHPEAU_SYSTEM_PROCESS_INFORMATION@@PEAKPEAU_WAITCHAIN_NODE_INFO@@@Z
pub unsafe fn WctCheckChain(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x5ac3c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?WctCompareNode@@YAHPEAU_WAITCHAIN_NODE_INFO@@0@Z
pub unsafe fn WctCompareNode(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x5ad08);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?WctDereferenceEntry@@YAHPEAU_WCT_ENTRY@@@Z
pub unsafe fn WctDereferenceEntry(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x5ad50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?WctFindAndReferenceEntry@@YAPEAU_WCT_ENTRY@@PEAX@Z
pub unsafe fn WctFindAndReferenceEntry(p0: *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x5ad80);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?WctFreeClient@@YAXPEAU_WCT_CLIENT_HANDLE@@@Z
pub unsafe fn WctFreeClient(p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x5ae1c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?WctGetAlpcInfo@@YAKPEAU_WCT_CLIENT_HANDLE@@PEAU_WAITCHAIN_NODE_INFO@@PEAK2@Z
pub unsafe fn WctGetAlpcInfo(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void) -> u32 {
    let address = crate::resolve(0x5ae5c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> u32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// CFunc | PDB Internal | ABI __cdecl | ?WctGetCOMInfo@@YAKPEAU_WCT_CLIENT_HANDLE@@PEAU_SYSTEM_PROCESS_INFORMATION@@KPEAU_WAITCHAIN_NODE_INFO@@PEAK3PEAU_WCT_LOCK_CONTEXT@@@Z
pub unsafe fn WctGetCOMInfo(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32, p3: *mut ::core::ffi::c_void, p4: *mut ::core::ffi::c_void, p5: *mut ::core::ffi::c_void, p6: *mut ::core::ffi::c_void) -> u32 {
    let address = crate::resolve(0x5afa4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> u32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5, p6)
}

/// CFunc | PDB Internal | ABI __cdecl | ?WctGetCOMServerInfo@@YAXPEAU_WCT_CLIENT_HANDLE@@PEAU_SYSTEM_PROCESS_INFORMATION@@PEAK2@Z
pub unsafe fn WctGetCOMServerInfo(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x5b20c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// CFunc | PDB Internal | ABI __cdecl | ?WctGetComServerActivationInfo@@YAKPEAU_WCT_CLIENT_HANDLE@@PEAU_WCT_LOCK_CONTEXT@@PEAU_WAITCHAIN_NODE_INFO@@PEAK@Z
pub unsafe fn WctGetComServerActivationInfo(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void) -> u32 {
    let address = crate::resolve(0x5b3c8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> u32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// CFunc | PDB Internal | ABI __cdecl | ?WctGetCritSecInfo@@YAKPEAU_WCT_CLIENT_HANDLE@@PEAXKPEAU_WAITCHAIN_NODE_INFO@@PEAK3@Z
pub unsafe fn WctGetCritSecInfo(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32, p3: *mut ::core::ffi::c_void, p4: *mut ::core::ffi::c_void, p5: *mut ::core::ffi::c_void) -> u32 {
    let address = crate::resolve(0x5b450);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> u32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5)
}

/// CFunc | PDB Internal | ABI __cdecl | ?WctGetCurrentModule@@YAPEAUHINSTANCE__@@XZ
pub unsafe fn WctGetCurrentModule() -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x5b580);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f()
}

/// CFunc | PDB Internal | ABI __cdecl | ?WctGetLockInfo@@YAKPEAU_WCT_ENTRY@@KPEAU_WCT_CLIENT_HANDLE@@PEAU_WCT_LOCK_CONTEXT@@KPEAU_SYSTEM_PROCESS_INFORMATION@@P6APEAUHWND__@@K@ZPEAU_WAITCHAIN_NODE_INFO@@PEAK6@Z
pub unsafe fn WctGetLockInfo(p0: *mut ::core::ffi::c_void, p1: u32, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void, p4: u32, p5: *mut ::core::ffi::c_void, p6: *mut ::core::ffi::c_void, p7: *mut ::core::ffi::c_void, p8: *mut ::core::ffi::c_void, p9: *mut ::core::ffi::c_void) -> u32 {
    let address = crate::resolve(0x5b5b0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> u32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9)
}

/// CFunc | PDB Internal | ABI __cdecl | ?WctGetMutantInfo@@YAKPEAXPEAU_WAITCHAIN_NODE_INFO@@PEAK2@Z
pub unsafe fn WctGetMutantInfo(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void) -> u32 {
    let address = crate::resolve(0x5bb0c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> u32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// CFunc | PDB Internal | ABI __cdecl | ?WctGetObjectInfo@@YAKPEAU_WCT_CLIENT_HANDLE@@PEAXPEAPEAXPEAW4_WCT_OBJECT_TYPE@@@Z
pub unsafe fn WctGetObjectInfo(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void) -> u32 {
    let address = crate::resolve(0x5bca4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> u32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// CFunc | PDB Internal | ABI __cdecl | ?WctGetSmbInfo@@YAKPEAU_WCT_CLIENT_HANDLE@@PEAU_WAITCHAIN_NODE_INFO@@PEAK2@Z
pub unsafe fn WctGetSmbInfo(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void) -> u32 {
    let address = crate::resolve(0x5bf38);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> u32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// CFunc | PDB Internal | ABI __cdecl | ?WctGetSocketInfo@@YAKPEAU_WCT_CLIENT_HANDLE@@PEAU_WAITCHAIN_NODE_INFO@@PEAK2@Z
pub unsafe fn WctGetSocketInfo(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void) -> u32 {
    let address = crate::resolve(0x5c088);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> u32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// CFunc | PDB Internal | ABI __cdecl | ?WctGetThreadInfo@@YAKKPEAU_SYSTEM_PROCESS_INFORMATION@@PEAU_WAITCHAIN_NODE_INFO@@PEAU_WCT_CLIENT_HANDLE@@@Z
pub unsafe fn WctGetThreadInfo(p0: u32, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void) -> u32 {
    let address = crate::resolve(0x5c240);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(u32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> u32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// CFunc | PDB Internal | ABI __cdecl | ?WctGetThreadWaitChain@@YAKPEAU_WCT_ENTRY@@KKPEAKPEAU_WAITCHAIN_NODE_INFO@@PEAH@Z
pub unsafe fn WctGetThreadWaitChain(p0: *mut ::core::ffi::c_void, p1: u32, p2: u32, p3: *mut ::core::ffi::c_void, p4: *mut ::core::ffi::c_void, p5: *mut ::core::ffi::c_void) -> u32 {
    let address = crate::resolve(0x5c370);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32, u32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> u32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5)
}

/// CFunc | PDB Internal | ABI __cdecl | ?WctGetThreadWaitChainWorker@@YAKPEAX@Z
pub unsafe fn WctGetThreadWaitChainWorker(p0: *mut ::core::ffi::c_void) -> u32 {
    let address = crate::resolve(0x5c8f0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> u32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?WctInitClient@@YAKKKPEAU_WCT_CLIENT_HANDLE@@@Z
pub unsafe fn WctInitClient(p0: u32, p1: u32, p2: *mut ::core::ffi::c_void) -> u32 {
    let address = crate::resolve(0x5ca70);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(u32, u32, *mut ::core::ffi::c_void) -> u32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?WctInitPackage@@YAHXZ
pub unsafe fn WctInitPackage() -> i32 {
    let address = crate::resolve(0x5cb38);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> i32 = ::core::mem::transmute(address);
    f()
}

/// CFunc | PDB Internal | ABI __cdecl | ?WctIsRpcssPid@@YAHK@Z
pub unsafe fn WctIsRpcssPid(p0: u32) -> i32 {
    let address = crate::resolve(0x5cc40);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(u32) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?WctIsWow64@@YAHPEAX@Z
pub unsafe fn WctIsWow64(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x5cd74);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?WctLoadUser32@@YAKPEAPEAUHINSTANCE__@@PEAP6APEAUHWND__@@K@Z@Z
pub unsafe fn WctLoadUser32(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> u32 {
    let address = crate::resolve(0x5cdb4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> u32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?WctRemoveEntry@@YAPEAU_WCT_ENTRY@@PEAX@Z
pub unsafe fn WctRemoveEntry(p0: *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x5ce50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?WctCleanupWinsock@@YAXXZ
pub unsafe fn WctCleanupWinsock() -> () {
    let address = crate::resolve(0x5d484);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> () = ::core::mem::transmute(address);
    f()
}

/// CFunc | PDB Internal | ABI __cdecl | ?WctCreateSystemSnapshot@@YAKPEAPEAU_SYSTEM_PROCESS_INFORMATION@@@Z
pub unsafe fn WctCreateSystemSnapshot(p0: *mut ::core::ffi::c_void) -> u32 {
    let address = crate::resolve(0x5d4c0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> u32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?WctGetThreadWaitStatus@@YAKKKPEAU_SYSTEM_PROCESS_INFORMATION@@PEAU_SYSTEM_EXTENDED_THREAD_INFORMATION@@@Z
pub unsafe fn WctGetThreadWaitStatus(p0: u32, p1: u32, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void) -> u32 {
    let address = crate::resolve(0x5d5b4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(u32, u32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> u32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// CFunc | PDB Internal | ABI __cdecl | ?WctInitWinsock@@YAHXZ
pub unsafe fn WctInitWinsock() -> i32 {
    let address = crate::resolve(0x5d660);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> i32 = ::core::mem::transmute(address);
    f()
}

/// CFunc | PDB Internal | ABI __cdecl | ?ScMapRpcError@@YAKKK@Z
pub unsafe fn ScMapRpcError(p0: u32, p1: u32) -> u32 {
    let address = crate::resolve(0x5dbe4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(u32, u32) -> u32 = ::core::mem::transmute(address);
    f(p0, p1)
}

