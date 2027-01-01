// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ___security_init_cookie
// address: 0x10287255
// end: 0x102872bb
// pseudocode: provider-specific Hex-Rays C (not original source)

void __cdecl __security_init_cookie()
{
DWORD v0; // esi
DWORD v1; // esi
DWORD v2; // esi
DWORD v3; // esi
LARGE_INTEGER PerformanceCount; // [esp+0h] [ebp-10h] BYREF
struct _FILETIME SystemTimeAsFileTime; // [esp+8h] [ebp-8h] BYREF

if ( __security_cookie == 0 || __security_cookie == -1153374642 ) /*0x10287269*/
{
GetSystemTimeAsFileTime(lpSystemTimeAsFileTime: &SystemTimeAsFileTime); /*0x10287270*/
v0 = SystemTimeAsFileTime.dwLowDateTime ^ SystemTimeAsFileTime.dwHighDateTime; /*0x10287279*/
v1 = GetCurrentProcessId() ^ v0; /*0x10287282*/
v2 = GetCurrentThreadId() ^ v1; /*0x1028728a*/
v3 = GetTickCount() ^ v2; /*0x10287292*/
QueryPerformanceCounter(lpPerformanceCount: &PerformanceCount); /*0x10287298*/
__security_cookie = PerformanceCount.LowPart ^ PerformanceCount.HighPart ^ v3; /*0x102872a6*/
if ( __security_cookie == 0 ) /*0x102872ac*/
__security_cookie = 0xBB40E64E; /*0x102872ae*/
}
}
