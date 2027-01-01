// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100C51C0
// address: 0x100c51c0
// end: 0x100c5217
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_100C51C0()
{
int v1; // eax
char *v2; // ecx

if ( (unsigned __int8)byte_107746B4 >= 0x64u ) /*0x100c51c7*/
return -1; /*0x100c51c9*/
v1 = sub_100C4C70(a1: 1u); /*0x100c51d1*/
if ( v1 <= 0 || v1 > 5 ) /*0x100c51e0*/
return -1; /*0x100c5213*/
v2 = (char *)&unk_107746BC + 28 * (unsigned __int8)byte_107746B4; /*0x100c51ec*/
v2[5] = v1; /*0x100c51f2*/
*(_DWORD *)v2 = 4; /*0x100c51f5*/
*((_DWORD *)v2 + 2) = 0; /*0x100c51fb*/
*((_DWORD *)v2 + 6) = dword_107746A8; /*0x100c5207*/
++byte_107746B4; /*0x100c520a*/
return 0; /*0x100c51ce*/
}
