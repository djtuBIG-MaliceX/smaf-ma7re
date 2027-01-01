// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10076E80
// address: 0x10076e80
// end: 0x10076ee9
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10076E80(int *a1, int a2)
{
int result; // eax
int v3; // edx
int v4; // ecx

if ( a2 == 0x10000 ) /*0x10076e96*/
{
v4 = *a1; /*0x10076edc*/
a1[2] = 0; /*0x10076ede*/
a1[1] = v4; /*0x10076ee5*/
return (int)a1; /*0x10076ed8*/
}
else
{
result = ((a2 & 0x1FF) * (unsigned __int16)word_1076F2A2[a2 >> 9] /*0x10076ebe*/
+ (512 - (a2 & 0x1FF)) * (unsigned __int16)word_1076F2A0[a2 >> 9]) >> 9;
v3 = ((0x10000 - result) * (*a1 >> 1)) >> 15; /*0x10076ecd*/
a1[2] = result; /*0x10076ed0*/
a1[1] = v3; /*0x10076ed3*/
}
return result; /*0x10076ed7*/
}
