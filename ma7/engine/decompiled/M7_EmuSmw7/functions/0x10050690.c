// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10050690
// address: 0x10050690
// end: 0x1005074c
// pseudocode: provider-specific Hex-Rays C (not original source)

char *__cdecl sub_10050690(int a1, int a2, char a3, char a4, char a5)
{
int v5; // edx
char *result; // eax
int i; // ecx

sub_1004E440(a1); /*0x10050697*/
if ( a2 == 1 ) /*0x100506a6*/
dword_107E9768[a1] = (int)byte_107D0028; /*0x100506a8*/
else
dword_107E9768[a1] = (int)&byte_107D0028[26064 * a1]; /*0x100506c3*/
v5 = 26064 * a1; /*0x100506d0*/
byte_107D03ED[v5] = a2; /*0x100506d6*/
byte_107D03EE[v5] = a4 & 1; /*0x100506e5*/
byte_107D03EF[v5] = a5 & 1; /*0x100506ef*/
byte_107D03F1[v5] = a3; /*0x100506f5*/
byte_107D03F2[v5] = 31; /*0x100506fd*/
memset((char *)&unk_107D03F8 + 26064 * a1, 0, 0x200u); /*0x1005070f*/
memset((char *)&unk_107D05F8 + 26064 * a1, 0, 0x1000u); /*0x1005071c*/
memset((char *)&unk_107D35F8 + 26064 * a1, 0, 0x1000u); /*0x10050729*/
result = &byte_107D0029[26064 * a1]; /*0x1005072c*/
for ( i = 32; i != 0; --i ) /*0x10050732*/
{
*(result - 1) = 0; /*0x10050740*/
*result = 0; /*0x10050743*/
result += 30; /*0x10050745*/
}
return result; /*0x1005072b*/
}
