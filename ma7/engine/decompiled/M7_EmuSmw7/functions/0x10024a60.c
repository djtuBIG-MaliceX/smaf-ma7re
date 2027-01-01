// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10024A60
// address: 0x10024a60
// end: 0x10024bcc
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __cdecl sub_10024A60(unsigned int a1, int a2, unsigned int a3)
{
unsigned int result; // eax
int v4; // esi
int v5; // edi
int v6; // edi
int v7; // ebx
int v8; // esi
int v9; // esi
int v10; // esi
_BYTE v11[3]; // [esp+4h] [ebp-8h] BYREF
char v12; // [esp+7h] [ebp-5h]
char v13; // [esp+8h] [ebp-4h]

result = 2 * a3; /*0x10024a68*/
if ( 2 * a3 != 0 ) /*0x10024a6e*/
{
if ( a2 != 0 && a1 >= 0x10000 && a1 <= 0x13FFF && result + a1 <= 0x13FFF ) /*0x10024aa6*/
{
v11[0] = a1 & 0x7F; /*0x10024ab1*/
v11[1] = (a1 >> 7) & 0x7F; /*0x10024ac9*/
v11[2] = (a1 >> 14) | 0x80; /*0x10024acd*/
if ( result >= 0x80 ) /*0x10024ad1*/
{
v12 = result & 0x7F; /*0x10024aea*/
v13 = (result >> 7) | 0x80; /*0x10024aee*/
v4 = 5; /*0x10024af2*/
}
else
{
v12 = result | 0x80; /*0x10024ad5*/
v4 = 4; /*0x10024ad9*/
}
sub_10024400(); /*0x10024af8*/
v5 = sub_1021E9F0(a1: 0); /*0x10024b04*/
if ( v5 != 0 ) /*0x10024b0b*/
{
sub_100243D0(); /*0x10024b0d*/
return v5; /*0x10024b1a*/
}
sub_101ADEC0(a1: 3, a2: v11, a3: v4); /*0x10024b24*/
v6 = 0; /*0x10024b2c*/
v7 = 128; /*0x10024b30*/
if ( a3 == 0 ) /*0x10024b35*/
{
LABEL_19:
sub_100243D0(); /*0x10024ba4*/
return 0; /*0x10024bb2*/
}
while ( 1 ) /*0x10024b37*/
{
if ( v7 == 128 ) /*0x10024b3d*/
{
v8 = sub_1021E9F0(a1: 0); /*0x10024b46*/
if ( v8 != 0 ) /*0x10024b4d*/
{
sub_100243D0(); /*0x10024bb3*/
return v8; /*0x10024bc1*/
}
v7 = 0; /*0x10024b4f*/
}
v9 = (8 * (~*(_BYTE *)(v6 + a2) & 0xF) + 132) << (((unsigned __int8)~*(_BYTE *)(v6 + a2) >> 4) & 7); /*0x10024b6f*/
if ( *(char *)(v6 + a2) < 0 ) /*0x10024b73*/
v10 = v9 - 132; /*0x10024b80*/
else
v10 = 132 - v9; /*0x10024b7c*/
sub_100DF850(a1: 3, a2: v10); /*0x10024b89*/
sub_100DF850(a1: 3, a2: v10 >> 8); /*0x10024b94*/
v7 += 2; /*0x10024b9c*/
if ( ++v6 >= a3 ) /*0x10024ba2*/
goto LABEL_19; /*0x10024ba2*/
}
}
return -2; /*0x10024bc2*/
}
return result; /*0x10024a70*/
}
