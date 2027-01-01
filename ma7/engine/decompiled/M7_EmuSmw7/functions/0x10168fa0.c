// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10168FA0
// address: 0x10168fa0
// end: 0x10169048
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10168FA0(int a1, int a2)
{
if ( dword_109F5E94 != a1 || dword_109F5E98 != a2 ) /*0x10168fba*/
return -2; /*0x10168fbc*/
if ( dword_109F5EA0 != 2 ) /*0x10168fcc*/
return -8; /*0x10168fce*/
if ( MaSound_Control() < 0 || MaSound_Standby() < 0 ) /*0x10169025*/
return -1; /*0x10169027*/
dword_109F5EA0 = 3; /*0x1016902e*/
dword_109F5EB4 = 0; /*0x10169038*/
return 0; /*0x10168fc1*/
}
