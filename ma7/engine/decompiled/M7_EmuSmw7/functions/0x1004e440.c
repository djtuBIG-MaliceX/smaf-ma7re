// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1004E440
// address: 0x1004e440
// end: 0x1004e4d3
// pseudocode: provider-specific Hex-Rays C (not original source)

char *__cdecl sub_1004E440(int a1)
{
char *v1; // edx
char *result; // eax
int i; // edi

v1 = &byte_107D0028[26064 * a1]; /*0x1004e44a*/
v1[962] = 127; /*0x1004e45a*/
v1[963] = 76; /*0x1004e461*/
*((_WORD *)v1 + 486) = 1024; /*0x1004e468*/
*((_WORD *)v1 + 487) = 1024; /*0x1004e46f*/
v1[968] = 0; /*0x1004e476*/
result = v1 + 2; /*0x1004e47c*/
for ( i = 32; i != 0; --i ) /*0x1004e47f*/
{
*(result - 1) = 0; /*0x1004e486*/
*result = 0; /*0x1004e489*/
result[1] = -1; /*0x1004e48b*/
result[2] = 0; /*0x1004e48f*/
result[3] = 0; /*0x1004e492*/
result[4] = 1; /*0x1004e495*/
result[5] = 100; /*0x1004e498*/
result[8] = 64; /*0x1004e49c*/
result[9] = 127; /*0x1004e4a0*/
result[10] = 1; /*0x1004e4a4*/
result[11] = 0; /*0x1004e4a7*/
result[12] = 2; /*0x1004e4aa*/
*((_WORD *)result + 9) = 1024; /*0x1004e4ae*/
*((_WORD *)result + 10) = 1024; /*0x1004e4b2*/
*((_WORD *)result + 11) = 1024; /*0x1004e4b6*/
*((_WORD *)result + 12) = 1024; /*0x1004e4ba*/
*((_WORD *)result + 13) = 0; /*0x1004e4be*/
result += 30; /*0x1004e4c2*/
}
v1[274] = 0x80; /*0x1004e4ca*/
return result; /*0x1004e4c8*/
}
