// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1025A110
// address: 0x1025a110
// end: 0x1025a1a3
// pseudocode: provider-specific Hex-Rays C (not original source)

char *__cdecl sub_1025A110(int a1)
{
char *v1; // edx
char *result; // eax
int i; // edi

v1 = &byte_10A90B20[26064 * a1]; /*0x1025a11a*/
v1[962] = 127; /*0x1025a12a*/
v1[963] = 76; /*0x1025a131*/
*((_WORD *)v1 + 486) = 1024; /*0x1025a138*/
*((_WORD *)v1 + 487) = 1024; /*0x1025a13f*/
v1[968] = 0; /*0x1025a146*/
result = v1 + 2; /*0x1025a14c*/
for ( i = 32; i != 0; --i ) /*0x1025a14f*/
{
*(result - 1) = 0; /*0x1025a156*/
*result = 0; /*0x1025a159*/
result[1] = -1; /*0x1025a15b*/
result[2] = 0; /*0x1025a15f*/
result[3] = 0; /*0x1025a162*/
result[4] = 1; /*0x1025a165*/
result[5] = 100; /*0x1025a168*/
result[8] = 64; /*0x1025a16c*/
result[9] = 127; /*0x1025a170*/
result[10] = 1; /*0x1025a174*/
result[11] = 0; /*0x1025a177*/
result[12] = 2; /*0x1025a17a*/
*((_WORD *)result + 9) = 1024; /*0x1025a17e*/
*((_WORD *)result + 10) = 1024; /*0x1025a182*/
*((_WORD *)result + 11) = 1024; /*0x1025a186*/
*((_WORD *)result + 12) = 1024; /*0x1025a18a*/
*((_WORD *)result + 13) = 0; /*0x1025a18e*/
result += 30; /*0x1025a192*/
}
v1[274] = 0x80; /*0x1025a19a*/
return result; /*0x1025a198*/
}
