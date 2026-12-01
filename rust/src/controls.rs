//! FFI bindings for `controls`.
#![allow(non_snake_case, non_camel_case_types, dead_code)]

use crate::handles::*;

#[cfg_attr(target_os = "windows", link(name = "advapi32", kind = "raw-dylib"))]
unsafe extern "C" {
}

/// Dtor | PDB Internal | ABI __cdecl | ??1CSList@@QEAA@XZ
pub unsafe fn CSList_CSList(this: *mut CSList) -> () {
    let address = crate::resolve(0x4df54);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CSList) -> () = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?Insert@CSList@@QEAAKPEAX@Z
pub unsafe fn CSList_Insert(this: *mut CSList, p0: *mut ::core::ffi::c_void) -> u32 {
    let address = crate::resolve(0x519e4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CSList, *mut ::core::ffi::c_void) -> u32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?InsertIfUnique@CSList@@QEAAKPEAXP6AH00@Z@Z
pub unsafe fn CSList_InsertIfUnique(this: *mut CSList, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> u32 {
    let address = crate::resolve(0x51a50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CSList, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> u32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?NextData@CSList@@QEAAPEAXXZ
pub unsafe fn CSList_NextData(this: *mut CSList) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x51ab8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CSList) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(this)
}

