// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ___freetlocinfo
// address: 0x10287ccb
// end: 0x10287d9b
// pseudocode: provider-specific Hex-Rays C (not original source)

void __cdecl __freetlocinfo(void *Block)
{
int v1; // eax
_DWORD *v2; // eax
_DWORD *v3; // eax
_DWORD *v4; // eax
int v5; // eax

v1 = *((_DWORD *)Block + 15); /*0x10287cd0*/
if ( v1 != dword_10AB78AC && v1 != 0 && **((_DWORD **)Block + 11) == 0 ) /*0x10287ce7*/
{
v2 = *((_DWORD **)Block + 13); /*0x10287ce9*/
if ( v2 != nullptr && *v2 == 0 && v2 != (_DWORD *)dword_10AB7970 ) /*0x10287cfa*/
{
free(Block: *((void **)Block + 13)); /*0x10287cfd*/
__free_lconv_mon(a1: *((_DWORD *)Block + 15)); /*0x10287d05*/
}
v3 = *((_DWORD **)Block + 12); /*0x10287d0c*/
if ( v3 != nullptr && *v3 == 0 && v3 != (_DWORD *)dword_10AB7974 ) /*0x10287d1d*/
{
free(Block: *((void **)Block + 12)); /*0x10287d20*/
__free_lconv_num(a1: *((_DWORD *)Block + 15)); /*0x10287d28*/
}
free(Block: *((void **)Block + 11)); /*0x10287d32*/
free(Block: *((void **)Block + 15)); /*0x10287d3a*/
}
v4 = *((_DWORD **)Block + 16); /*0x10287d41*/
if ( v4 != (_DWORD *)dword_10AB796C && v4 != nullptr && *v4 == 0 ) /*0x10287d52*/
{
free(Block: *((void **)Block + 16)); /*0x10287d55*/
free(Block: (void *)(*((_DWORD *)Block + 17) - 254)); /*0x10287d63*/
}
v5 = *((_DWORD *)Block + 20); /*0x10287d6a*/
if ( v5 != dword_10AB78A8 && v5 != 0 && *(_DWORD *)(v5 + 180) == 0 ) /*0x10287d7f*/
{
_free_lc_time(a1: *((_DWORD *)Block + 20)); /*0x10287d82*/
free(Block: *((void **)Block + 20)); /*0x10287d8a*/
}
free(Block); /*0x10287d92*/
}
