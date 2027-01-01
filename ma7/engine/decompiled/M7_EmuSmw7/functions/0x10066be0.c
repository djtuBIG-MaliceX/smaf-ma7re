// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10066BE0
// address: 0x10066be0
// end: 0x10066c37
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_10066BE0()
{
int v1; // eax
char *v2; // ecx

if ( (unsigned __int8)byte_1076D90D >= 0x64u ) /*0x10066be7*/
return -1; /*0x10066be9*/
v1 = sub_10066580(a1: 1u); /*0x10066bf1*/
if ( v1 <= 0 || v1 > 5 ) /*0x10066c00*/
return -1; /*0x10066c33*/
v2 = (char *)&unk_1076D918 + 32 * (unsigned __int8)byte_1076D90D; /*0x10066c0c*/
v2[5] = v1; /*0x10066c12*/
*(_DWORD *)v2 = 4; /*0x10066c15*/
*((_DWORD *)v2 + 2) = 0; /*0x10066c1b*/
*((_DWORD *)v2 + 7) = dword_1076D900; /*0x10066c27*/
++byte_1076D90D; /*0x10066c2a*/
return 0; /*0x10066bee*/
}
