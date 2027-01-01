// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100B81B0
// address: 0x100b81b0
// end: 0x100b826c
// pseudocode: provider-specific Hex-Rays C (not original source)

char *__cdecl sub_100B81B0(int a1, int a2, char a3, char a4, char a5)
{
int v5; // edx
char *result; // eax
int i; // ecx

sub_100B5F60(a1); /*0x100b81b7*/
if ( a2 == 1 ) /*0x100b81c6*/
dword_1098F2B8[a1] = (int)byte_10975B78; /*0x100b81c8*/
else
dword_1098F2B8[a1] = (int)&byte_10975B78[26064 * a1]; /*0x100b81e3*/
v5 = 26064 * a1; /*0x100b81f0*/
byte_10975F3D[v5] = a2; /*0x100b81f6*/
byte_10975F3E[v5] = a4 & 1; /*0x100b8205*/
byte_10975F3F[v5] = a5 & 1; /*0x100b820f*/
byte_10975F41[v5] = a3; /*0x100b8215*/
byte_10975F42[v5] = 31; /*0x100b821d*/
memset((char *)&unk_10975F48 + 26064 * a1, 0, 0x200u); /*0x100b822f*/
memset((char *)&unk_10976148 + 26064 * a1, 0, 0x1000u); /*0x100b823c*/
memset((char *)&unk_10979148 + 26064 * a1, 0, 0x1000u); /*0x100b8249*/
result = &byte_10975B79[26064 * a1]; /*0x100b824c*/
for ( i = 32; i != 0; --i ) /*0x100b8252*/
{
*(result - 1) = 0; /*0x100b8260*/
*result = 0; /*0x100b8263*/
result += 30; /*0x100b8265*/
}
return result; /*0x100b824b*/
}
