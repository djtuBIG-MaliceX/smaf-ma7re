// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1019C2C0
// address: 0x1019c2c0
// end: 0x1019c317
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_1019C2C0()
{
int v1; // eax
char *v2; // ecx

if ( (unsigned __int8)byte_10786195 >= 0x64u ) /*0x1019c2c7*/
return -1; /*0x1019c2c9*/
v1 = sub_1019BC60(a1: 1u); /*0x1019c2d1*/
if ( v1 <= 0 || v1 > 5 ) /*0x1019c2e0*/
return -1; /*0x1019c313*/
v2 = (char *)&unk_107861A0 + 32 * (unsigned __int8)byte_10786195; /*0x1019c2ec*/
v2[5] = v1; /*0x1019c2f2*/
*(_DWORD *)v2 = 4; /*0x1019c2f5*/
*((_DWORD *)v2 + 2) = 0; /*0x1019c2fb*/
*((_DWORD *)v2 + 7) = dword_10786188; /*0x1019c307*/
++byte_10786195; /*0x1019c30a*/
return 0; /*0x1019c2ce*/
}
