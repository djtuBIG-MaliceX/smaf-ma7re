// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100606E0
// address: 0x100606e0
// end: 0x10060842
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100606E0(int a1)
{
int v1; // edx
int *v2; // ecx
int v3; // eax
int v4; // eax
char v5; // dl

if ( a1 > 2 ) /*0x100606ee*/
{
v1 = 2; /*0x10060700*/
}
else if ( a1 < 1 ) /*0x100606f2*/
{
v1 = 1; /*0x100606fc*/
}
else
{
v1 = a1; /*0x100606f4*/
}
if ( (unsigned __int8)byte_1076CF2D < 0x64u ) /*0x1006070c*/
{
v2 = &dword_1076CF38[6 * (unsigned __int8)byte_1076CF2D]; /*0x10060714*/
*v2 = 2; /*0x1006071b*/
v2[2] = 0; /*0x10060721*/
v3 = v1 * (word_1076CF2E + 200); /*0x10060734*/
if ( v3 >= dword_1076CF0C ) /*0x1006073f*/
v2[2] = v3; /*0x10060746*/
else
v2[2] = dword_1076CF0C; /*0x10060741*/
v2[5] = dword_1076CF20; /*0x1006074e*/
++byte_1076CF2D; /*0x10060751*/
}
if ( a1 == 4 ) /*0x1006075a*/
{
*(_BYTE *)(dword_1076D8A0 + 14) = 1; /*0x10060762*/
*(_BYTE *)(dword_1076D8A0 + 16) = 1; /*0x1006076b*/
*(_BYTE *)(dword_1076D8A0 + 15) = 1; /*0x10060773*/
*(_BYTE *)(dword_1076D8A0 + 17) = 1; /*0x1006077c*/
*(_BYTE *)(dword_1076D8A0 + 18) = byte_1076D89A; /*0x1006078a*/
*(_BYTE *)(dword_1076D8A0 + 19) = byte_1076D89B; /*0x10060799*/
}
else
{
if ( a1 != 3 ) /*0x100607d7*/
return 0; /*0x100607d7*/
*(_BYTE *)(dword_1076D8A0 + 14) = 2; /*0x100607de*/
*(_BYTE *)(dword_1076D8A0 + 15) = 1; /*0x100607e8*/
*(_BYTE *)(dword_1076D8A0 + 16) = 2; /*0x100607f1*/
*(_BYTE *)(dword_1076D8A0 + 17) = 1; /*0x100607fa*/
*(_BYTE *)(dword_1076D8A0 + 18) = byte_1076D89A; /*0x10060809*/
*(_BYTE *)(dword_1076D8A0 + 19) = byte_1076D89B; /*0x10060817*/
}
byte_1076D89A = 1; /*0x1006079e*/
byte_1076D89B = 1; /*0x100607a4*/
v4 = sub_1005FF50(a1: 2u); /*0x100607aa*/
if ( v4 > 1 ) /*0x100607b4*/
{
v5 = -1; /*0x100607c6*/
if ( v4 + *(unsigned __int8 *)(dword_1076D8A0 + 15) <= 255 ) /*0x100607cd*/
*(_BYTE *)(dword_1076D8A0 + 15) += v4 - 1; /*0x10060820*/
else
*(_BYTE *)(dword_1076D8A0 + 15) = -1; /*0x100607cf*/
if ( v4 + *(unsigned __int8 *)(dword_1076D8A0 + 17) <= 255 ) /*0x10060831*/
v5 = v4 - 1 + *(_BYTE *)(dword_1076D8A0 + 17); /*0x10060838*/
*(_BYTE *)(dword_1076D8A0 + 17) = v5; /*0x1006083a*/
}
return 0; /*0x1006083d*/
}
