// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1011D310
// address: 0x1011d310
// end: 0x1011d3a3
// pseudocode: provider-specific Hex-Rays C (not original source)

char *__cdecl sub_1011D310(int a1)
{
char *v1; // edx
char *result; // eax
int i; // edi

v1 = &byte_109B5DE0[26064 * a1]; /*0x1011d31a*/
v1[962] = 127; /*0x1011d32a*/
v1[963] = 76; /*0x1011d331*/
*((_WORD *)v1 + 486) = 1024; /*0x1011d338*/
*((_WORD *)v1 + 487) = 1024; /*0x1011d33f*/
v1[968] = 0; /*0x1011d346*/
result = v1 + 2; /*0x1011d34c*/
for ( i = 32; i != 0; --i ) /*0x1011d34f*/
{
*(result - 1) = 0; /*0x1011d356*/
*result = 0; /*0x1011d359*/
result[1] = -1; /*0x1011d35b*/
result[2] = 0; /*0x1011d35f*/
result[3] = 0; /*0x1011d362*/
result[4] = 1; /*0x1011d365*/
result[5] = 100; /*0x1011d368*/
result[8] = 64; /*0x1011d36c*/
result[9] = 127; /*0x1011d370*/
result[10] = 1; /*0x1011d374*/
result[11] = 0; /*0x1011d377*/
result[12] = 2; /*0x1011d37a*/
*((_WORD *)result + 9) = 1024; /*0x1011d37e*/
*((_WORD *)result + 10) = 1024; /*0x1011d382*/
*((_WORD *)result + 11) = 1024; /*0x1011d386*/
*((_WORD *)result + 12) = 1024; /*0x1011d38a*/
*((_WORD *)result + 13) = 0; /*0x1011d38e*/
result += 30; /*0x1011d392*/
}
v1[274] = 0x80; /*0x1011d39a*/
return result; /*0x1011d398*/
}
