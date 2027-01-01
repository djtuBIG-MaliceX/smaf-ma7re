// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: __mtinitlocks
// address: 0x1003cf95
// end: 0x1003cfde
// pseudocode: provider-specific Hex-Rays C (not original source)

int _mtinitlocks()
{
int v0; // esi
struct _RTL_CRITICAL_SECTION *v1; // edi
LPCRITICAL_SECTION *v2; // eax

v0 = 0; /*0x1003cf97*/
v1 = (struct _RTL_CRITICAL_SECTION *)&unk_10238650; /*0x1003cf99*/
while ( 1 ) /*0x1003cf9e*/
{
if ( dword_1021F14C[2 * v0] == 1 ) /*0x1003cfa6*/
{
v2 = &lpCriticalSection + 2 * v0; /*0x1003cfa8*/
*v2 = v1++; /*0x1003cfaf*/
if ( __crtInitCritSecAndSpinCount(a1: *v2, a2: 4000) == 0 ) /*0x1003cfc4*/
break; /*0x1003cfc4*/
}
if ( ++v0 >= 36 ) /*0x1003cfca*/
return 1; /*0x1003cfd1*/
}
*(&lpCriticalSection + 2 * v0) = nullptr; /*0x1003cfd2*/
return 0; /*0x1003cfcf*/
}
