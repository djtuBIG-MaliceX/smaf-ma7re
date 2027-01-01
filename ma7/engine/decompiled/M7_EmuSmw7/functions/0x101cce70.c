// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101CCE70
// address: 0x101cce70
// end: 0x101cd012
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __cdecl sub_101CCE70(unsigned int a1, int a2, unsigned int a3)
{
unsigned int result; // eax
unsigned int v4; // esi
int v5; // edi
int v6; // edi
int v7; // ebx
int v8; // esi
_BYTE v9[3]; // [esp+4h] [ebp-Ch] BYREF
char v10; // [esp+7h] [ebp-9h]
char v11; // [esp+8h] [ebp-8h]

result = 2 * a3; /*0x101cce81*/
if ( 2 * a3 != 0 ) /*0x101cce87*/
{
if ( a2 != 0 && a1 >= 0x10000 && a1 <= 0x13FFF && result + a1 <= 0x13FFF ) /*0x101ccec8*/
{
v9[0] = a1 & 0x7F; /*0x101cced3*/
v9[1] = (a1 >> 7) & 0x7F; /*0x101cceeb*/
v9[2] = (a1 >> 14) | 0x80; /*0x101cceef*/
if ( result >= 0x80 ) /*0x101ccef3*/
{
v10 = result & 0x7F; /*0x101ccf0c*/
v11 = (result >> 7) | 0x80; /*0x101ccf10*/
v4 = 5; /*0x101ccf14*/
}
else
{
v10 = result | 0x80; /*0x101ccef7*/
v4 = 4; /*0x101ccefb*/
}
sub_101CC7A0(); /*0x101ccf1a*/
v5 = sub_1021E9F0(a1: 0); /*0x101ccf26*/
if ( v5 != 0 ) /*0x101ccf2d*/
{
sub_101CC770(); /*0x101ccf2f*/
return v5; /*0x101ccf45*/
}
sub_101ADEC0(a1: 3, a2: (int)v9, a3: v4); /*0x101ccf4f*/
v6 = 0; /*0x101ccf57*/
v7 = 128; /*0x101ccf5b*/
if ( a3 == 0 ) /*0x101ccf60*/
{
LABEL_16:
sub_101CC770(); /*0x101ccfcf*/
return 0; /*0x101ccfe6*/
}
while ( 1 ) /*0x101ccf62*/
{
if ( v7 == 128 ) /*0x101ccf68*/
{
v8 = sub_1021E9F0(a1: 0); /*0x101ccf71*/
if ( v8 != 0 ) /*0x101ccf78*/
{
sub_101CC770(); /*0x101ccfe7*/
return v8; /*0x101ccffe*/
}
v7 = 0; /*0x101ccf7a*/
}
sub_100DF850(); /*0x101ccfb4*/
sub_100DF850(); /*0x101ccfbf*/
v7 += 2; /*0x101ccfc7*/
if ( ++v6 >= a3 ) /*0x101ccfcd*/
goto LABEL_16; /*0x101ccfcd*/
}
}
return -2; /*0x101cd003*/
}
return result; /*0x101cce89*/
}
