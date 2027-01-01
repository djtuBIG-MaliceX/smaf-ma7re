// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1009B000
// address: 0x1009b000
// end: 0x1009b09e
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1009B000(int a1, int a2)
{
if ( dword_109759C4 != a1 || dword_109759C8 != a2 ) /*0x1009b015*/
return -2; /*0x1009b017*/
if ( dword_109759D0 != 3 ) /*0x1009b024*/
return -8; /*0x1009b026*/
if ( dword_109759FC != 0 ) /*0x1009b033*/
{
MaSound_Control(); /*0x1009b048*/
dword_109759F8 = dword_10975A08; /*0x1009b056*/
dword_109759FC = 0; /*0x1009b05c*/
}
dword_109759D0 = 4; /*0x1009b077*/
if ( MaSound_Start() >= 0 ) /*0x1009b08b*/
return 0; /*0x1009b09b*/
dword_109759D0 = 3; /*0x1009b08d*/
return -1; /*0x1009b01c*/
}
