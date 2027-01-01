// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101F4C60
// address: 0x101f4c60
// end: 0x101f4cf3
// pseudocode: provider-specific Hex-Rays C (not original source)

char *__cdecl sub_101F4C60(int a1)
{
char *v1; // edx
char *result; // eax
int i; // edi

v1 = &byte_10A50968[26064 * a1]; /*0x101f4c6a*/
v1[962] = 127; /*0x101f4c7a*/
v1[963] = 76; /*0x101f4c81*/
*((_WORD *)v1 + 486) = 1024; /*0x101f4c88*/
*((_WORD *)v1 + 487) = 1024; /*0x101f4c8f*/
v1[968] = 0; /*0x101f4c96*/
result = v1 + 2; /*0x101f4c9c*/
for ( i = 32; i != 0; --i ) /*0x101f4c9f*/
{
*(result - 1) = 0; /*0x101f4ca6*/
*result = 0; /*0x101f4ca9*/
result[1] = -1; /*0x101f4cab*/
result[2] = 0; /*0x101f4caf*/
result[3] = 0; /*0x101f4cb2*/
result[4] = 1; /*0x101f4cb5*/
result[5] = 100; /*0x101f4cb8*/
result[8] = 64; /*0x101f4cbc*/
result[9] = 127; /*0x101f4cc0*/
result[10] = 1; /*0x101f4cc4*/
result[11] = 0; /*0x101f4cc7*/
result[12] = 2; /*0x101f4cca*/
*((_WORD *)result + 9) = 1024; /*0x101f4cce*/
*((_WORD *)result + 10) = 1024; /*0x101f4cd2*/
*((_WORD *)result + 11) = 1024; /*0x101f4cd6*/
*((_WORD *)result + 12) = 1024; /*0x101f4cda*/
*((_WORD *)result + 13) = 0; /*0x101f4cde*/
result += 30; /*0x101f4ce2*/
}
v1[274] = 0x80; /*0x101f4cea*/
return result; /*0x101f4ce8*/
}
