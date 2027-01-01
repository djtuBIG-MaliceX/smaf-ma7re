// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_102710B0
// address: 0x102710b0
// end: 0x10271106
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_102710B0()
{
char *v1; // esi
unsigned int v2; // eax

if ( (unsigned __int8)byte_1079673D >= 0x64u ) /*0x102710b7*/
return -1; /*0x102710b9*/
v1 = (char *)&unk_10796748 + 32 * (unsigned __int8)byte_1079673D; /*0x102710c6*/
*(_DWORD *)v1 = 3; /*0x102710cc*/
*((_DWORD *)v1 + 7) = dword_10796730; /*0x102710d9*/
v2 = sub_10270E60(a1: 1u); /*0x102710dc*/
if ( v2 > 9 ) /*0x102710e6*/
return -1; /*0x10271101*/
v1[5] = v2; /*0x102710ed*/
++byte_1079673D; /*0x102710f0*/
*((_DWORD *)v1 + 2) = 0; /*0x102710f6*/
return 0; /*0x102710be*/
}
