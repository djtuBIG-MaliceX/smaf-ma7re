// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1011F560
// address: 0x1011f560
// end: 0x1011f61c
// pseudocode: provider-specific Hex-Rays C (not original source)

char *__cdecl sub_1011F560(int a1, int a2, char a3, char a4, char a5)
{
int v5; // edx
char *result; // eax
int i; // ecx

sub_1011D310(a1); /*0x1011f567*/
if ( a2 == 1 ) /*0x1011f576*/
dword_109CF520[a1] = (int)byte_109B5DE0; /*0x1011f578*/
else
dword_109CF520[a1] = (int)&byte_109B5DE0[26064 * a1]; /*0x1011f593*/
v5 = 26064 * a1; /*0x1011f5a0*/
byte_109B61A5[v5] = a2; /*0x1011f5a6*/
byte_109B61A6[v5] = a4 & 1; /*0x1011f5b5*/
byte_109B61A7[v5] = a5 & 1; /*0x1011f5bf*/
byte_109B61A9[v5] = a3; /*0x1011f5c5*/
byte_109B61AA[v5] = 31; /*0x1011f5cd*/
memset((char *)&unk_109B61B0 + 26064 * a1, 0, 0x200u); /*0x1011f5df*/
memset((char *)&unk_109B63B0 + 26064 * a1, 0, 0x1000u); /*0x1011f5ec*/
memset((char *)&unk_109B93B0 + 26064 * a1, 0, 0x1000u); /*0x1011f5f9*/
result = &byte_109B5DE1[26064 * a1]; /*0x1011f5fc*/
for ( i = 32; i != 0; --i ) /*0x1011f602*/
{
*(result - 1) = 0; /*0x1011f610*/
*result = 0; /*0x1011f613*/
result += 30; /*0x1011f615*/
}
return result; /*0x1011f5fb*/
}
