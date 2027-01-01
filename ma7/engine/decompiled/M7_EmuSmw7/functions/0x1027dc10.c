// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1027DC10
// address: 0x1027dc10
// end: 0x1027dc79
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1027DC10(int *a1, int a2)
{
int result; // eax
int v3; // edx
int v4; // ecx

if ( a2 == 0x10000 ) /*0x1027dc26*/
{
v4 = *a1; /*0x1027dc6c*/
a1[2] = 0; /*0x1027dc6e*/
a1[1] = v4; /*0x1027dc75*/
return (int)a1; /*0x1027dc68*/
}
else
{
result = ((a2 & 0x1FF) * (unsigned __int16)word_107980D2[a2 >> 9] /*0x1027dc4e*/
+ (512 - (a2 & 0x1FF)) * (unsigned __int16)word_107980D0[a2 >> 9]) >> 9;
v3 = ((0x10000 - result) * (*a1 >> 1)) >> 15; /*0x1027dc5d*/
a1[2] = result; /*0x1027dc60*/
a1[1] = v3; /*0x1027dc63*/
}
return result; /*0x1027dc67*/
}
