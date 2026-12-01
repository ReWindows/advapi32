//! Opaque handles for recovered C++ classes.
#![allow(non_camel_case_types)]

#[repr(C)]
pub struct CEvents { _opaque: [u8; 0] }

#[repr(C)]
pub struct CEventsBase { _opaque: [u8; 0] }

#[repr(C)]
pub struct CLoadMsi { _opaque: [u8; 0] }

#[repr(C)]
pub struct CSList { _opaque: [u8; 0] }

