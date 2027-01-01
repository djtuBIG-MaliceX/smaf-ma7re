// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1009B0A0
// address: 0x1009b0a0
// end: 0x1009b0f6
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1009B0A0(int a1, int a2)
{
int result; // eax

if ( dword_109759C4 != a1 || dword_109759C8 != a2 ) /*0x1009b0b5*/
return -2; /*0x1009b0b7*/
if ( dword_109759D0 != 4 ) /*0x1009b0c4*/
return -8; /*0x1009b0c6*/
result = MaSound_Stop(); /*0x1009b0db*/
if ( result < 0 ) /*0x1009b0e5*/
return -1; /*0x1009b0e7*/
dword_109759D0 = 3; /*0x1009b0eb*/
return result; /*0x1009b0bc*/
}
