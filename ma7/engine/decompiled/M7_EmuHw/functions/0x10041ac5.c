// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ___security_init_cookie
// address: 0x10041ac5
// end: 0x10041b2b
// pseudocode: provider-specific Hex-Rays C (not original source)

void __cdecl __security_init_cookie()
{
DWORD v0; // esi
DWORD v1; // esi
DWORD v2; // esi
DWORD v3; // esi
LARGE_INTEGER PerformanceCount; // [esp+0h] [ebp-10h] BYREF
struct _FILETIME SystemTimeAsFileTime; // [esp+8h] [ebp-8h] BYREF

if ( dword_1021F118 == 0 || dword_1021F118 == -1153374642 ) /*0x10041ad9*/
{
GetSystemTimeAsFileTime(lpSystemTimeAsFileTime: &SystemTimeAsFileTime); /*0x10041ae0*/
v0 = SystemTimeAsFileTime.dwLowDateTime ^ SystemTimeAsFileTime.dwHighDateTime; /*0x10041ae9*/
v1 = GetCurrentProcessId() ^ v0; /*0x10041af2*/
v2 = GetCurrentThreadId() ^ v1; /*0x10041afa*/
v3 = GetTickCount() ^ v2; /*0x10041b02*/
QueryPerformanceCounter(lpPerformanceCount: &PerformanceCount); /*0x10041b08*/
dword_1021F118 = PerformanceCount.LowPart ^ PerformanceCount.HighPart ^ v3; /*0x10041b16*/
if ( dword_1021F118 == 0 ) /*0x10041b1c*/
dword_1021F118 = -1153374642; /*0x10041b1e*/
}
}
