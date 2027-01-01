// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1019F840
// address: 0x1019f840
// end: 0x1019f886
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1019F840(int a1, __int16 a2)
{
int v3; // edx

if ( a2 < 0 ) /*0x1019f848*/
return a1 >> -(char)a2; /*0x1019f852*/
if ( a1 == 0 ) /*0x1019f85c*/
return 0; /*0x1019f85e*/
if ( sub_10138780(a1) >= a2 ) /*0x1019f86e*/
return v3 << a2; /*0x1019f882*/
return (v3 <= 0) + 0x7FFFFFFF; /*0x1019f854*/
}
