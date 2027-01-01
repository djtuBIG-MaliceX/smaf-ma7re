// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1007E1E0
// address: 0x1007e1e0
// end: 0x1007e24c
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_1007E1E0()
{
int result; // eax

if ( byte_1095A418 == 0 ) /*0x1007e1ea*/
return 0; /*0x1007e1ec*/
if ( dword_1095A410 != 11 ) /*0x1007e1f7*/
return -1; /*0x1007e247*/
result = sub_1009A920(a1: dword_1095A408, a2: dword_1095A40C); /*0x1007e206*/
if ( result >= 0 ) /*0x1007e210*/
{
--HIBYTE(word_1076F43C); /*0x1007e220*/
dword_1076F4F4[dword_1095A414] = 0; /*0x1007e226*/
dword_1095A40C = 0; /*0x1007e22d*/
dword_1095A410 = 0; /*0x1007e233*/
dword_1095A414 = 0; /*0x1007e239*/
byte_1095A418 = 0; /*0x1007e23f*/
}
return result; /*0x1007e1ee*/
}
