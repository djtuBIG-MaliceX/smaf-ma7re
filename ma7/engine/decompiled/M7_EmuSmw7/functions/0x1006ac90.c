// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1006AC90
// address: 0x1006ac90
// end: 0x1006ace0
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1006AC90(int a1, int a2)
{
if ( a1 != 0 ) /*0x1006ac98*/
{
if ( a2 == 0 ) /*0x1006aca0*/
return -2; /*0x1006aca7*/
dword_1095A318 = a1; /*0x1006acb6*/
dword_1095A31C = a2; /*0x1006acbc*/
}
else
{
dword_1095A318 = 0; /*0x1006aca8*/
dword_1095A31C = 0; /*0x1006acae*/
}
byte_1095A310 = 0; /*0x1006acc1*/
byte_1095A311 = 0; /*0x1006acc7*/
dword_1095A320 = -1; /*0x1006accd*/
dword_1095A324 = 0; /*0x1006acd7*/
return 0; /*0x1006aca7*/
}
