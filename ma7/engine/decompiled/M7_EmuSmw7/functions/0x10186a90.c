// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10186A90
// address: 0x10186a90
// end: 0x10186b4c
// pseudocode: provider-specific Hex-Rays C (not original source)

char *__cdecl sub_10186A90(int a1, int a2, char a3, char a4, char a5)
{
int v5; // edx
char *result; // eax
int i; // ecx

sub_10184840(a1); /*0x10186a97*/
if ( a2 == 1 ) /*0x10186aa6*/
dword_10A0F788[a1] = (int)byte_109F6048; /*0x10186aa8*/
else
dword_10A0F788[a1] = (int)&byte_109F6048[26064 * a1]; /*0x10186ac3*/
v5 = 26064 * a1; /*0x10186ad0*/
byte_109F640D[v5] = a2; /*0x10186ad6*/
byte_109F640E[v5] = a4 & 1; /*0x10186ae5*/
byte_109F640F[v5] = a5 & 1; /*0x10186aef*/
byte_109F6411[v5] = a3; /*0x10186af5*/
byte_109F6412[v5] = 31; /*0x10186afd*/
memset((char *)&unk_109F6418 + 26064 * a1, 0, 0x200u); /*0x10186b0f*/
memset((char *)&unk_109F6618 + 26064 * a1, 0, 0x1000u); /*0x10186b1c*/
memset((char *)&unk_109F9618 + 26064 * a1, 0, 0x1000u); /*0x10186b29*/
result = &byte_109F6049[26064 * a1]; /*0x10186b2c*/
for ( i = 32; i != 0; --i ) /*0x10186b32*/
{
*(result - 1) = 0; /*0x10186b40*/
*result = 0; /*0x10186b43*/
result += 30; /*0x10186b45*/
}
return result; /*0x10186b2b*/
}
