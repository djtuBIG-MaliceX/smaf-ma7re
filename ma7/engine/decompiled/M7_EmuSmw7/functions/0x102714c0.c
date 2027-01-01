// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_102714C0
// address: 0x102714c0
// end: 0x10271517
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_102714C0()
{
int v1; // eax
char *v2; // ecx

if ( (unsigned __int8)byte_1079673D >= 0x64u ) /*0x102714c7*/
return -1; /*0x102714c9*/
v1 = sub_10270E60(a1: 1u); /*0x102714d1*/
if ( v1 <= 0 || v1 > 5 ) /*0x102714e0*/
return -1; /*0x10271513*/
v2 = (char *)&unk_10796748 + 32 * (unsigned __int8)byte_1079673D; /*0x102714ec*/
v2[5] = v1; /*0x102714f2*/
*(_DWORD *)v2 = 4; /*0x102714f5*/
*((_DWORD *)v2 + 2) = 0; /*0x102714fb*/
*((_DWORD *)v2 + 7) = dword_10796730; /*0x10271507*/
++byte_1079673D; /*0x1027150a*/
return 0; /*0x102714ce*/
}
