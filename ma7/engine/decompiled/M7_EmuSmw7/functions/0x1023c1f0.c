// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1023C1F0
// address: 0x1023c1f0
// end: 0x1023c340
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1023C1F0(unsigned int a1, unsigned int a2, int a3)
{
unsigned int v3; // ebx
unsigned int v5; // esi
int v6; // edi
int v7; // esi
int v8; // esi
_BYTE v9[3]; // [esp+4h] [ebp-Ch] BYREF
char v10; // [esp+7h] [ebp-9h]
char v11; // [esp+8h] [ebp-8h]

v3 = a2; /*0x1023c1f9*/
if ( a2 == 0 ) /*0x1023c203*/
return 0; /*0x1023c205*/
if ( a1 < 0x10000 || a1 > 0x13FFF || a1 + a2 > 0x13FFF ) /*0x1023c238*/
return -2; /*0x1023c331*/
v9[0] = a1 & 0x7F; /*0x1023c257*/
v9[1] = (a1 >> 7) & 0x7F; /*0x1023c25b*/
v9[2] = (a1 >> 14) | 0x80; /*0x1023c25f*/
if ( a2 >= 0x80 ) /*0x1023c263*/
{
v10 = a2 & 0x7F; /*0x1023c281*/
v11 = (a2 >> 7) | 0x80; /*0x1023c285*/
v5 = 5; /*0x1023c289*/
}
else
{
v10 = a2 | 0x80; /*0x1023c26a*/
v5 = 4; /*0x1023c26e*/
}
sub_1023B7D0(); /*0x1023c28f*/
v6 = sub_1021E9F0(a1: 0); /*0x1023c29b*/
if ( v6 != 0 ) /*0x1023c2a2*/
{
sub_1023B7A0(); /*0x1023c2a4*/
return v6; /*0x1023c2a9*/
}
else
{
sub_101ADEC0(a1: 3, a2: (int)v9, a3: v5); /*0x1023c2c3*/
while ( 1 ) /*0x1023c2d7*/
{
v7 = sub_1021E9F0(a1: 0); /*0x1023c2d7*/
if ( v7 != 0 ) /*0x1023c2de*/
break; /*0x1023c2de*/
v8 = 128; /*0x1023c2e6*/
if ( v3 <= 0x80 ) /*0x1023c2eb*/
v8 = v3; /*0x1023c2ed*/
sub_10146EA0(a1: 3, a2: a3, a3: v8); /*0x1023c2f3*/
v3 -= v8; /*0x1023c2fb*/
if ( v3 == 0 ) /*0x1023c2fd*/
{
sub_1023B7A0(); /*0x1023c2ff*/
return 0; /*0x1023c315*/
}
}
sub_1023B7A0(); /*0x1023c316*/
return v7; /*0x1023c31c*/
}
}
