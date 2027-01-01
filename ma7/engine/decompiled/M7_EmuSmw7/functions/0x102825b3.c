// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: __threadstartex@4
// address: 0x102825b3
// end: 0x10282648
// pseudocode: provider-specific Hex-Rays C (not original source)

void __stdcall __noreturn _threadstartex(DWORD *lpThreadParameter)
{
DWORD *v1; // esi
unsigned int v2; // eax
int v3; // [esp+0h] [ebp-28h]

v1 = (DWORD *)dword_10AB7650(a1: dword_10798DC4); /*0x102825cb*/
if ( v1 != nullptr ) /*0x102825cf*/
{
v1[19] = lpThreadParameter[19]; /*0x102825fd*/
v1[20] = lpThreadParameter[20]; /*0x10282603*/
free(Block: lpThreadParameter); /*0x10282607*/
}
else
{
v1 = lpThreadParameter; /*0x102825d1*/
if ( dword_10AB7654(a1: dword_10798DC4, a2: lpThreadParameter) == 0 ) /*0x102825e3*/
_amsg_exit(NumberOfBytesWritten: 0x10u); /*0x102825e7*/
*lpThreadParameter = GetCurrentThreadId(); /*0x102825f3*/
}
if ( off_10798B24 != nullptr ) /*0x10282614*/
off_10798B24(); /*0x10282616*/
v2 = ((int (__stdcall *)(DWORD, int))v1[19])(a1: v1[20], a2: v3); /*0x1028261f*/
_endthreadex(ReturnCode: v2); /*0x10282623*/
}
