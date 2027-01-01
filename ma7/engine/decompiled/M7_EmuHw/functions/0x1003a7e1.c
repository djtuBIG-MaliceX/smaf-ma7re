// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: __CRT_INIT@12
// address: 0x1003a7e1
// end: 0x1003a962
// pseudocode: provider-specific Hex-Rays C (not original source)

int __stdcall _CRT_INIT(int a1, int a2, int a3)
{
void *v3; // esp
DWORD *v4; // eax
DWORD *v5; // esi
DWORD CurrentThreadId; // eax
struct _OSVERSIONINFOA v8; // [esp-94h] [ebp-98h] BYREF

if ( a2 == 1 ) /*0x1003a7eb*/
{
v3 = alloca(148); /*0x1003a7f6*/
v8.dwOSVersionInfoSize = 148; /*0x1003a7fe*/
if ( !GetVersionExA(lpVersionInformation: &v8) ) /*0x1003a80c*/
return 0; /*0x1003a80c*/
dword_102387AC = v8.dwPlatformId; /*0x1003a815*/
dword_102387B8 = v8.dwMajorVersion; /*0x1003a81e*/
dword_102387BC = v8.dwMinorVersion; /*0x1003a826*/
dword_102387B0 = v8.dwBuildNumber & 0x7FFF; /*0x1003a838*/
if ( v8.dwPlatformId != 2 ) /*0x1003a83e*/
dword_102387B0 = v8.dwBuildNumber & 0x7FFF | 0x8000; /*0x1003a846*/
dword_102387B4 = v8.dwMinorVersion + (v8.dwMajorVersion << 8); /*0x1003a853*/
if ( _heap_init(a1: 1) == 0 ) /*0x1003a860*/
return 0; /*0x1003a860*/
if ( _mtinit() != 0 ) /*0x1003a86d*/
{
sub_1003E64F(); /*0x1003a879*/
dword_10239E98 = (int)GetCommandLineA(); /*0x1003a884*/
Source = (char *)__crtGetEnvironmentStringsA(); /*0x1003a88e*/
if ( _ioinit() >= 0 ) /*0x1003a89a*/
{
if ( _setargv() >= 0 && _setenvp() >= 0 && _cinit(a1: 0) == 0 ) /*0x1003a8b8*/
{
++__proc_attached; /*0x1003a8ba*/
return 1; /*0x1003a8c0*/
}
_ioterm(); /*0x1003a8c5*/
}
_mtterm(); /*0x1003a8ca*/
}
_heap_term(); /*0x1003a86f*/
return 0; /*0x1003a948*/
}
if ( a2 != 0 ) /*0x1003a8d3*/
{
if ( a2 == 2 ) /*0x1003a904*/
{
v4 = (DWORD *)calloc(Count: 1u, Size: 0x8Cu); /*0x1003a90d*/
v5 = v4; /*0x1003a912*/
if ( v4 == nullptr ) /*0x1003a918*/
return 0; /*0x1003a918*/
*(_DWORD *)&v8.szCSDVersion[116] = v4; /*0x1003a929*/
if ( dword_10238644(a1: dword_1021F11C, a2: v4) == 0 ) /*0x1003a92a*/
{
free(Block: *(void **)&v8.szCSDVersion[116]); /*0x1003a940*/
return 0; /*0x1003a940*/
}
_initptd(a1: *(_DWORD *)&v8.szCSDVersion[116]); /*0x1003a92c*/
CurrentThreadId = GetCurrentThreadId(); /*0x1003a932*/
v5[1] = 0xFFFFFFFF; /*0x1003a938*/
*v5 = CurrentThreadId; /*0x1003a93c*/
}
else if ( a2 == 3 ) /*0x1003a94d*/
{
_freeptd(Block: nullptr); /*0x1003a951*/
}
}
else
{
if ( __proc_attached <= 0 ) /*0x1003a8db*/
return 0; /*0x1003a8db*/
--__proc_attached; /*0x1003a8dd*/
if ( dword_102387E8 == 0 ) /*0x1003a8e9*/
_cexit(); /*0x1003a8eb*/
_ioterm(); /*0x1003a8f0*/
_mtterm(); /*0x1003a8f5*/
_heap_term(); /*0x1003a8fa*/
}
return 1; /*0x1003a95d*/
}
