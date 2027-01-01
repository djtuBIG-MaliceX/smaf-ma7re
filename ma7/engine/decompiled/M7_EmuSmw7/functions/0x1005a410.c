// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1005A410
// address: 0x1005a410
// end: 0x1005a456
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1005A410(_DWORD *a1)
{
int v2; // eax

if ( a1 == nullptr ) /*0x1005a416*/
return -2; /*0x1005a418*/
v2 = 0; /*0x1005a424*/
while ( *(_BYTE *)(dword_107EF208 + v2 + 5157) != 0 ) /*0x1005a439*/
{
if ( (unsigned int)++v2 >= 4 ) /*0x1005a43f*/
return -3; /*0x1005a447*/
}
*(_BYTE *)(dword_107EF208 + v2 + 5157) = 1; /*0x1005a448*/
*a1 = v2; /*0x1005a450*/
return 0; /*0x1005a41d*/
}
