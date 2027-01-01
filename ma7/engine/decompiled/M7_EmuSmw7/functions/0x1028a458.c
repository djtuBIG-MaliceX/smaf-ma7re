// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: __fcloseall
// address: 0x1028a458
// end: 0x1028a4f3
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl _fcloseall()
{
int i; // edi
int v1; // esi
int v2; // eax
int v4; // [esp+10h] [ebp-1Ch]

v4 = 0; /*0x1028a466*/
_lock(a1: 1); /*0x1028a46b*/
for ( i = 3; i < (int)Count; ++i ) /*0x1028a476*/
{
v1 = 4 * i; /*0x1028a484*/
v2 = *(_DWORD *)(4 * i + dword_10AB7978); /*0x1028a48c*/
if ( v2 != 0 ) /*0x1028a491*/
{
if ( (*(_BYTE *)(v2 + 12) & 0x83) != 0 && fclose(Stream: *(FILE **)(4 * i + dword_10AB7978)) != -1 ) /*0x1028a4a3*/
++v4; /*0x1028a4a5*/
if ( i >= 20 ) /*0x1028a4ab*/
{
DeleteCriticalSection(lpCriticalSection: (LPCRITICAL_SECTION)(*(_DWORD *)(v1 + dword_10AB7978) + 32)); /*0x1028a4b9*/
free(Block: *(void **)(v1 + dword_10AB7978)); /*0x1028a4c7*/
*(_DWORD *)(v1 + dword_10AB7978) = 0; /*0x1028a4d2*/
}
}
}
_unlock(a1: 1); /*0x1028a4ec*/
return v4; /*0x1028a4e4*/
}
