// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100DDED0
// address: 0x100dded0
// end: 0x100ddf39
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100DDED0(int *a1, int a2)
{
int result; // eax
int v3; // edx
int v4; // ecx

if ( a2 == 0x10000 ) /*0x100ddee6*/
{
v4 = *a1; /*0x100ddf2c*/
a1[2] = 0; /*0x100ddf2e*/
a1[1] = v4; /*0x100ddf35*/
return (int)a1; /*0x100ddf28*/
}
else
{
result = ((a2 & 0x1FF) * (unsigned __int16)word_1077757A[a2 >> 9] /*0x100ddf0e*/
+ (512 - (a2 & 0x1FF)) * (unsigned __int16)word_10777578[a2 >> 9]) >> 9;
v3 = ((0x10000 - result) * (*a1 >> 1)) >> 15; /*0x100ddf1d*/
a1[2] = result; /*0x100ddf20*/
a1[1] = v3; /*0x100ddf23*/
}
return result; /*0x100ddf27*/
}
