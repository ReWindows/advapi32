#pragma once

#include <cstddef>
#include <cstdint>
#include <exception>
#include <new>
#include <typeinfo>

// Forward declarations (automatically generated)
class WindissectOpaque;
class CEvents; class CEventsBase; class CLoadMsi; class COLLECT_THREAD_DATA; class CSList; class DLL_VALIDATION_DATA; class Destroy; class ERROR_LOG; class EXT_OBJECT; class EXT_OBJ_LIST; class FEATURE_LOGGED_TRAITS; class FEATURE_STATE_CHANGE_SUBSCRIPTION__; class FreeLibrary; class HINSTANCE__; class HKEY__; class HWND__; class OPEN_PROC_WAIT_INFO; class PCW_INSTANCE_BUFFER; class PCW_INSTANCE_NAMES; class PCW_QUERYITEM_BUFFER; class PERFLIBCI_COUNTERSET_NODE; class PERFLIBCI_DATABLOCK; class PERFLIBCI_INSTANCE_NODE; class PERFLIBCI_MULTI_INSTS; class PERFLIBCI_QUERY_PROVIDER_NODE; class PERFLIBCI_RED_BLACK_NODE; class ReleaseSRWLockExclusive; class SC_HANDLE__; class UNWIND_INFO_V3const; class WCT_ENTRY; class WCT_QUERY_CONTEXT; class _ACTRL_ACCESS_ENTRYA; class _ACTRL_ACCESS_ENTRYW; class _ACTRL_ALISTA; class _ACTRL_ALISTW; class _CONTEXT; class _EXCEPTION_POINTERS; class _EXCEPTION_RECORD; class _EXPLICIT_ACCESS_A; class _EXPLICIT_ACCESS_W; class _GUID; class _INSTALLDATA; class _MANAGEDAPPLICATION; class _PERF_COUNTER_DATA; class _PERF_COUNTER_IDENTIFIER; class _PERF_INSTANCE_HEADER; class _PERF_QUERY; class _PROCESS_INFORMATION; class _RTL_SRWLOCK; class _SECL_BLOB; class _SECL_SLI; class _SECL_SLRI; class _SECL_STARTUPINFOW; class _SOCKADDR_INET; class _STARTUPINFOW; class _SYSTEM_EXTENDED_THREAD_INFORMATION; class _SYSTEM_PROCESS_INFORMATION; class _TP_CALLBACK_INSTANCE; class _TP_TIMER; class _TRUSTEE_A; class _TRUSTEE_W; class _UNICODE_STRING; class _WAITCHAIN_NODE_INFO; class _WCT_CLIENT_HANDLE; class _WCT_LOCK_CONTEXT; class __MIDL_appmgmt_0004; class __WIL_RTL_FEATURE_USAGE_DATA; class __WIL__WNF_STATE_NAME; class _tlgProvider_t; class _tlgWrapBuffer; class _tlgWrapSz; class _tlgWrapperByVal; class wil_FeatureState; class wil_details_FeatureReportingCache; class wil_details_FeatureStateCache; class wil_details_FeatureUsageSRUM; class zerofill_t; 
namespace __gshandler_internal { class _GsFailureOnError; } 
namespace tlx { class file_handle_traits; class generic_delete; class handle_traits; class operator_delete_deallocate; class unique_any; } 
namespace utl { class default_delete; class unique_ptr; } 
namespace wil { class FailureInfo; class process_heap_deleter; class srwlock; class unique_any_t; } 
namespace wil { namespace details { class DestroyThreadPoolTimer; class ResultStatus; class SystemThreadPoolMethods; class resource_policy; class unique_storage; } } 
namespace wil { namespace details_abi { class FeatureStateData; class ProcessLocalStorageData; class RawUsageIndex; class UsageIndexProperty; class UsageIndexes; class heap_buffer; class heap_vector; } } 
namespace wistd { class function; class integral_constant; class unique_ptr; } 
namespace wistd { namespace __function { class __base; } } 

