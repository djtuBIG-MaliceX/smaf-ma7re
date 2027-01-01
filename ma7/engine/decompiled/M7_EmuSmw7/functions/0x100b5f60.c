// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100B5F60
// address: 0x100b5f60
// end: 0x100b5ff3
// pseudocode: provider-specific Hex-Rays C (not original source)

char *__cdecl sub_100B5F60(int a1)
{
char *v1; // edx
char *result; // eax
int i; // edi

v1 = &byte_10975B78[26064 * a1]; /*0x100b5f6a*/
v1[962] = 127; /*0x100b5f7a*/
v1[963] = 76; /*0x100b5f81*/
*((_WORD *)v1 + 486) = 1024; /*0x100b5f88*/
*((_WORD *)v1 + 487) = 1024; /*0x100b5f8f*/
v1[968] = 0; /*0x100b5f96*/
result = v1 + 2; /*0x100b5f9c*/
for ( i = 32; i != 0; --i ) /*0x100b5f9f*/
{
*(result - 1) = 0; /*0x100b5fa6*/
*result = 0; /*0x100b5fa9*/
result[1] = -1; /*0x100b5fab*/
result[2] = 0; /*0x100b5faf*/
result[3] = 0; /*0x100b5fb2*/
result[4] = 1; /*0x100b5fb5*/
result[5] = 100; /*0x100b5fb8*/
result[8] = 64; /*0x100b5fbc*/
result[9] = 127; /*0x100b5fc0*/
result[10] = 1; /*0x100b5fc4*/
result[11] = 0; /*0x100b5fc7*/
result[12] = 2; /*0x100b5fca*/
*((_WORD *)result + 9) = 1024; /*0x100b5fce*/
*((_WORD *)result + 10) = 1024; /*0x100b5fd2*/
*((_WORD *)result + 11) = 1024; /*0x100b5fd6*/
*((_WORD *)result + 12) = 1024; /*0x100b5fda*/
*((_WORD *)result + 13) = 0; /*0x100b5fde*/
result += 30; /*0x100b5fe2*/
}
v1[274] = 0x80; /*0x100b5fea*/
return result; /*0x100b5fe8*/
}
