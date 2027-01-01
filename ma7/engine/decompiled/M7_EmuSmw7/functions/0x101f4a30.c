// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101F4A30
// address: 0x101f4a30
// end: 0x101f4a73
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101F4A30(int a1, int a2, int a3, __int16 a4, char a5)
{
int result; // eax

*(_DWORD *)(dword_10A6A0A8[a1] + 8 * a2 + 17872) = a3; /*0x101f4a44*/
*(_WORD *)(dword_10A6A0A8[a1] + 8 * a2 + 17876) = a4; /*0x101f4a57*/
result = dword_10A6A0A8[a1]; /*0x101f4a5f*/
*(_BYTE *)(result + 8 * a2 + 17878) = a5; /*0x101f4a6a*/
return result; /*0x101f4a71*/
}
