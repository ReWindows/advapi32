//! FFI bindings for `utilities`.
#![allow(non_snake_case, non_camel_case_types, dead_code)]

use crate::handles::*;

#[cfg_attr(target_os = "windows", link(name = "advapi32", kind = "raw-dylib"))]
unsafe extern "C" {
    /// CFunc | PE Export | ABI __cdecl | ?I_ScGetCurrentGroupStateW@@YAKPEAUSC_HANDLE__@@PEAGPEAK@Z
    #[link_name = "?I_ScGetCurrentGroupStateW@@YAKPEAUSC_HANDLE__@@PEAGPEAK@Z"]
    pub fn I_ScGetCurrentGroupStateW(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> u32;

}

/// CFunc | PDB Internal | ABI __cdecl | ?LoadUser32Funcs@@YAHXZ
pub unsafe fn LoadUser32Funcs() -> i32 {
    let address = crate::resolve(0x1a50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> i32 = ::core::mem::transmute(address);
    f()
}

/// Ctor | PDB Internal | ABI __cdecl | ??0CLoadMsi@@QEAA@AEAK@Z
pub unsafe fn CLoadMsi_CLoadMsi(p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x1bbc);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?CreateProcessWithLogonCommonW@@YAHPEAXPEBG11K1PEAGK01PEAU_STARTUPINFOW@@PEAU_PROCESS_INFORMATION@@@Z
pub unsafe fn CreateProcessWithLogonCommonW(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void, p4: u32, p5: *mut ::core::ffi::c_void, p6: *mut ::core::ffi::c_void, p7: u32, p8: *mut ::core::ffi::c_void, p9: *mut ::core::ffi::c_void, p10: *mut ::core::ffi::c_void, p11: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x1ee8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11)
}

/// CFunc | PDB Internal | ABI __cdecl | ?c_SeclCreateProcessWithLogonW@@YAKPEAU_SECL_SLI@@PEAU_SECL_SLRI@@@Z
pub unsafe fn c_SeclCreateProcessWithLogonW(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> u32 {
    let address = crate::resolve(0x2cbc);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> u32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?SetupLocalRPCSecurity@@YAKPEAX@Z
pub unsafe fn SetupLocalRPCSecurity(p0: *mut ::core::ffi::c_void) -> u32 {
    let address = crate::resolve(0x2dbc);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> u32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?StartInfo_To_SECL_STARTUPINFOW@@YAKPEAU_STARTUPINFOW@@PEAU_SECL_STARTUPINFOW@@@Z
pub unsafe fn StartInfo_To_SECL_STARTUPINFOW(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> u32 {
    let address = crate::resolve(0x2eb0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> u32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?To_SECL_BLOB_W@@YAKPEAXPEAU_SECL_BLOB@@@Z
pub unsafe fn To_SECL_BLOB_W(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> u32 {
    let address = crate::resolve(0x2f44);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> u32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?PerflibciOpenKey@@YAKPEAUHKEY__@@PEBGKPEAPEAU1@@Z
pub unsafe fn PerflibciOpenKey(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32, p3: *mut ::core::ffi::c_void) -> u32 {
    let address = crate::resolve(0x4910);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void) -> u32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// CFunc | PDB Internal | ABI __cdecl | ?PerflibCreateSD@@YAHK@Z
pub unsafe fn PerflibCreateSD(p0: u32) -> i32 {
    let address = crate::resolve(0x49a4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(u32) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?PerflibciLocalWaitForMutex@@YAKPEAX@Z
pub unsafe fn PerflibciLocalWaitForMutex(p0: *mut ::core::ffi::c_void) -> u32 {
    let address = crate::resolve(0x4cc4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> u32 = ::core::mem::transmute(address);
    f(p0)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetPerflibKeyValue@@YAJPEBGKKPEAXK1PEAPEAUHKEY__@@@Z
pub unsafe fn GetPerflibKeyValue(p0: *mut ::core::ffi::c_void, p1: u32, p2: u32, p3: *mut ::core::ffi::c_void, p4: u32, p5: *mut ::core::ffi::c_void, p6: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x4cdc);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32, u32, *mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5, p6)
}

/// CFunc | PDB Internal | ABI __cdecl | ?PerflibciEnsurePerflibV2StringTable@@YAKKGPEAPEAEPEAK@Z
pub unsafe fn PerflibciEnsurePerflibV2StringTable(p0: u32, p1: u16, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void) -> u32 {
    let address = crate::resolve(0x5040);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(u32, u16, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> u32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// CFunc | PDB Internal | ABI __cdecl | ?PerflibciLoadString@@YAKPEAPEAUHINSTANCE__@@PEAU_PERFLIBCI_PROVIDER_NODE@@KKPEAGPEAK@Z
pub unsafe fn PerflibciLoadString(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32, p3: u32, p4: *mut ::core::ffi::c_void, p5: *mut ::core::ffi::c_void) -> u32 {
    let address = crate::resolve(0x5ef0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32, u32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> u32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetLangIdFromSzLang@@YAKPEBG@Z
pub unsafe fn GetLangIdFromSzLang(p0: *mut ::core::ffi::c_void) -> u32 {
    let address = crate::resolve(0x6144);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> u32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?PerflibciEnsureCounterSetList@@YAKXZ
pub unsafe fn PerflibciEnsureCounterSetList() -> u32 {
    let address = crate::resolve(0x653c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> u32 = ::core::mem::transmute(address);
    f()
}

/// CFunc | PDB Internal | ABI __cdecl | ?PerflibciCloseKey@@YAKPEAUHKEY__@@@Z
pub unsafe fn PerflibciCloseKey(p0: *mut ::core::ffi::c_void) -> u32 {
    let address = crate::resolve(0x67dc);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> u32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?PerflibciExpandPath@@YAKPEAPEAG@Z
pub unsafe fn PerflibciExpandPath(p0: *mut ::core::ffi::c_void) -> u32 {
    let address = crate::resolve(0x6808);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> u32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?PerfGetNames@@YAJKPEBU_UNICODE_STRING@@0PEAEPEAK2PEBG@Z
pub unsafe fn PerfGetNames(p0: u32, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void, p4: *mut ::core::ffi::c_void, p5: *mut ::core::ffi::c_void, p6: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x6884);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(u32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5, p6)
}

/// CFunc | PDB Internal | ABI __cdecl | ?PerflibciBuildProvider@@YAPEAU_PERFLIBCI_PROVIDER_NODE@@PEAUHKEY__@@PEAGPEAK@Z
pub unsafe fn PerflibciBuildProvider(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x8ef0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?PerflibciQueryValue@@YAKPEAUHKEY__@@PEBGPEAK2PEAE@Z
pub unsafe fn PerflibciQueryValue(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void, p4: *mut ::core::ffi::c_void) -> u32 {
    let address = crate::resolve(0x9280);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> u32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4)
}

/// CFunc | PDB Internal | ABI __cdecl | ?PerflibciHeapFree@@YAHPEAX@Z
pub unsafe fn PerflibciHeapFree(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x940c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?PerflibciBuildCounterSet@@YAPEAU_PERFLIBCI_COUNTERSET_NODE@@PEAUHKEY__@@PEAGPEAKPEAU_PERFLIBCI_PROVIDER_NODE@@@Z
pub unsafe fn PerflibciBuildCounterSet(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x9440);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// CFunc | PDB Internal | ABI __cdecl | ?OpenExtensibleObjects@@YAXXZ
pub unsafe fn OpenExtensibleObjects() -> () {
    let address = crate::resolve(0xb8d0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> () = ::core::mem::transmute(address);
    f()
}

/// CFunc | PDB Internal | ABI __cdecl | ?PerflibciInsertRedBlackNode@@YAXPEAPEAU_PERFLIBCI_RED_BLACK_NODE@@PEAU1@@Z
pub unsafe fn PerflibciInsertRedBlackNode(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0xc288);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?PerflibciGuidFromString@@YAKPEAGPEAU_GUID@@@Z
pub unsafe fn PerflibciGuidFromString(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> u32 {
    let address = crate::resolve(0xc390);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> u32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?AllocateAndInitializeExtObject@@YAPEAU_EXT_OBJECT@@PEAUHKEY__@@0PEAU_UNICODE_STRING@@@Z
pub unsafe fn AllocateAndInitializeExtObject(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0xc7a0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?PrivateRegQueryValueExT@@YAJPEAUHKEY__@@PEAXPEAK2PEAE2H@Z
pub unsafe fn PrivateRegQueryValueExT(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void, p4: *mut ::core::ffi::c_void, p5: *mut ::core::ffi::c_void, p6: i32) -> i32 {
    let address = crate::resolve(0xd9e0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, i32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5, p6)
}

/// CFunc | PDB Internal | ABI __cdecl | ?PerfpDosError@@YAKJ@Z
pub unsafe fn PerfpDosError(p0: i32) -> u32 {
    let address = crate::resolve(0xdc0c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(i32) -> u32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?PerflibciRotateLeft@@YAXPEAPEAU_PERFLIBCI_RED_BLACK_NODE@@PEAU1@@Z
pub unsafe fn PerflibciRotateLeft(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0xde18);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?PerflibciFindProvider@@YAPEAU_PERFLIBCI_PROVIDER_NODE@@PEAU_GUID@@PEBG1H@Z
pub unsafe fn PerflibciFindProvider(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: i32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0xde68);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, i32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// CFunc | PDB Internal | ABI __cdecl | ?PerflibciLocalReleaseMutex@@YAKPEAX@Z
pub unsafe fn PerflibciLocalReleaseMutex(p0: *mut ::core::ffi::c_void) -> u32 {
    let address = crate::resolve(0xe168);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> u32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?PerflibciRotateRight@@YAXPEAPEAU_PERFLIBCI_RED_BLACK_NODE@@PEAU1@@Z
pub unsafe fn PerflibciRotateRight(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0xe710);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?PerfRegQueryValueEx@@YAJPEAUHKEY__@@PEBU_UNICODE_STRING@@1PEAK2PEAE22@Z
pub unsafe fn PerfRegQueryValueEx(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void, p4: *mut ::core::ffi::c_void, p5: *mut ::core::ffi::c_void, p6: *mut ::core::ffi::c_void, p7: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0xe818);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5, p6, p7)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetQueryType@@YAKPEAG@Z
pub unsafe fn GetQueryType(p0: *mut ::core::ffi::c_void) -> u32 {
    let address = crate::resolve(0xecbc);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> u32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?PerfOpenKey@@YAKPEAUHKEY__@@@Z
pub unsafe fn PerfOpenKey(p0: *mut ::core::ffi::c_void) -> u32 {
    let address = crate::resolve(0xee50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> u32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?PerflibciGetKeyPerflib@@YAPEAUHKEY__@@XZ
pub unsafe fn PerflibciGetKeyPerflib() -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x10144);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f()
}

/// CFunc | PDB Internal | ABI __cdecl | ?QueryExtensibleData@@YAJPEAU_COLLECT_THREAD_DATA@@@Z
pub unsafe fn QueryExtensibleData(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x10d9c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetNextNumberFromList@@YAKPEBGPEAPEBG@Z
pub unsafe fn GetNextNumberFromList(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> u32 {
    let address = crate::resolve(0x111bc);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> u32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?MonBuildPerfDataBlock@@YAHPEAU_PERF_DATA_BLOCK@@PEAPEAXKK@Z
pub unsafe fn MonBuildPerfDataBlock(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32, p3: u32) -> i32 {
    let address = crate::resolve(0x1124c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32, u32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// CFunc | PDB Internal | ABI __cdecl | ?PerflibciSetObjectsValidityState@@YAXE@Z
pub unsafe fn PerflibciSetObjectsValidityState(p0: u8) -> () {
    let address = crate::resolve(0x11614);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(u8) -> () = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?OpenExtObjectLibrary@@YAKPEAU_EXT_OBJECT@@@Z
pub unsafe fn OpenExtObjectLibrary(p0: *mut ::core::ffi::c_void) -> u32 {
    let address = crate::resolve(0x11654);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> u32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?PerflibAllocateMemory@@YAPEAXPEAU_RTL_AVL_TABLE@@K@Z
pub unsafe fn PerflibAllocateMemory(p0: *mut ::core::ffi::c_void, p1: u32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x12950);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?PerflibciInitialize@@YAEXZ
pub unsafe fn PerflibciInitialize() -> u8 {
    let address = crate::resolve(0x134e4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> u8 = ::core::mem::transmute(address);
    f()
}

/// CFunc | PDB Internal | ABI __cdecl | ?PerflibciValidateCode@@YAKXZ
pub unsafe fn PerflibciValidateCode() -> u32 {
    let address = crate::resolve(0x13564);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> u32 = ::core::mem::transmute(address);
    f()
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetManagedApplicationsInternal@@YAKPEAU_GUID@@KKPEAKPEAPEAU_MANAGEDAPPLICATION@@@Z
pub unsafe fn GetManagedApplicationsInternal(p0: *mut ::core::ffi::c_void, p1: u32, p2: u32, p3: *mut ::core::ffi::c_void, p4: *mut ::core::ffi::c_void) -> u32 {
    let address = crate::resolve(0x29538);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32, u32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> u32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4)
}

/// CFunc | PDB Internal | ABI __cdecl | ?InstallApplicationInternal@@YAKPEAU_INSTALLDATA@@@Z
pub unsafe fn InstallApplicationInternal(p0: *mut ::core::ffi::c_void) -> u32 {
    let address = crate::resolve(0x295fc);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> u32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?StringDuplicate@@YAPEAGPEBG@Z
pub unsafe fn StringDuplicate(p0: *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x29ef8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?AppmgmtGetHandleForCallingDll@@YAPEAUHINSTANCE__@@XZ
pub unsafe fn AppmgmtGetHandleForCallingDll() -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x2a540);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f()
}

/// CFunc | PDB Internal | ABI __cdecl | ?AppmgmtGetUserSid@@YAPEAXPEAX@Z
pub unsafe fn AppmgmtGetUserSid(p0: *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x2a570);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?FreeApplicationInfo@@YAXPEAU__MIDL_appmgmt_0004@@@Z
pub unsafe fn FreeApplicationInfo(p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x2a68c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?LoadLoadString@@YAHXZ
pub unsafe fn LoadLoadString() -> i32 {
    let address = crate::resolve(0x2a6dc);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> i32 = ::core::mem::transmute(address);
    f()
}

/// CFunc | PDB Internal | ABI __cdecl | ?ReadStringValue@@YAKPEAUHKEY__@@PEBGPEAPEAG@Z
pub unsafe fn ReadStringValue(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> u32 {
    let address = crate::resolve(0x2a740);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> u32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ApplyDebugSettings@@YAXXZ
pub unsafe fn ApplyDebugSettings() -> () {
    let address = crate::resolve(0x2a7fc);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> () = ::core::mem::transmute(address);
    f()
}

/// CFunc | PDB Internal | ABI __cdecl | ?DebugLevelOn@@YAHK@Z
pub unsafe fn DebugLevelOn(p0: u32) -> i32 {
    let address = crate::resolve(0x2aa18);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(u32) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetDebugLogFileName@@YAHPEAGJ@Z
pub unsafe fn GetDebugLogFileName(p0: *mut ::core::ffi::c_void, p1: i32) -> i32 {
    let address = crate::resolve(0x2aa3c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, i32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?OpenUnicodeLogFile@@YAPEAXPEBG@Z
pub unsafe fn OpenUnicodeLogFile(p0: *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x2aa70);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?Bind@@YAKXZ
pub unsafe fn Bind() -> u32 {
    let address = crate::resolve(0x2adb4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> u32 = ::core::mem::transmute(address);
    f()
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetBindingHandle@@YAKPEAPEAX@Z
pub unsafe fn GetBindingHandle(p0: *mut ::core::ffi::c_void) -> u32 {
    let address = crate::resolve(0x2aef0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> u32 = ::core::mem::transmute(address);
    f(p0)
}

/// Method | PDB Internal | ABI __cdecl | ?Install@CEventsBase@@QEAAXKPEBG0@Z
pub unsafe fn CEventsBase_Install(this: *mut CEventsBase, p0: u32, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x2b07c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CEventsBase, u32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// Method | PDB Internal | ABI __cdecl | ?Uninstall@CEventsBase@@QEAAXKPEBG0@Z
pub unsafe fn CEventsBase_Uninstall(this: *mut CEventsBase, p0: u32, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x2b3a8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CEventsBase, u32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// Method | PDB Internal | ABI __cdecl | ?ZAPInstall@CEvents@@QEAAXKPEBG00@Z
pub unsafe fn CEvents_ZAPInstall(this: *mut CEvents, p0: u32, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x2b45c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CEvents, u32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(this, p0, p1, p2, p3)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ResizeTempBuffer@@YAPEAGPEAGAEAKK@Z
pub unsafe fn ResizeTempBuffer(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x33408);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?AllocAndInsertCNode@@YAKAEAVCSList@@PEAPEAGPEAG2PEAKKK3KK@Z
pub unsafe fn AllocAndInsertCNode(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void, p4: *mut ::core::ffi::c_void, p5: u32, p6: u32, p7: *mut ::core::ffi::c_void, p8: u32, p9: u32) -> u32 {
    let address = crate::resolve(0x35c2c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32, u32, *mut ::core::ffi::c_void, u32, u32) -> u32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9)
}

/// CFunc | PDB Internal | ABI __cdecl | ?CleanupConvertNode@@YAXPEAX@Z
pub unsafe fn CleanupConvertNode(p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x35cf0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?CompStringNode@@YAHPEAX0@Z
pub unsafe fn CompStringNode(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x35d40);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ConvertAListAToNamedBasedW@@YAKPEAU_ACTRL_ALISTA@@AEAVCSList@@HPEAPEAU_ACTRL_ALISTW@@@Z
pub unsafe fn ConvertAListAToNamedBasedW(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: i32, p3: *mut ::core::ffi::c_void) -> u32 {
    let address = crate::resolve(0x35d4c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, i32, *mut ::core::ffi::c_void) -> u32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ConvertAListToNamedBasedW@@YAKPEAU_ACTRL_ALISTW@@AEAVCSList@@@Z
pub unsafe fn ConvertAListToNamedBasedW(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> u32 {
    let address = crate::resolve(0x36044);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> u32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ConvertAListWToAlistAInplace@@YAKPEAU_ACTRL_ALISTW@@@Z
pub unsafe fn ConvertAListWToAlistAInplace(p0: *mut ::core::ffi::c_void) -> u32 {
    let address = crate::resolve(0x3618c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> u32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ConvertAccessRightToAccessMask@@YAXKPEAK@Z
pub unsafe fn ConvertAccessRightToAccessMask(p0: u32, p1: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x36338);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(u32, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ConvertExplicitAccessAToExplicitAccessW@@YAKKPEAU_EXPLICIT_ACCESS_A@@PEAPEAU_EXPLICIT_ACCESS_W@@@Z
pub unsafe fn ConvertExplicitAccessAToExplicitAccessW(p0: u32, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> u32 {
    let address = crate::resolve(0x3635c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(u32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> u32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ConvertStringAToStringW@@YAKPEADPEAPEAG@Z
pub unsafe fn ConvertStringAToStringW(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> u32 {
    let address = crate::resolve(0x36434);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> u32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ConvertStringWToStringA@@YAKPEAGPEAPEAD@Z
pub unsafe fn ConvertStringWToStringA(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> u32 {
    let address = crate::resolve(0x3650c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> u32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ConvertTrusteeAToTrusteeW@@YAKPEAU_TRUSTEE_A@@PEAU_TRUSTEE_W@@H@Z
pub unsafe fn ConvertTrusteeAToTrusteeW(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: i32) -> u32 {
    let address = crate::resolve(0x365e8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, i32) -> u32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ConvertTrusteeWToTrusteeA@@YAKPEAU_TRUSTEE_W@@PEAPEAU_TRUSTEE_A@@@Z
pub unsafe fn ConvertTrusteeWToTrusteeA(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> u32 {
    let address = crate::resolve(0x36654);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> u32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetTrusteeWForSid@@YAKPEAXPEAU_TRUSTEE_W@@@Z
pub unsafe fn GetTrusteeWForSid(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> u32 {
    let address = crate::resolve(0x36794);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> u32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?TrusteeAllocationSizeAToW@@YAKPEAU_TRUSTEE_A@@@Z
pub unsafe fn TrusteeAllocationSizeAToW(p0: *mut ::core::ffi::c_void) -> u32 {
    let address = crate::resolve(0x368d8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> u32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?StartSeclogonService@@YAKXZ
pub unsafe fn StartSeclogonService() -> u32 {
    let address = crate::resolve(0x3dc08);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> u32 = ::core::mem::transmute(address);
    f()
}

/// CFunc | PDB Internal | ABI __cdecl | ?To_SECL_BLOB_A@@YAKPEAXPEAU_SECL_BLOB@@@Z
pub unsafe fn To_SECL_BLOB_A(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> u32 {
    let address = crate::resolve(0x3dde4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> u32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?PerflibciFindInstance@@YAPEAU_PERFLIBCI_INSTANCE_NODE@@PEAU_PERFLIBCI_COUNTERSET_NODE@@PEAGKKH@Z
pub unsafe fn PerflibciFindInstance(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32, p3: u32, p4: i32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x47454);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32, u32, i32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4)
}

/// CFunc | PDB Internal | ABI __cdecl | ?PerflibciFindOutputInstance@@YAPEAU_PERFLIBCI_RED_BLACK_NODE@@PEAU_PERFLIBCI_MULTI_INSTS@@PEAU_PERF_INSTANCE_HEADER@@PEAU_PERF_COUNTER_DATA@@KH@Z
pub unsafe fn PerflibciFindOutputInstance(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: u32, p4: i32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x4766c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32, i32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4)
}

/// CFunc | PDB Internal | ABI __cdecl | ?PerflibciInitDataProperties@@YAXPEAU_PERFLIBCI_QUERY_PROVIDER_NODE@@PEAU_PERF_COUNTER_IDENTIFIER@@PEAU_PERFLIBCI_DATABLOCK@@@Z
pub unsafe fn PerflibciInitDataProperties(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x47820);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?PerflibciNotifyQuery@@YAXPEAU_PERF_QUERY@@@Z
pub unsafe fn PerflibciNotifyQuery(p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x4795c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?PerflibciReindexQuery@@YAXPEAU_PERF_QUERY@@@Z
pub unsafe fn PerflibciReindexQuery(p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x47a14);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?PerflibciSendCounterUpdateRequest@@YAKPEAU_PERF_QUERY@@PEAU_PERFLIBCI_QUERY_PROVIDER_NODE@@H@Z
pub unsafe fn PerflibciSendCounterUpdateRequest(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: i32) -> u32 {
    let address = crate::resolve(0x47c34);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, i32) -> u32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?PerflibciWildcardInstance@@YAEPEBG@Z
pub unsafe fn PerflibciWildcardInstance(p0: *mut ::core::ffi::c_void) -> u8 {
    let address = crate::resolve(0x47fbc);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> u8 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?PerflibiIsEqualCounter@@YAEPEAU_PERF_COUNTER_IDENTIFIER@@0@Z
pub unsafe fn PerflibiIsEqualCounter(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> u8 {
    let address = crate::resolve(0x47fe4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> u8 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?PerfpBoostPriority@@YAEJPEAJ@Z
pub unsafe fn PerfpBoostPriority(p0: i32, p1: *mut ::core::ffi::c_void) -> u8 {
    let address = crate::resolve(0x48054);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(i32, *mut ::core::ffi::c_void) -> u8 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?PerfpCreateProvider@@YAKPEAPEAU_PERFLIBCI_QUERY_PROVIDER_NODE@@PEAU_PERFLIBCI_COUNTERSET_NODE@@PEAU_PERF_QUERY@@@Z
pub unsafe fn PerfpCreateProvider(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> u32 {
    let address = crate::resolve(0x480c0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> u32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?PerfpSendNotification@@YAKPEAXK0KPEAPEAXPEAK@Z
pub unsafe fn PerfpSendNotification(p0: *mut ::core::ffi::c_void, p1: u32, p2: *mut ::core::ffi::c_void, p3: u32, p4: *mut ::core::ffi::c_void, p5: *mut ::core::ffi::c_void) -> u32 {
    let address = crate::resolve(0x48228);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> u32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5)
}

/// CFunc | PDB Internal | ABI __cdecl | ?PerfpSendStateLessNotification@@YAKPEBU_GUID@@KPEAXKPEAPEAXPEAK@Z
pub unsafe fn PerfpSendStateLessNotification(p0: *mut ::core::ffi::c_void, p1: u32, p2: *mut ::core::ffi::c_void, p3: u32, p4: *mut ::core::ffi::c_void, p5: *mut ::core::ffi::c_void) -> u32 {
    let address = crate::resolve(0x482f0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> u32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5)
}

/// CFunc | PDB Internal | ABI __cdecl | ?CleanupV2Resources@@YAEE@Z
pub unsafe fn CleanupV2Resources(p0: u8) -> u8 {
    let address = crate::resolve(0x4a304);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(u8) -> u8 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?DestroyPerflibFunctionTimer@@YAKXZ
pub unsafe fn DestroyPerflibFunctionTimer() -> u32 {
    let address = crate::resolve(0x4a558);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> u32 = ::core::mem::transmute(address);
    f()
}

/// CFunc | PDB Internal | ABI __cdecl | ?DisableLibrary@@YAKPEAUHKEY__@@PEAGK@Z
pub unsafe fn DisableLibrary(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32) -> u32 {
    let address = crate::resolve(0x4a6f4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32) -> u32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?DisablePerfLibrary@@YAKPEAU_EXT_OBJECT@@K@Z
pub unsafe fn DisablePerfLibrary(p0: *mut ::core::ffi::c_void, p1: u32) -> u32 {
    let address = crate::resolve(0x4a7f8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32) -> u32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetPerfDllFileInfo@@YAJPEBGPEAU_DLL_VALIDATION_DATA@@@Z
pub unsafe fn GetPerfDllFileInfo(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x4a82c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?KillPerflibFunctionTimer@@YAKPEAX@Z
pub unsafe fn KillPerflibFunctionTimer(p0: *mut ::core::ffi::c_void) -> u32 {
    let address = crate::resolve(0x4a900);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> u32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?PerflibTimerFunction@@YAKPEAK@Z
pub unsafe fn PerflibTimerFunction(p0: *mut ::core::ffi::c_void) -> u32 {
    let address = crate::resolve(0x4aa00);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> u32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?PerfpDeleteErrorLogs@@YAXPEAU_ERROR_LOG@@@Z
pub unsafe fn PerfpDeleteErrorLogs(p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x4af34);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?PerfpFindError@@YAPEAU_ERROR_LOG@@KPEAU1@@Z
pub unsafe fn PerfpFindError(p0: u32, p1: *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x4b018);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(u32, *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?PerfpThrottleError@@YAKKPEAUHKEY__@@PEAU_ERROR_LOG@@@Z
pub unsafe fn PerfpThrottleError(p0: u32, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> u32 {
    let address = crate::resolve(0x4b224);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(u32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> u32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?StartPerflibFunctionTimer@@YAPEAXPEAU_OPEN_PROC_WAIT_INFO@@@Z
pub unsafe fn StartPerflibFunctionTimer(p0: *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x4b3ac);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?PerfGetLangId@@YAXKEPEAGK@Z
pub unsafe fn PerfGetLangId(p0: u32, p1: u8, p2: *mut ::core::ffi::c_void, p3: u32) -> () {
    let address = crate::resolve(0x4bafc);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(u32, u8, *mut ::core::ffi::c_void, u32) -> () = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// CFunc | PDB Internal | ABI __cdecl | ?PerfpExceptionFilter@@YAKKPEBU_EXCEPTION_POINTERS@@PEAU_EXT_OBJECT@@K@Z
pub unsafe fn PerfpExceptionFilter(p0: u32, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: u32) -> u32 {
    let address = crate::resolve(0x4be74);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(u32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32) -> u32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// CFunc | PDB Internal | ABI __cdecl | ?PerfpExceptionHandler@@YAXK@Z
pub unsafe fn PerfpExceptionHandler(p0: u32) -> () {
    let address = crate::resolve(0x4bec4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(u32) -> () = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?PerfpWaitForExtObjList@@YAJXZ
pub unsafe fn PerfpWaitForExtObjList() -> i32 {
    let address = crate::resolve(0x4bf90);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> i32 = ::core::mem::transmute(address);
    f()
}

/// CFunc | PDB Internal | ABI __cdecl | ?CloseExtObjectLibrary@@YAKPEAU_EXT_OBJECT@@H@Z
pub unsafe fn CloseExtObjectLibrary(p0: *mut ::core::ffi::c_void, p1: i32) -> u32 {
    let address = crate::resolve(0x4c954);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, i32) -> u32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ExtpAlignBuffer@@YAKPEADPEAPEADK@Z
pub unsafe fn ExtpAlignBuffer(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32) -> u32 {
    let address = crate::resolve(0x4cc5c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32) -> u32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?PerflibciQueryV2Provider@@YAKKPEBGPEAU_EXT_OBJ_LIST@@KPEAPEAXPEAK3@Z
pub unsafe fn PerflibciQueryV2Provider(p0: u32, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: u32, p4: *mut ::core::ffi::c_void, p5: *mut ::core::ffi::c_void, p6: *mut ::core::ffi::c_void) -> u32 {
    let address = crate::resolve(0x4dc34);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(u32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> u32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5, p6)
}

/// CFunc | PDB Internal | ABI __cdecl | ?PerfpAddCounter@@YAKPEAU_PERF_QUERY@@PEAU_PERFLIBCI_COUNTERSET_NODE@@PEAU_PERF_COUNTER_IDENTIFIER@@@Z
pub unsafe fn PerfpAddCounter(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> u32 {
    let address = crate::resolve(0x4e25c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> u32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?PerfpAddInstanceToBuffer@@YAKPEAEKPEAKKPEBG@Z
pub unsafe fn PerfpAddInstanceToBuffer(p0: *mut ::core::ffi::c_void, p1: u32, p2: *mut ::core::ffi::c_void, p3: u32, p4: *mut ::core::ffi::c_void) -> u32 {
    let address = crate::resolve(0x4e59c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void) -> u32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4)
}

/// CFunc | PDB Internal | ABI __cdecl | ?PerfpAllocateAndEnumerateKernelInstances@@YAKPEBU_UNICODE_STRING@@PEAPEAU_PCW_INSTANCE_NAMES@@PEAK@Z
pub unsafe fn PerfpAllocateAndEnumerateKernelInstances(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> u32 {
    let address = crate::resolve(0x4e61c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> u32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?PerfpCollectKernelData@@YAKPEAU_PERF_QUERY@@@Z
pub unsafe fn PerfpCollectKernelData(p0: *mut ::core::ffi::c_void) -> u32 {
    let address = crate::resolve(0x4e7b0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> u32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?PerfpConvertToCounterSet@@YAKPEAU_PCW_QUERYITEM_BUFFER@@PEAPEAU_PERFLIBCI_MULTI_INSTS@@PEAK@Z
pub unsafe fn PerfpConvertToCounterSet(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> u32 {
    let address = crate::resolve(0x4e90c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> u32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?PerfpConvertToMultiCounters@@YAKPEAU_PCW_QUERYITEM_BUFFER@@PEAPEAX@Z
pub unsafe fn PerfpConvertToMultiCounters(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> u32 {
    let address = crate::resolve(0x4e9a8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> u32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?PerfpConvertToMultiInstances@@YAKPEAU_PCW_QUERYITEM_BUFFER@@PEAPEAU_PERFLIBCI_MULTI_INSTS@@PEAK@Z
pub unsafe fn PerfpConvertToMultiInstances(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> u32 {
    let address = crate::resolve(0x4eaf8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> u32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?PerfpConvertToSingleCounter@@YAKPEAU_PCW_QUERYITEM_BUFFER@@PEAPEAX@Z
pub unsafe fn PerfpConvertToSingleCounter(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> u32 {
    let address = crate::resolve(0x4eba0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> u32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?PerfpEnumerateKernelInstances@@YAKPEAU_PERFLIBCI_COUNTERSET_NODE@@PEAU_PERF_INSTANCE_HEADER@@KPEAK@Z
pub unsafe fn PerfpEnumerateKernelInstances(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32, p3: *mut ::core::ffi::c_void) -> u32 {
    let address = crate::resolve(0x4ec30);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void) -> u32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// CFunc | PDB Internal | ABI __cdecl | ?PerfpFindInstance@@YAPEAU_PERFLIBCI_RED_BLACK_NODE@@PEAJPEAPEAU1@PEAU1@PEBGK@Z
pub unsafe fn PerfpFindInstance(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void, p4: u32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x4ed40);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4)
}

/// CFunc | PDB Internal | ABI __cdecl | ?PerfpSaveKernelData@@YAKPEAU_PCW_QUERYITEM_BUFFER@@PEAU_PERF_QUERY@@@Z
pub unsafe fn PerfpSaveKernelData(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> u32 {
    let address = crate::resolve(0x4edd0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> u32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?PerfpUpdateCounterIndices@@YAXPEAXPEAU_PERFLIBCI_QUERY_PROVIDER_NODE@@@Z
pub unsafe fn PerfpUpdateCounterIndices(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x4ee80);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?PerflibDeleteV2ResourceTable@@YAXXZ
pub unsafe fn PerflibDeleteV2ResourceTable() -> () {
    let address = crate::resolve(0x4eee0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> () = ::core::mem::transmute(address);
    f()
}

/// CFunc | PDB Internal | ABI __cdecl | ?PerflibFreeMemory@@YAXPEAU_RTL_AVL_TABLE@@PEAX@Z
pub unsafe fn PerflibFreeMemory(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x4ef30);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?WctAddEntry@@YAXPEAU_WCT_ENTRY@@@Z
pub unsafe fn WctAddEntry(p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x54d78);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?WctCheckChain@@YAHPEAU_SYSTEM_PROCESS_INFORMATION@@PEAKPEAU_WAITCHAIN_NODE_INFO@@@Z
pub unsafe fn WctCheckChain(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x55078);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?WctCompareNode@@YAHPEAU_WAITCHAIN_NODE_INFO@@0@Z
pub unsafe fn WctCompareNode(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x55140);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?WctDereferenceEntry@@YAHPEAU_WCT_ENTRY@@@Z
pub unsafe fn WctDereferenceEntry(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x55184);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?WctFindAndReferenceEntry@@YAPEAU_WCT_ENTRY@@PEAX@Z
pub unsafe fn WctFindAndReferenceEntry(p0: *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x551b0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?WctFreeClient@@YAXPEAU_WCT_CLIENT_HANDLE@@@Z
pub unsafe fn WctFreeClient(p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x55248);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?WctGetAlpcInfo@@YAKPEAU_WCT_CLIENT_HANDLE@@PEAU_WAITCHAIN_NODE_INFO@@PEAK2@Z
pub unsafe fn WctGetAlpcInfo(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void) -> u32 {
    let address = crate::resolve(0x55284);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> u32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// CFunc | PDB Internal | ABI __cdecl | ?WctGetCOMInfo@@YAKPEAU_WCT_CLIENT_HANDLE@@PEAU_SYSTEM_PROCESS_INFORMATION@@KPEAU_WAITCHAIN_NODE_INFO@@PEAK3PEAU_WCT_LOCK_CONTEXT@@@Z
pub unsafe fn WctGetCOMInfo(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32, p3: *mut ::core::ffi::c_void, p4: *mut ::core::ffi::c_void, p5: *mut ::core::ffi::c_void, p6: *mut ::core::ffi::c_void) -> u32 {
    let address = crate::resolve(0x553c8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> u32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5, p6)
}

/// CFunc | PDB Internal | ABI __cdecl | ?WctGetCOMServerInfo@@YAXPEAU_WCT_CLIENT_HANDLE@@PEAU_SYSTEM_PROCESS_INFORMATION@@PEAK2@Z
pub unsafe fn WctGetCOMServerInfo(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x5562c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// CFunc | PDB Internal | ABI __cdecl | ?WctGetComServerActivationInfo@@YAKPEAU_WCT_CLIENT_HANDLE@@PEAU_WCT_LOCK_CONTEXT@@PEAU_WAITCHAIN_NODE_INFO@@PEAK@Z
pub unsafe fn WctGetComServerActivationInfo(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void) -> u32 {
    let address = crate::resolve(0x557e4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> u32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// CFunc | PDB Internal | ABI __cdecl | ?WctGetCritSecInfo@@YAKPEAU_WCT_CLIENT_HANDLE@@PEAXKPEAU_WAITCHAIN_NODE_INFO@@PEAK3@Z
pub unsafe fn WctGetCritSecInfo(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32, p3: *mut ::core::ffi::c_void, p4: *mut ::core::ffi::c_void, p5: *mut ::core::ffi::c_void) -> u32 {
    let address = crate::resolve(0x55868);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> u32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5)
}

/// CFunc | PDB Internal | ABI __cdecl | ?WctGetCurrentModule@@YAPEAUHINSTANCE__@@XZ
pub unsafe fn WctGetCurrentModule() -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x55990);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f()
}

/// CFunc | PDB Internal | ABI __cdecl | ?WctGetLockInfo@@YAKPEAU_WCT_ENTRY@@KPEAU_WCT_CLIENT_HANDLE@@PEAU_WCT_LOCK_CONTEXT@@KPEAU_SYSTEM_PROCESS_INFORMATION@@P6APEAUHWND__@@K@ZPEAU_WAITCHAIN_NODE_INFO@@PEAK6@Z
pub unsafe fn WctGetLockInfo(p0: *mut ::core::ffi::c_void, p1: u32, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void, p4: u32, p5: *mut ::core::ffi::c_void, p6: *mut ::core::ffi::c_void, p7: *mut ::core::ffi::c_void, p8: *mut ::core::ffi::c_void, p9: *mut ::core::ffi::c_void) -> u32 {
    let address = crate::resolve(0x559bc);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> u32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9)
}

/// CFunc | PDB Internal | ABI __cdecl | ?WctGetMutantInfo@@YAKPEAXPEAU_WAITCHAIN_NODE_INFO@@PEAK2@Z
pub unsafe fn WctGetMutantInfo(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void) -> u32 {
    let address = crate::resolve(0x55f14);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> u32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// CFunc | PDB Internal | ABI __cdecl | ?WctGetObjectInfo@@YAKPEAU_WCT_CLIENT_HANDLE@@PEAXPEAPEAXPEAW4_WCT_OBJECT_TYPE@@@Z
pub unsafe fn WctGetObjectInfo(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void) -> u32 {
    let address = crate::resolve(0x560a4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> u32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// CFunc | PDB Internal | ABI __cdecl | ?WctGetSmbInfo@@YAKPEAU_WCT_CLIENT_HANDLE@@PEAU_WAITCHAIN_NODE_INFO@@PEAK2@Z
pub unsafe fn WctGetSmbInfo(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void) -> u32 {
    let address = crate::resolve(0x56330);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> u32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// CFunc | PDB Internal | ABI __cdecl | ?WctGetSocketInfo@@YAKPEAU_WCT_CLIENT_HANDLE@@PEAU_WAITCHAIN_NODE_INFO@@PEAK2@Z
pub unsafe fn WctGetSocketInfo(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void) -> u32 {
    let address = crate::resolve(0x5647c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> u32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// CFunc | PDB Internal | ABI __cdecl | ?WctGetThreadInfo@@YAKKPEAU_SYSTEM_PROCESS_INFORMATION@@PEAU_WAITCHAIN_NODE_INFO@@PEAU_WCT_CLIENT_HANDLE@@@Z
pub unsafe fn WctGetThreadInfo(p0: u32, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void) -> u32 {
    let address = crate::resolve(0x56630);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(u32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> u32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// CFunc | PDB Internal | ABI __cdecl | ?WctGetThreadWaitChain@@YAKPEAU_WCT_ENTRY@@KKPEAKPEAU_WAITCHAIN_NODE_INFO@@PEAH@Z
pub unsafe fn WctGetThreadWaitChain(p0: *mut ::core::ffi::c_void, p1: u32, p2: u32, p3: *mut ::core::ffi::c_void, p4: *mut ::core::ffi::c_void, p5: *mut ::core::ffi::c_void) -> u32 {
    let address = crate::resolve(0x56758);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32, u32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> u32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5)
}

/// CFunc | PDB Internal | ABI __cdecl | ?WctGetThreadWaitChainWorker@@YAKPEAX@Z
pub unsafe fn WctGetThreadWaitChainWorker(p0: *mut ::core::ffi::c_void) -> u32 {
    let address = crate::resolve(0x56cd0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> u32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?WctInitClient@@YAKKKPEAU_WCT_CLIENT_HANDLE@@@Z
pub unsafe fn WctInitClient(p0: u32, p1: u32, p2: *mut ::core::ffi::c_void) -> u32 {
    let address = crate::resolve(0x56e44);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(u32, u32, *mut ::core::ffi::c_void) -> u32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?WctInitPackage@@YAHXZ
pub unsafe fn WctInitPackage() -> i32 {
    let address = crate::resolve(0x56f04);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> i32 = ::core::mem::transmute(address);
    f()
}

/// CFunc | PDB Internal | ABI __cdecl | ?WctIsRpcssPid@@YAHK@Z
pub unsafe fn WctIsRpcssPid(p0: u32) -> i32 {
    let address = crate::resolve(0x57004);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(u32) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?WctIsWow64@@YAHPEAX@Z
pub unsafe fn WctIsWow64(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x57134);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?WctLoadUser32@@YAKPEAPEAUHINSTANCE__@@PEAP6APEAUHWND__@@K@Z@Z
pub unsafe fn WctLoadUser32(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> u32 {
    let address = crate::resolve(0x57170);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> u32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?WctRemoveEntry@@YAPEAU_WCT_ENTRY@@PEAX@Z
pub unsafe fn WctRemoveEntry(p0: *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x57204);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?WctCleanupWinsock@@YAXXZ
pub unsafe fn WctCleanupWinsock() -> () {
    let address = crate::resolve(0x57820);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> () = ::core::mem::transmute(address);
    f()
}

/// CFunc | PDB Internal | ABI __cdecl | ?WctCreateSystemSnapshot@@YAKPEAPEAU_SYSTEM_PROCESS_INFORMATION@@@Z
pub unsafe fn WctCreateSystemSnapshot(p0: *mut ::core::ffi::c_void) -> u32 {
    let address = crate::resolve(0x57858);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> u32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?WctGetThreadWaitStatus@@YAKKKPEAU_SYSTEM_PROCESS_INFORMATION@@PEAU_SYSTEM_EXTENDED_THREAD_INFORMATION@@@Z
pub unsafe fn WctGetThreadWaitStatus(p0: u32, p1: u32, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void) -> u32 {
    let address = crate::resolve(0x57948);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(u32, u32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> u32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// CFunc | PDB Internal | ABI __cdecl | ?WctInitWinsock@@YAHXZ
pub unsafe fn WctInitWinsock() -> i32 {
    let address = crate::resolve(0x579ec);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> i32 = ::core::mem::transmute(address);
    f()
}

/// CFunc | PDB Internal | ABI __cdecl | ?ScMapRpcError@@YAKKK@Z
pub unsafe fn ScMapRpcError(p0: u32, p1: u32) -> u32 {
    let address = crate::resolve(0x57f5c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(u32, u32) -> u32 = ::core::mem::transmute(address);
    f(p0, p1)
}

