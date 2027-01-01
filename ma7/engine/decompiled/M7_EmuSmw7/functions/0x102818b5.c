// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: __CRT_INIT@12
// address: 0x102818b5
// end: 0x10281a36
// pseudocode: provider-specific Hex-Rays C (not original source)

int __stdcall _CRT_INIT(int a1, int a2, int a3)
{
void *v3; // esp
DWORD *v4; // eax
DWORD *v5; // esi
DWORD CurrentThreadId; // eax
struct _OSVERSIONINFOA v8; // [esp-94h] [ebp-98h] BYREF

if ( a2 == 1 ) /*0x102818bf*/
{
v3 = alloca(148); /*0x102818ca*/
v8.dwOSVersionInfoSize = 148; /*0x102818d2*/
if ( !GetVersionExA(lpVersionInformation: &v8) ) /*0x102818e0*/
return 0; /*0x102818e0*/
dword_10AB7454 = v8.dwPlatformId; /*0x102818e9*/
dword_10AB7460 = v8.dwMajorVersion; /*0x102818f2*/
dword_10AB7464 = v8.dwMinorVersion; /*0x102818fa*/
dword_10AB7458 = v8.dwBuildNumber & 0x7FFF; /*0x1028190c*/
if ( v8.dwPlatformId != 2 ) /*0x10281912*/
dword_10AB7458 = v8.dwBuildNumber & 0x7FFF | 0x8000; /*0x1028191a*/
dword_10AB745C = v8.dwMinorVersion + (v8.dwMajorVersion << 8); /*0x10281927*/
if ( _heap_init(a1: 1) == 0 ) /*0x10281934*/
return 0; /*0x10281934*/
if ( _mtinit() != 0 ) /*0x10281941*/
{
sub_10286E9E(); /*0x1028194d*/
dword_10AB8D10 = (int)GetCommandLineA(); /*0x10281958*/
Source = (char *)__crtGetEnvironmentStringsA(); /*0x10281962*/
if ( _ioinit() >= 0 ) /*0x1028196e*/
{
if ( _setargv() >= 0 && _setenvp() >= 0 && _cinit(a1: 0) == 0 ) /*0x1028198c*/
{
++__proc_attached; /*0x1028198e*/
return 1; /*0x10281994*/
}
_ioterm(); /*0x10281999*/
}
_mtterm(); /*0x1028199e*/
}
_heap_term(); /*0x10281943*/
return 0; /*0x10281a1c*/
}
if ( a2 != 0 ) /*0x102819a7*/
{
if ( a2 == 2 ) /*0x102819d8*/
{
v4 = (DWORD *)calloc(Count: 1u, Size: 0x8Cu); /*0x102819e1*/
v5 = v4; /*0x102819e6*/
if ( v4 == nullptr ) /*0x102819ec*/
return 0; /*0x102819ec*/
*(_DWORD *)&v8.szCSDVersion[116] = v4; /*0x102819fd*/
if ( dword_10AB7654(a1: dword_10798DC4, a2: v4) == 0 ) /*0x102819fe*/
{
free(Block: *(void **)&v8.szCSDVersion[116]); /*0x10281a14*/
return 0; /*0x10281a14*/
}
_initptd(a1: *(_DWORD *)&v8.szCSDVersion[116]); /*0x10281a00*/
CurrentThreadId = GetCurrentThreadId(); /*0x10281a06*/
v5[1] = 0xFFFFFFFF; /*0x10281a0c*/
*v5 = CurrentThreadId; /*0x10281a10*/
}
else if ( a2 == 3 ) /*0x10281a21*/
{
_freeptd(Block: nullptr); /*0x10281a25*/
}
}
else
{
if ( __proc_attached <= 0 ) /*0x102819af*/
return 0; /*0x102819af*/
--__proc_attached; /*0x102819b1*/
if ( dword_10AB7490 == 0 ) /*0x102819bd*/
_cexit(); /*0x102819bf*/
_ioterm(); /*0x102819c4*/
_mtterm(); /*0x102819c9*/
_heap_term(); /*0x102819ce*/
}
return 1; /*0x10281a31*/
}
