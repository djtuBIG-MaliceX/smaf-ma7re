// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10193420
// address: 0x10193420
// end: 0x1019347f
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10193420(char a1)
{
char *v2; // esi
unsigned int v3; // eax

if ( (unsigned __int8)byte_10784C64 >= 0x64u ) /*0x10193427*/
return -1; /*0x10193429*/
v2 = (char *)&unk_10784C6C + 28 * (unsigned __int8)byte_10784C64; /*0x10193436*/
*(_DWORD *)v2 = 5; /*0x1019343c*/
*((_DWORD *)v2 + 6) = dword_10784C58; /*0x10193449*/
v3 = sub_101932B0(a1: 2u); /*0x1019344c*/
if ( v3 >= 0x64 ) /*0x10193456*/
return -1; /*0x1019347a*/
v2[5] = v3 + (a1 << 7); /*0x10193466*/
*((_DWORD *)v2 + 2) = 0; /*0x10193469*/
++byte_10784C64; /*0x10193470*/
return 0; /*0x1019342e*/
}
