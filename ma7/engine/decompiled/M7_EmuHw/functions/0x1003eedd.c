// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ___freetlocinfo
// address: 0x1003eedd
// end: 0x1003efad
// pseudocode: provider-specific Hex-Rays C (not original source)

void __cdecl __freetlocinfo(void *Block)
{
int v1; // eax
_DWORD *v2; // eax
_DWORD *v3; // eax
_DWORD *v4; // eax
int v5; // eax

v1 = *((_DWORD *)Block + 15); /*0x1003eee2*/
if ( v1 != dword_10238988 && v1 != 0 && **((_DWORD **)Block + 11) == 0 ) /*0x1003eef9*/
{
v2 = *((_DWORD **)Block + 13); /*0x1003eefb*/
if ( v2 != nullptr && *v2 == 0 && v2 != (_DWORD *)dword_10238AF4 ) /*0x1003ef0c*/
{
free(Block: *((void **)Block + 13)); /*0x1003ef0f*/
__free_lconv_mon(a1: *((_DWORD *)Block + 15)); /*0x1003ef17*/
}
v3 = *((_DWORD **)Block + 12); /*0x1003ef1e*/
if ( v3 != nullptr && *v3 == 0 && v3 != (_DWORD *)dword_10238AF8 ) /*0x1003ef2f*/
{
free(Block: *((void **)Block + 12)); /*0x1003ef32*/
__free_lconv_num(a1: *((_DWORD *)Block + 15)); /*0x1003ef3a*/
}
free(Block: *((void **)Block + 11)); /*0x1003ef44*/
free(Block: *((void **)Block + 15)); /*0x1003ef4c*/
}
v4 = *((_DWORD **)Block + 16); /*0x1003ef53*/
if ( v4 != (_DWORD *)dword_10238AF0 && v4 != nullptr && *v4 == 0 ) /*0x1003ef64*/
{
free(Block: *((void **)Block + 16)); /*0x1003ef67*/
free(Block: (void *)(*((_DWORD *)Block + 17) - 254)); /*0x1003ef75*/
}
v5 = *((_DWORD *)Block + 20); /*0x1003ef7c*/
if ( v5 != dword_10238984 && v5 != 0 && *(_DWORD *)(v5 + 180) == 0 ) /*0x1003ef91*/
{
_free_lc_time(a1: *((_DWORD *)Block + 20)); /*0x1003ef94*/
free(Block: *((void **)Block + 20)); /*0x1003ef9c*/
}
free(Block); /*0x1003efa4*/
}
