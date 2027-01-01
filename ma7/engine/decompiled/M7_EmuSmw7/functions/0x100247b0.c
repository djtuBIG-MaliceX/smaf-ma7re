// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100247B0
// address: 0x100247b0
// end: 0x100248da
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100247B0(unsigned int a1, int a2, unsigned int a3)
{
unsigned int v3; // ebx
int v5; // ebp
int v6; // esi
int v7; // edi
int v8; // esi
int v9; // esi
_BYTE v10[3]; // [esp+4h] [ebp-8h] BYREF
char v11; // [esp+7h] [ebp-5h]
char v12; // [esp+8h] [ebp-4h]

v3 = a3; /*0x100247b4*/
if ( a3 == 0 ) /*0x100247ba*/
return 0; /*0x100247bc*/
v5 = a2; /*0x100247c4*/
if ( a2 == 0 || a1 < 0x10000 || a1 > 0x13FFF || a1 + a3 > 0x13FFF ) /*0x100247f3*/
return -2; /*0x100248d0*/
v10[0] = a1 & 0x7F; /*0x10024812*/
v10[1] = (a1 >> 7) & 0x7F; /*0x10024816*/
v10[2] = (a1 >> 14) | 0x80; /*0x1002481a*/
if ( a3 >= 0x80 ) /*0x1002481e*/
{
v11 = a3 & 0x7F; /*0x1002483c*/
v12 = (a3 >> 7) | 0x80; /*0x10024840*/
v6 = 5; /*0x10024844*/
}
else
{
v11 = a3 | 0x80; /*0x10024825*/
v6 = 4; /*0x10024829*/
}
sub_10024400(); /*0x1002484a*/
v7 = sub_1021E9F0(a1: 0); /*0x10024856*/
if ( v7 != 0 ) /*0x1002485d*/
{
sub_100243D0(); /*0x1002485f*/
return v7; /*0x10024864*/
}
else
{
sub_101ADEC0(a1: 3, a2: v10, a3: v6); /*0x10024876*/
while ( 1 ) /*0x10024887*/
{
v8 = sub_1021E9F0(a1: 0); /*0x10024887*/
if ( v8 != 0 ) /*0x1002488e*/
break; /*0x1002488e*/
v9 = 128; /*0x10024896*/
if ( v3 <= 0x80 ) /*0x1002489b*/
v9 = v3; /*0x1002489d*/
sub_101ADEC0(a1: 3, a2: v5, a3: v9); /*0x100248a3*/
v5 += v9; /*0x100248ab*/
v3 -= v9; /*0x100248ad*/
if ( v3 == 0 ) /*0x100248af*/
{
sub_100243D0(); /*0x100248b1*/
return 0; /*0x100248bf*/
}
}
sub_100243D0(); /*0x100248c0*/
return v8; /*0x100248c6*/
}
}
