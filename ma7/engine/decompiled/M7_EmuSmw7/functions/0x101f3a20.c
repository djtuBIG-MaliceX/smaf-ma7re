// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101F3A20
// address: 0x101f3a20
// end: 0x101f3a58
// pseudocode: provider-specific Hex-Rays C (not original source)

char __cdecl sub_101F3A20(int a1, int a2, _BYTE *a3)
{
char *v3; // eax
char result; // al

v3 = &byte_10A50968[26064 * a1 + 30 * a2]; /*0x101f3a38*/
*a3 = byte_10A50979[26064 * a1 + 30 * a2]; /*0x101f3a43*/
a3[1] = v3[18]; /*0x101f3a48*/
a3[2] = v3[19]; /*0x101f3a4e*/
result = v3[1]; /*0x101f3a51*/
a3[3] = result; /*0x101f3a54*/
return result; /*0x101f3a57*/
}
