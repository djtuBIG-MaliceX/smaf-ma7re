// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: Hw_SetInfo
// address: 0x10004138
// end: 0x100041b0
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl Hw_SetInfo(int a1, unsigned int a2, int *a3)
{
int v3; // edi

if ( (unsigned __int8)byte_101FE040 == 255 ) /*0x10004149*/
return -1; /*0x100041a9*/
EnterCriticalSection(lpCriticalSection: &CriticalSection); /*0x10004150*/
if ( a1 != 0 ) /*0x10004158*/
{
v3 = -1; /*0x1000417f*/
}
else if ( a3 != nullptr ) /*0x10004160*/
{
v3 = sub_10001AB0(a1: a2, a2: *a3, a3: a3[1], a4: a3[2]); /*0x1000417b*/
}
else
{
v3 = sub_10001AB0(a1: a2, a2: 0, a3: 0, a4: 0); /*0x100041a5*/
}
LeaveCriticalSection(lpCriticalSection: &CriticalSection); /*0x10004189*/
return v3; /*0x10004191*/
}
