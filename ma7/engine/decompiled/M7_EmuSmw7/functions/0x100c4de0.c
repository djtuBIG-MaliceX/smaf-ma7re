// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100C4DE0
// address: 0x100c4de0
// end: 0x100c4e3f
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100C4DE0(char a1)
{
char *v2; // esi
unsigned int v3; // eax

if ( (unsigned __int8)byte_107746B4 >= 0x64u ) /*0x100c4de7*/
return -1; /*0x100c4de9*/
v2 = (char *)&unk_107746BC + 28 * (unsigned __int8)byte_107746B4; /*0x100c4df6*/
*(_DWORD *)v2 = 5; /*0x100c4dfc*/
*((_DWORD *)v2 + 6) = dword_107746A8; /*0x100c4e09*/
v3 = sub_100C4C70(a1: 2u); /*0x100c4e0c*/
if ( v3 >= 0x64 ) /*0x100c4e16*/
return -1; /*0x100c4e3a*/
v2[5] = v3 + (a1 << 7); /*0x100c4e26*/
*((_DWORD *)v2 + 2) = 0; /*0x100c4e29*/
++byte_107746B4; /*0x100c4e30*/
return 0; /*0x100c4dee*/
}
