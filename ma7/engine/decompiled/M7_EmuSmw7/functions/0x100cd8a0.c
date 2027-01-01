// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100CD8A0
// address: 0x100cd8a0
// end: 0x100cd8f6
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_100CD8A0()
{
char *v1; // esi
unsigned int v2; // eax

if ( (unsigned __int8)byte_10775BE5 >= 0x64u ) /*0x100cd8a7*/
return -1; /*0x100cd8a9*/
v1 = (char *)&unk_10775BF0 + 32 * (unsigned __int8)byte_10775BE5; /*0x100cd8b6*/
*(_DWORD *)v1 = 3; /*0x100cd8bc*/
*((_DWORD *)v1 + 7) = dword_10775BD8; /*0x100cd8c9*/
v2 = sub_100CD650(a1: 1u); /*0x100cd8cc*/
if ( v2 > 9 ) /*0x100cd8d6*/
return -1; /*0x100cd8f1*/
v1[5] = v2; /*0x100cd8dd*/
++byte_10775BE5; /*0x100cd8e0*/
*((_DWORD *)v1 + 2) = 0; /*0x100cd8e6*/
return 0; /*0x100cd8ae*/
}
