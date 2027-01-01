// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10145500
// address: 0x10145500
// end: 0x10145569
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10145500(int *a1, int a2)
{
int result; // eax
int v3; // edx
int v4; // ecx

if ( a2 == 0x10000 ) /*0x10145516*/
{
v4 = *a1; /*0x1014555c*/
a1[2] = 0; /*0x1014555e*/
a1[1] = v4; /*0x10145565*/
return (int)a1; /*0x10145558*/
}
else
{
result = ((a2 & 0x1FF) * (unsigned __int16)word_1077F852[a2 >> 9] /*0x1014553e*/
+ (512 - (a2 & 0x1FF)) * (unsigned __int16)word_1077F850[a2 >> 9]) >> 9;
v3 = ((0x10000 - result) * (*a1 >> 1)) >> 15; /*0x1014554d*/
a1[2] = result; /*0x10145550*/
a1[1] = v3; /*0x10145553*/
}
return result; /*0x10145557*/
}
