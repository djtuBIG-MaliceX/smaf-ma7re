// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101A0960
// address: 0x101a0960
// end: 0x101a0b84
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101A0960(int a1)
{
int result; // eax
char v2; // [esp+8h] [ebp-4h] BYREF
char v3; // [esp+9h] [ebp-3h]
char v4; // [esp+Ah] [ebp-2h]

sub_10165050(); /*0x101a0963*/
switch ( a1 & 0x7FFFFFFF ) /*0x101a097c*/
{
case 0: /*0x101a097c*/
byte_10A1AA47 = 0; /*0x101a0989*/
sub_100DF850(); /*0x101a098f*/
sub_100DF850(); /*0x101a0997*/
sub_10166280(); /*0x101a099f*/
byte_10A1AA44 = 0; /*0x101a09ab*/
v2 = -14; /*0x101a09b1*/
v3 = 12; /*0x101a09b6*/
v4 = -127; /*0x101a09bb*/
sub_10165180(a1: (int)&v2, a2: 3u); /*0x101a09c0*/
sub_100DF850(); /*0x101a09c9*/
sub_100DF850(); /*0x101a09d5*/
sub_100DF850(); /*0x101a09de*/
sub_100DF850(); /*0x101a09e6*/
if ( a1 >= 0 ) /*0x101a09f0*/
dword_10A1AA5C = 0; /*0x101a09f2*/
byte_10A1AA48 = 0; /*0x101a09f8*/
sub_10165020(); /*0x101a09fe*/
result = 0; /*0x101a0a04*/
break; /*0x101a0a08*/
case 1: /*0x101a097c*/
sub_1006A9E0(a1: dword_10A1AA68); /*0x101a0a0e*/
sub_100DF850(); /*0x101a0a19*/
sub_100DF850(); /*0x101a0a31*/
if ( dword_10A1AA60 == 8 ) /*0x101a0a41*/
{
sub_100DF850(); /*0x101a0a47*/
sub_1021E9D0(a1: 18); /*0x101a0a4e*/
sub_100DF850(); /*0x101a0a68*/
}
sub_101A0570(a1: dword_10A1AA70); /*0x101a0a76*/
sub_100DF850(); /*0x101a0a7f*/
sub_100DF850(); /*0x101a0a88*/
sub_100DF850(); /*0x101a0a91*/
byte_10A1AA44 = 1; /*0x101a0a99*/
sub_10165020(); /*0x101a0aa0*/
result = 0; /*0x101a0aa6*/
break; /*0x101a0aaa*/
case 2: /*0x101a097c*/
byte_10A1AA45 = 5; /*0x101a0aaf*/
byte_10A1AA46 = -1; /*0x101a0ab6*/
byte_10A1AA44 = 2; /*0x101a0abd*/
sub_101661E0(); /*0x101a0ac4*/
byte_10A1AA47 = (byte_10A1AA48 == 1) + 21; /*0x101a0ada*/
sub_100DF850(); /*0x101a0ae0*/
sub_100DF850(); /*0x101a0af0*/
sub_10165020(); /*0x101a0af8*/
result = 0; /*0x101a0afe*/
break; /*0x101a0b02*/
case 3: /*0x101a097c*/
byte_10A1AA47 = 0; /*0x101a0b09*/
sub_100DF850(); /*0x101a0b0f*/
sub_100DF850(); /*0x101a0b1e*/
sub_10166280(); /*0x101a0b26*/
v2 = -14; /*0x101a0b32*/
v3 = 12; /*0x101a0b37*/
v4 = -127; /*0x101a0b3c*/
sub_10165180(a1: (int)&v2, a2: 3u); /*0x101a0b41*/
sub_100DF850(); /*0x101a0b4a*/
sub_1021E9D0(a1: 18); /*0x101a0b51*/
sub_100DF850(); /*0x101a0b5c*/
byte_10A1AA44 = 3; /*0x101a0b64*/
sub_10165020(); /*0x101a0b6b*/
result = 0; /*0x101a0b71*/
break; /*0x101a0b75*/
default:
sub_10165020(); /*0x101a0b76*/
result = -2; /*0x101a0b7c*/
break; /*0x101a0b7c*/
}
return result; /*0x101a0a03*/
}
