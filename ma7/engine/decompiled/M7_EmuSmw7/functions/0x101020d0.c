// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101020D0
// address: 0x101020d0
// end: 0x10102178
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101020D0(int a1, int a2)
{
if ( dword_109B5C2C != a1 || dword_109B5C30 != a2 ) /*0x101020ea*/
return -2; /*0x101020ec*/
if ( dword_109B5C38 != 2 ) /*0x101020fc*/
return -8; /*0x101020fe*/
if ( MaSound_Control() < 0 || MaSound_Standby() < 0 ) /*0x10102155*/
return -1; /*0x10102157*/
dword_109B5C38 = 3; /*0x1010215e*/
dword_109B5C4C = 0; /*0x10102168*/
return 0; /*0x101020f1*/
}
