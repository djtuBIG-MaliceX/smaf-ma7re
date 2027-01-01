// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10268780
// address: 0x10268780
// end: 0x10268853
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10268780(int a1)
{
if ( (unsigned __int8)byte_1079520C >= 0x64u ) /*0x10268787*/
return -1; /*0x10268789*/
dword_10795D14 = (int)&unk_10795214 + 28 * (unsigned __int8)byte_1079520C; /*0x1026879a*/
sub_10268430(a1: dword_10795D14); /*0x1026879f*/
*(_BYTE *)(dword_10795D14 + 5) = a1 == 3; /*0x102687b2*/
*(_DWORD *)dword_10795D14 = 1; /*0x102687c0*/
*(_DWORD *)(dword_10795D14 + 24) = dword_10795200; /*0x102687cd*/
*(_BYTE *)(dword_10795D14 + 17) = byte_10795D18; /*0x102687db*/
*(_BYTE *)(dword_10795D14 + 18) = byte_10795D19; /*0x102687e9*/
*(_BYTE *)(dword_10795D14 + 19) = byte_10795D1A; /*0x102687f7*/
*(_BYTE *)(dword_10795D14 + 20) = byte_10795D1B; /*0x10268805*/
*(_BYTE *)(dword_10795D14 + 21) = byte_10795D06; /*0x10268813*/
*(_BYTE *)(dword_10795D14 + 22) = byte_10795D07; /*0x10268821*/
byte_10795D19 = 0; /*0x10268826*/
byte_10795D1B = 0; /*0x1026882b*/
++byte_1079520C; /*0x10268830*/
byte_10795D18 = 7; /*0x10268836*/
byte_10795D1A = 6; /*0x1026883d*/
byte_10795D06 = 1; /*0x10268844*/
byte_10795D07 = 1; /*0x1026884a*/
return 0; /*0x1026878e*/
}
