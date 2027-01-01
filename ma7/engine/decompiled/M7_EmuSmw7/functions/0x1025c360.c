// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1025C360
// address: 0x1025c360
// end: 0x1025c41c
// pseudocode: provider-specific Hex-Rays C (not original source)

char *__cdecl sub_1025C360(int a1, int a2, char a3, char a4, char a5)
{
int v5; // edx
char *result; // eax
int i; // ecx

sub_1025A110(a1); /*0x1025c367*/
if ( a2 == 1 ) /*0x1025c376*/
dword_10AAA260[a1] = (int)byte_10A90B20; /*0x1025c378*/
else
dword_10AAA260[a1] = (int)&byte_10A90B20[26064 * a1]; /*0x1025c393*/
v5 = 26064 * a1; /*0x1025c3a0*/
byte_10A90EE5[v5] = a2; /*0x1025c3a6*/
byte_10A90EE6[v5] = a4 & 1; /*0x1025c3b5*/
byte_10A90EE7[v5] = a5 & 1; /*0x1025c3bf*/
byte_10A90EE9[v5] = a3; /*0x1025c3c5*/
byte_10A90EEA[v5] = 31; /*0x1025c3cd*/
memset((char *)&unk_10A90EF0 + 26064 * a1, 0, 0x200u); /*0x1025c3df*/
memset((char *)&unk_10A910F0 + 26064 * a1, 0, 0x1000u); /*0x1025c3ec*/
memset((char *)&unk_10A940F0 + 26064 * a1, 0, 0x1000u); /*0x1025c3f9*/
result = &byte_10A90B21[26064 * a1]; /*0x1025c3fc*/
for ( i = 32; i != 0; --i ) /*0x1025c402*/
{
*(result - 1) = 0; /*0x1025c410*/
*result = 0; /*0x1025c413*/
result += 30; /*0x1025c415*/
}
return result; /*0x1025c3fb*/
}
