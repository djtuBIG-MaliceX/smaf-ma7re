// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10271050
// address: 0x10271050
// end: 0x102710af
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10271050(char a1)
{
char *v2; // esi
unsigned int v3; // eax

if ( (unsigned __int8)byte_1079673D >= 0x64u ) /*0x10271057*/
return -1; /*0x10271059*/
v2 = (char *)&unk_10796748 + 32 * (unsigned __int8)byte_1079673D; /*0x10271066*/
*(_DWORD *)v2 = 5; /*0x1027106c*/
*((_DWORD *)v2 + 7) = dword_10796730; /*0x10271079*/
v3 = sub_10270E60(a1: 2u); /*0x1027107c*/
if ( v3 >= 0x64 ) /*0x10271086*/
return -1; /*0x102710aa*/
v2[5] = v3 + (a1 << 7); /*0x10271096*/
*((_DWORD *)v2 + 2) = 0; /*0x10271099*/
++byte_1079673D; /*0x102710a0*/
return 0; /*0x1027105e*/
}
