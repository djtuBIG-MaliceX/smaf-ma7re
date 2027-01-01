// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101F6EB0
// address: 0x101f6eb0
// end: 0x101f6f6c
// pseudocode: provider-specific Hex-Rays C (not original source)

char *__cdecl sub_101F6EB0(int a1, int a2, char a3, char a4, char a5)
{
int v5; // edx
char *result; // eax
int i; // ecx

sub_101F4C60(a1); /*0x101f6eb7*/
if ( a2 == 1 ) /*0x101f6ec6*/
dword_10A6A0A8[a1] = (int)byte_10A50968; /*0x101f6ec8*/
else
dword_10A6A0A8[a1] = (int)&byte_10A50968[26064 * a1]; /*0x101f6ee3*/
v5 = 26064 * a1; /*0x101f6ef0*/
byte_10A50D2D[v5] = a2; /*0x101f6ef6*/
byte_10A50D2E[v5] = a4 & 1; /*0x101f6f05*/
byte_10A50D2F[v5] = a5 & 1; /*0x101f6f0f*/
byte_10A50D31[v5] = a3; /*0x101f6f15*/
byte_10A50D32[v5] = 31; /*0x101f6f1d*/
memset((char *)&unk_10A50D38 + 26064 * a1, 0, 0x200u); /*0x101f6f2f*/
memset((char *)&unk_10A50F38 + 26064 * a1, 0, 0x1000u); /*0x101f6f3c*/
memset((char *)&unk_10A53F38 + 26064 * a1, 0, 0x1000u); /*0x101f6f49*/
result = &byte_10A50969[26064 * a1]; /*0x101f6f4c*/
for ( i = 32; i != 0; --i ) /*0x101f6f52*/
{
*(result - 1) = 0; /*0x101f6f60*/
*result = 0; /*0x101f6f63*/
result += 30; /*0x101f6f65*/
}
return result; /*0x101f6f4b*/
}
