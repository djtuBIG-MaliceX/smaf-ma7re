// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1019F820
// address: 0x1019f820
// end: 0x1019f835
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1019F820(int a1, __int16 a2)
{
if ( a2 >= 0 ) /*0x1019f82b*/
return a1 << a2; /*0x1019f832*/
else
return a1 >> -(char)a2; /*0x1019f82f*/
}
