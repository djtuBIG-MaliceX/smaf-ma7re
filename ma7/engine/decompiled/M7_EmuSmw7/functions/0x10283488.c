// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: __mtinitlocks
// address: 0x10283488
// end: 0x102834d1
// pseudocode: provider-specific Hex-Rays C (not original source)

int _mtinitlocks()
{
int v0; // esi
struct _RTL_CRITICAL_SECTION *v1; // edi
LPCRITICAL_SECTION *v2; // eax

v0 = 0; /*0x1028348a*/
v1 = (struct _RTL_CRITICAL_SECTION *)&unk_10AB74A8; /*0x1028348c*/
while ( 1 ) /*0x10283491*/
{
if ( dword_10798CA4[2 * v0] == 1 ) /*0x10283499*/
{
v2 = &lpCriticalSection + 2 * v0; /*0x1028349b*/
*v2 = v1++; /*0x102834a2*/
if ( __crtInitCritSecAndSpinCount(a1: *v2, a2: 4000) == 0 ) /*0x102834b7*/
break; /*0x102834b7*/
}
if ( ++v0 >= 36 ) /*0x102834bd*/
return 1; /*0x102834c4*/
}
*(&lpCriticalSection + 2 * v0) = nullptr; /*0x102834c5*/
return 0; /*0x102834c2*/
}
