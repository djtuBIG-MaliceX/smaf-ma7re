// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1019DBB0
// address: 0x1019dbb0
// end: 0x1019dbe9
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1019DBB0(int a1, int *a2)
{
*(_DWORD *)a1 = *a2; /*0x1019dbc0*/
*(_DWORD *)(a1 + 4) = a2[1]; /*0x1019dbc5*/
*(_DWORD *)(a1 + 8) = a2[2]; /*0x1019dbcb*/
sub_10068580(a1: (_WORD *)(a1 + 80), a2); /*0x1019dbd3*/
*(_DWORD *)(a1 + 40) |= 0x10u; /*0x1019dbe1*/
return 0; /*0x1019dbe4*/
}
