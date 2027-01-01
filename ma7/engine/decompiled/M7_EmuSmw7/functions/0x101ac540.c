// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101AC540
// address: 0x101ac540
// end: 0x101ac5a9
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101AC540(int *a1, int a2)
{
int result; // eax
int v3; // edx
int v4; // ecx

if ( a2 == 0x10000 ) /*0x101ac556*/
{
v4 = *a1; /*0x101ac59c*/
a1[2] = 0; /*0x101ac59e*/
a1[1] = v4; /*0x101ac5a5*/
return (int)a1; /*0x101ac598*/
}
else
{
result = ((a2 & 0x1FF) * (unsigned __int16)word_10787B2A[a2 >> 9] /*0x101ac57e*/
+ (512 - (a2 & 0x1FF)) * (unsigned __int16)word_10787B28[a2 >> 9]) >> 9;
v3 = ((0x10000 - result) * (*a1 >> 1)) >> 15; /*0x101ac58d*/
a1[2] = result; /*0x101ac590*/
a1[1] = v3; /*0x101ac593*/
}
return result; /*0x101ac597*/
}
