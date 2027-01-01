// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10165990
// address: 0x10165990
// end: 0x10165aa9
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10165990(unsigned int a1, unsigned int a2, int a3)
{
unsigned int v3; // ebx
int v5; // esi
int v6; // edi
int v7; // esi
int v8; // esi
_BYTE v9[3]; // [esp+4h] [ebp-8h] BYREF
char v10; // [esp+7h] [ebp-5h]
char v11; // [esp+8h] [ebp-4h]

v3 = a2; /*0x10165994*/
if ( a2 == 0 ) /*0x1016599a*/
return 0; /*0x1016599c*/
if ( a1 < 0x10000 || a1 > 0x13FFF || a1 + a2 > 0x13FFF ) /*0x101659c6*/
return -2; /*0x10165a9f*/
v9[0] = a1 & 0x7F; /*0x101659e5*/
v9[1] = (a1 >> 7) & 0x7F; /*0x101659e9*/
v9[2] = (a1 >> 14) | 0x80; /*0x101659ed*/
if ( a2 >= 0x80 ) /*0x101659f1*/
{
v10 = a2 & 0x7F; /*0x10165a0f*/
v11 = (a2 >> 7) | 0x80; /*0x10165a13*/
v5 = 5; /*0x10165a17*/
}
else
{
v10 = a2 | 0x80; /*0x101659f8*/
v5 = 4; /*0x101659fc*/
}
sub_10165050(); /*0x10165a1d*/
v6 = sub_1021E9F0(a1: 0); /*0x10165a29*/
if ( v6 != 0 ) /*0x10165a30*/
{
sub_10165020(); /*0x10165a32*/
return v6; /*0x10165a37*/
}
else
{
sub_101ADEC0(a1: 3, a2: v9, a3: v5); /*0x10165a48*/
while ( 1 ) /*0x10165a5b*/
{
v7 = sub_1021E9F0(a1: 0); /*0x10165a5b*/
if ( v7 != 0 ) /*0x10165a62*/
break; /*0x10165a62*/
v8 = 128; /*0x10165a6a*/
if ( v3 <= 0x80 ) /*0x10165a6f*/
v8 = v3; /*0x10165a71*/
sub_10146EA0(a1: 3, a2: a3, a3: v8); /*0x10165a77*/
v3 -= v8; /*0x10165a7f*/
if ( v3 == 0 ) /*0x10165a81*/
{
sub_10165020(); /*0x10165a83*/
return 0; /*0x10165a90*/
}
}
sub_10165020(); /*0x10165a91*/
return v7; /*0x10165a97*/
}
}
