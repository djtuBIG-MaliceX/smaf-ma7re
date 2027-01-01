// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1021D040
// address: 0x1021d040
// end: 0x1021d0a9
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1021D040(int *a1, int a2)
{
int result; // eax
int v3; // edx
int v4; // ecx

if ( a2 == 0x10000 ) /*0x1021d056*/
{
v4 = *a1; /*0x1021d09c*/
a1[2] = 0; /*0x1021d09e*/
a1[1] = v4; /*0x1021d0a5*/
return (int)a1; /*0x1021d098*/
}
else
{
result = ((a2 & 0x1FF) * (unsigned __int16)word_1078FE02[a2 >> 9] /*0x1021d07e*/
+ (512 - (a2 & 0x1FF)) * (unsigned __int16)word_1078FE00[a2 >> 9]) >> 9;
v3 = ((0x10000 - result) * (*a1 >> 1)) >> 15; /*0x1021d08d*/
a1[2] = result; /*0x1021d090*/
a1[1] = v3; /*0x1021d093*/
}
return result; /*0x1021d097*/
}
