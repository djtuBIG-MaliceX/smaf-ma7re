// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1023BCF0
// address: 0x1023bcf0
// end: 0x1023be99
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1023BCF0(unsigned int a1, int a2, unsigned int a3)
{
unsigned int v3; // eax
unsigned int v5; // esi
int v6; // edi
int v7; // edi
int v8; // ebx
int v9; // esi
_BYTE v10[3]; // [esp+0h] [ebp-Ch] BYREF
char v11; // [esp+3h] [ebp-9h]
char v12; // [esp+4h] [ebp-8h]

v3 = 2 * a3; /*0x1023bd00*/
if ( 2 * a3 == 0 ) /*0x1023bd02*/
return 0; /*0x1023bd12*/
if ( a2 != 0 && a1 >= 0x10000 && a1 <= 0x13FFF && v3 + a1 <= 0x13FFF ) /*0x1023bd45*/
{
v10[0] = a1 & 0x7F; /*0x1023bd50*/
v10[1] = (a1 >> 7) & 0x7F; /*0x1023bd68*/
v10[2] = (a1 >> 14) | 0x80; /*0x1023bd6c*/
if ( v3 >= 0x80 ) /*0x1023bd70*/
{
v11 = v3 & 0x7F; /*0x1023bd89*/
v12 = (v3 >> 7) | 0x80; /*0x1023bd8d*/
v5 = 5; /*0x1023bd91*/
}
else
{
v11 = v3 | 0x80; /*0x1023bd74*/
v5 = 4; /*0x1023bd78*/
}
sub_1023B7D0(); /*0x1023bd97*/
v6 = sub_1021E9F0(a1: 0); /*0x1023bda3*/
if ( v6 != 0 ) /*0x1023bdaa*/
{
sub_1023B7A0(); /*0x1023bdac*/
return v6; /*0x1023bdc2*/
}
sub_101ADEC0(a1: 3, a2: (int)v10, a3: v5); /*0x1023bdcc*/
v7 = 0; /*0x1023bdd8*/
v8 = 128; /*0x1023bddc*/
if ( a3 == 0 ) /*0x1023bde1*/
{
LABEL_17:
sub_1023B7A0(); /*0x1023be56*/
return 0; /*0x1023be6d*/
}
while ( 1 ) /*0x1023bde3*/
{
if ( v8 == 128 ) /*0x1023bde9*/
{
v9 = sub_1021E9F0(a1: 0); /*0x1023bdf2*/
if ( v9 != 0 ) /*0x1023bdf9*/
{
sub_1023B7A0(); /*0x1023be6e*/
return v9; /*0x1023be85*/
}
v8 = 0; /*0x1023bdfb*/
}
sub_100DF850(); /*0x1023be37*/
sub_100DF850(); /*0x1023be42*/
v8 += 2; /*0x1023be4e*/
if ( ++v7 >= a3 ) /*0x1023be54*/
goto LABEL_17; /*0x1023be54*/
}
}
return -2; /*0x1023bd06*/
}
