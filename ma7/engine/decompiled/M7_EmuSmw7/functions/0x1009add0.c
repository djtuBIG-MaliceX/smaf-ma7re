// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1009ADD0
// address: 0x1009add0
// end: 0x1009ae78
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1009ADD0(int a1, int a2)
{
if ( dword_109759C4 != a1 || dword_109759C8 != a2 ) /*0x1009adea*/
return -2; /*0x1009adec*/
if ( dword_109759D0 != 2 ) /*0x1009adfc*/
return -8; /*0x1009adfe*/
if ( MaSound_Control() < 0 || MaSound_Standby() < 0 ) /*0x1009ae55*/
return -1; /*0x1009ae57*/
dword_109759D0 = 3; /*0x1009ae5e*/
dword_109759E4 = 0; /*0x1009ae68*/
return 0; /*0x1009adf1*/
}
