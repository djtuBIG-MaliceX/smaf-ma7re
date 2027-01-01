// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10165400
// address: 0x10165400
// end: 0x1016552a
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10165400(unsigned int a1, int a2, unsigned int a3)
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

v3 = a3; /*0x10165404*/
if ( a3 == 0 ) /*0x1016540a*/
return 0; /*0x1016540c*/
v5 = a2; /*0x10165414*/
if ( a2 == 0 || a1 < 0x10000 || a1 > 0x13FFF || a1 + a3 > 0x13FFF ) /*0x10165443*/
return -2; /*0x10165520*/
v10[0] = a1 & 0x7F; /*0x10165462*/
v10[1] = (a1 >> 7) & 0x7F; /*0x10165466*/
v10[2] = (a1 >> 14) | 0x80; /*0x1016546a*/
if ( a3 >= 0x80 ) /*0x1016546e*/
{
v11 = a3 & 0x7F; /*0x1016548c*/
v12 = (a3 >> 7) | 0x80; /*0x10165490*/
v6 = 5; /*0x10165494*/
}
else
{
v11 = a3 | 0x80; /*0x10165475*/
v6 = 4; /*0x10165479*/
}
sub_10165050(); /*0x1016549a*/
v7 = sub_1021E9F0(a1: 0); /*0x101654a6*/
if ( v7 != 0 ) /*0x101654ad*/
{
sub_10165020(); /*0x101654af*/
return v7; /*0x101654b4*/
}
else
{
sub_101ADEC0(a1: 3, a2: v10, a3: v6); /*0x101654c6*/
while ( 1 ) /*0x101654d7*/
{
v8 = sub_1021E9F0(a1: 0); /*0x101654d7*/
if ( v8 != 0 ) /*0x101654de*/
break; /*0x101654de*/
v9 = 128; /*0x101654e6*/
if ( v3 <= 0x80 ) /*0x101654eb*/
v9 = v3; /*0x101654ed*/
sub_101ADEC0(a1: 3, a2: v5, a3: v9); /*0x101654f3*/
v5 += v9; /*0x101654fb*/
v3 -= v9; /*0x101654fd*/
if ( v3 == 0 ) /*0x101654ff*/
{
sub_10165020(); /*0x10165501*/
return 0; /*0x1016550f*/
}
}
sub_10165020(); /*0x10165510*/
return v8; /*0x10165516*/
}
}
