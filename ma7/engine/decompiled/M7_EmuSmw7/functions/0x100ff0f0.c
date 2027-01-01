// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100FF0F0
// address: 0x100ff0f0
// end: 0x100ff164
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100FF0F0(int a1)
{
if ( a1 != 0 ) /*0x100ff0f8*/
{
if ( a1 == 1 ) /*0x100ff0fb*/
{
sub_100DF850(); /*0x100ff13b*/
return sub_1021E9D0(a1: 7); /*0x100ff141*/
}
else
{
sub_100DF850(); /*0x100ff109*/
if ( a1 == 2 ) /*0x100ff0fe*/
return sub_1021E9D0(a1: 8); /*0x100ff128*/
else
return sub_1021E9D0(a1: 9); /*0x100ff10f*/
}
}
else
{
sub_100DF850(); /*0x100ff154*/
return sub_1021E9D0(a1: 6); /*0x100ff15a*/
}
}
