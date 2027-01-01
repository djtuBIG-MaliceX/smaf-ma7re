// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: __fcloseall
// address: 0x100418b8
// end: 0x10041953
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl _fcloseall()
{
int i; // edi
int v1; // esi
int v2; // eax
int v4; // [esp+10h] [ebp-1Ch]

v4 = 0; /*0x100418c6*/
_lock(a1: 1); /*0x100418cb*/
for ( i = 3; i < (int)Count; ++i ) /*0x100418d6*/
{
v1 = 4 * i; /*0x100418e4*/
v2 = *(_DWORD *)(4 * i + dword_10238AFC); /*0x100418ec*/
if ( v2 != 0 ) /*0x100418f1*/
{
if ( (*(_BYTE *)(v2 + 12) & 0x83) != 0 && fclose(Stream: *(FILE **)(4 * i + dword_10238AFC)) != -1 ) /*0x10041903*/
++v4; /*0x10041905*/
if ( i >= 20 ) /*0x1004190b*/
{
DeleteCriticalSection(lpCriticalSection: (LPCRITICAL_SECTION)(*(_DWORD *)(v1 + dword_10238AFC) + 32)); /*0x10041919*/
free(Block: *(void **)(v1 + dword_10238AFC)); /*0x10041927*/
*(_DWORD *)(v1 + dword_10238AFC) = 0; /*0x10041932*/
}
}
}
_unlock(a1: 1); /*0x1004194c*/
return v4; /*0x10041944*/
}
