// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1012C3E0
// address: 0x1012c3e0
// end: 0x1012c4b3
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1012C3E0(int a1)
{
if ( (unsigned __int8)byte_1077C98C >= 0x64u ) /*0x1012c3e7*/
return -1; /*0x1012c3e9*/
dword_1077D494 = (int)&unk_1077C994 + 28 * (unsigned __int8)byte_1077C98C; /*0x1012c3fa*/
sub_1012C090(a1: dword_1077D494); /*0x1012c3ff*/
*(_BYTE *)(dword_1077D494 + 5) = a1 == 3; /*0x1012c412*/
*(_DWORD *)dword_1077D494 = 1; /*0x1012c420*/
*(_DWORD *)(dword_1077D494 + 24) = dword_1077C980; /*0x1012c42d*/
*(_BYTE *)(dword_1077D494 + 17) = byte_1077D498; /*0x1012c43b*/
*(_BYTE *)(dword_1077D494 + 18) = byte_1077D499; /*0x1012c449*/
*(_BYTE *)(dword_1077D494 + 19) = byte_1077D49A; /*0x1012c457*/
*(_BYTE *)(dword_1077D494 + 20) = byte_1077D49B; /*0x1012c465*/
*(_BYTE *)(dword_1077D494 + 21) = byte_1077D486; /*0x1012c473*/
*(_BYTE *)(dword_1077D494 + 22) = byte_1077D487; /*0x1012c481*/
byte_1077D499 = 0; /*0x1012c486*/
byte_1077D49B = 0; /*0x1012c48b*/
++byte_1077C98C; /*0x1012c490*/
byte_1077D498 = 7; /*0x1012c496*/
byte_1077D49A = 6; /*0x1012c49d*/
byte_1077D486 = 1; /*0x1012c4a4*/
byte_1077D487 = 1; /*0x1012c4aa*/
return 0; /*0x1012c3ee*/
}
