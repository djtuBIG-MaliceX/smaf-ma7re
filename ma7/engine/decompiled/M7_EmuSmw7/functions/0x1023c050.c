// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1023C050
// address: 0x1023c050
// end: 0x1023c1ee
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1023C050(unsigned int a1, int a2, unsigned int a3)
{
unsigned int v4; // eax
unsigned int v5; // esi
int v6; // edi
int v7; // ebx
int v8; // esi
char v9; // [esp+3h] [ebp-Dh]
_BYTE v10[3]; // [esp+4h] [ebp-Ch] BYREF
char v11; // [esp+7h] [ebp-9h]
char v12; // [esp+8h] [ebp-8h]

v9 = 0; /*0x1023c062*/
if ( a3 == 0 ) /*0x1023c067*/
return 0; /*0x1023c077*/
v4 = 7 * (a3 >> 3); /*0x1023c07d*/
if ( (a3 & 7) != 0 ) /*0x1023c083*/
v4 = v4 + (a3 & 7) - 1; /*0x1023c085*/
if ( a2 != 0 && v4 != 0 && a1 >= 0x10000 && a1 <= 0x13FFF && v4 + a1 <= 0x13FFF ) /*0x1023c0c3*/
{
v10[0] = a1 & 0x7F; /*0x1023c0ce*/
v10[1] = (a1 >> 7) & 0x7F; /*0x1023c0e6*/
v10[2] = (a1 >> 14) | 0x80; /*0x1023c0ea*/
if ( v4 >= 0x80 ) /*0x1023c0ee*/
{
v11 = v4 & 0x7F; /*0x1023c107*/
v12 = (v4 >> 7) | 0x80; /*0x1023c10b*/
v5 = 5; /*0x1023c10f*/
}
else
{
v11 = v4 | 0x80; /*0x1023c0f2*/
v5 = 4; /*0x1023c0f6*/
}
sub_1023B7D0(); /*0x1023c115*/
v6 = sub_1021E9F0(a1: 0); /*0x1023c121*/
if ( v6 != 0 ) /*0x1023c128*/
{
sub_1023B7A0(); /*0x1023c12a*/
return v6; /*0x1023c140*/
}
sub_101ADEC0(a1: 3, a2: (int)v10, a3: v5); /*0x1023c14a*/
v7 = 0; /*0x1023c156*/
v8 = 128; /*0x1023c15a*/
while ( 1 ) /*0x1023c161*/
{
if ( (v7 & 7) != 0 ) /*0x1023c164*/
{
if ( v8 == 128 ) /*0x1023c175*/
{
v8 = sub_1021E9F0(a1: 0); /*0x1023c17e*/
if ( v8 != 0 ) /*0x1023c185*/
{
sub_1023B7A0(); /*0x1023c1c3*/
return v8; /*0x1023c1da*/
}
}
v9 *= 2; /*0x1023c192*/
sub_100DF850(); /*0x1023c19d*/
++v8; /*0x1023c1a5*/
}
else
{
v9 = *(_BYTE *)(v7 + a2); /*0x1023c169*/
}
if ( ++v7 >= a3 ) /*0x1023c1a9*/
{
sub_1023B7A0(); /*0x1023c1ab*/
return 0; /*0x1023c1c2*/
}
}
}
return -2; /*0x1023c06b*/
}
