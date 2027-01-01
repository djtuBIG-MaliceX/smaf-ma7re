// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10184840
// address: 0x10184840
// end: 0x101848d3
// pseudocode: provider-specific Hex-Rays C (not original source)

char *__cdecl sub_10184840(int a1)
{
char *v1; // edx
char *result; // eax
int i; // edi

v1 = &byte_109F6048[26064 * a1]; /*0x1018484a*/
v1[962] = 127; /*0x1018485a*/
v1[963] = 76; /*0x10184861*/
*((_WORD *)v1 + 486) = 1024; /*0x10184868*/
*((_WORD *)v1 + 487) = 1024; /*0x1018486f*/
v1[968] = 0; /*0x10184876*/
result = v1 + 2; /*0x1018487c*/
for ( i = 32; i != 0; --i ) /*0x1018487f*/
{
*(result - 1) = 0; /*0x10184886*/
*result = 0; /*0x10184889*/
result[1] = -1; /*0x1018488b*/
result[2] = 0; /*0x1018488f*/
result[3] = 0; /*0x10184892*/
result[4] = 1; /*0x10184895*/
result[5] = 100; /*0x10184898*/
result[8] = 64; /*0x1018489c*/
result[9] = 127; /*0x101848a0*/
result[10] = 1; /*0x101848a4*/
result[11] = 0; /*0x101848a7*/
result[12] = 2; /*0x101848aa*/
*((_WORD *)result + 9) = 1024; /*0x101848ae*/
*((_WORD *)result + 10) = 1024; /*0x101848b2*/
*((_WORD *)result + 11) = 1024; /*0x101848b6*/
*((_WORD *)result + 12) = 1024; /*0x101848ba*/
*((_WORD *)result + 13) = 0; /*0x101848be*/
result += 30; /*0x101848c2*/
}
v1[274] = 0x80; /*0x101848ca*/
return result; /*0x101848c8*/
}
