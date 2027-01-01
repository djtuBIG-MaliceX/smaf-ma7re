// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100FE890
// address: 0x100fe890
// end: 0x100fe9e0
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100FE890(unsigned int a1, unsigned int a2, int a3)
{
unsigned int v3; // ebx
int v5; // esi
int v6; // edi
int v7; // esi
int v8; // esi
_BYTE v9[3]; // [esp+4h] [ebp-Ch] BYREF
char v10; // [esp+7h] [ebp-9h]
char v11; // [esp+8h] [ebp-8h]

v3 = a2; /*0x100fe899*/
if ( a2 == 0 ) /*0x100fe8a3*/
return 0; /*0x100fe8a5*/
if ( a1 < 0x10000 || a1 > 0x13FFF || a1 + a2 > 0x13FFF ) /*0x100fe8d8*/
return -2; /*0x100fe9d1*/
v9[0] = a1 & 0x7F; /*0x100fe8f7*/
v9[1] = (a1 >> 7) & 0x7F; /*0x100fe8fb*/
v9[2] = (a1 >> 14) | 0x80; /*0x100fe8ff*/
if ( a2 >= 0x80 ) /*0x100fe903*/
{
v10 = a2 & 0x7F; /*0x100fe921*/
v11 = (a2 >> 7) | 0x80; /*0x100fe925*/
v5 = 5; /*0x100fe929*/
}
else
{
v10 = a2 | 0x80; /*0x100fe90a*/
v5 = 4; /*0x100fe90e*/
}
sub_100FDE70(); /*0x100fe92f*/
v6 = sub_1021E9F0(a1: 0); /*0x100fe93b*/
if ( v6 != 0 ) /*0x100fe942*/
{
sub_100FDE40(); /*0x100fe944*/
return v6; /*0x100fe949*/
}
else
{
sub_101ADEC0(a1: 3, a2: v9, a3: v5); /*0x100fe963*/
while ( 1 ) /*0x100fe977*/
{
v7 = sub_1021E9F0(a1: 0); /*0x100fe977*/
if ( v7 != 0 ) /*0x100fe97e*/
break; /*0x100fe97e*/
v8 = 128; /*0x100fe986*/
if ( v3 <= 0x80 ) /*0x100fe98b*/
v8 = v3; /*0x100fe98d*/
sub_10146EA0(a1: 3, a2: a3, a3: v8); /*0x100fe993*/
v3 -= v8; /*0x100fe99b*/
if ( v3 == 0 ) /*0x100fe99d*/
{
sub_100FDE40(); /*0x100fe99f*/
return 0; /*0x100fe9b5*/
}
}
sub_100FDE40(); /*0x100fe9b6*/
return v7; /*0x100fe9bc*/
}
}
