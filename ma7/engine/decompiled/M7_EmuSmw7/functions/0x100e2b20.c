// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100E2B20
// address: 0x100e2b20
// end: 0x100e33f3
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100E2B20(unsigned int a1, _DWORD *a2)
{
int result; // eax
int v3; // eax
unsigned int v4; // ebp
unsigned int v5; // ebx
unsigned int v6; // esi
unsigned int v7; // edx
unsigned int v8; // ecx
unsigned int v9; // ebp
int v10; // esi
int v11; // eax
int v12; // eax
int v13; // eax
int v14; // eax
int v15; // eax
int v16; // eax
int v17; // eax
int v18; // eax
char v19; // di
char v20; // si
bool v21; // zf
char v22; // bl
char v23; // al
int v24; // [esp+8h] [ebp+4h]

if ( a1 < 0x20 || a1 > 0x23 ) /*0x100e2b31*/
return -1; /*0x100e33ee*/
if ( a2 == nullptr ) /*0x100e2b3e*/
return -2; /*0x100e2b47*/
if ( *a2 > 3u ) /*0x100e2b4e*/
return -2; /*0x100e2b4e*/
v3 = a2[2]; /*0x100e2b50*/
if ( (v3 & 0xFFFF0100) != 0 ) /*0x100e2b58*/
return -2; /*0x100e2b58*/
if ( a2[3] > 5u ) /*0x100e2b5e*/
return -2; /*0x100e2b5e*/
if ( a2[4] > 3u ) /*0x100e2b64*/
return -2; /*0x100e2b64*/
if ( a2[5] > 2u ) /*0x100e2b6a*/
return -2; /*0x100e2b6a*/
v4 = a2[6]; /*0x100e2b6c*/
if ( v4 > 1 ) /*0x100e2b72*/
return -2; /*0x100e2b72*/
v5 = a2[7]; /*0x100e2b74*/
if ( v5 > 1 ) /*0x100e2b7a*/
return -2; /*0x100e2b7a*/
v6 = a2[8]; /*0x100e2b7c*/
if ( v6 > 1 ) /*0x100e2b82*/
return -2; /*0x100e2b82*/
v7 = a2[9]; /*0x100e2b84*/
if ( v7 > 1 ) /*0x100e2b8a*/
return -2; /*0x100e2b8a*/
v8 = a2[10]; /*0x100e2b8c*/
if ( v8 > 1 ) /*0x100e2b92*/
return -2; /*0x100e2b92*/
if ( a1 == 35 ) /*0x100e2b99*/
{
if ( a2[1] > 3u ) /*0x100e2b9f*/
return -2; /*0x100e2ba1*/
}
else if ( a2[1] != 0 ) /*0x100e2bb0*/
{
return -2; /*0x100e2bb0*/
}
if ( v3 == 0 && a2[3] == 0 && a2[5] == 0 && v4 == 0 && v5 == 0 && v6 == 0 && v7 == 0 && v8 == 0 ) /*0x100e2bd6*/
{
v9 = a1; /*0x100e2c97*/
goto LABEL_36; /*0x100e2c97*/
}
v9 = a1; /*0x100e2bdc*/
if ( a1 == 33 ) /*0x100e2be3*/
goto LABEL_36; /*0x100e2be3*/
sub_10004240(a1: 0x87u); /*0x100e2bee*/
sub_10004220(); /*0x100e2bf7*/
sub_10004240(a1: 0x96u); /*0x100e2c01*/
if ( (sub_10004230() & 1) == 0 /*0x100e2c61*/
|| (sub_10004240(a1: 0x87u),
sub_10004220(),
sub_10004240(a1: 0x87u),
sub_10004220(),
sub_10004240(a1: 0x96u),
v10 = 1500,
(sub_10004230() & 1) != 0) )
{
LABEL_36:
result = sub_100E0EF0(a1: (int)a2, a2: v9); /*0x100e2c9b*/
if ( result < 0 ) /*0x100e2ca8*/
return result; /*0x100e2ca8*/
result = sub_100E1300(a1: (int)a2, a2: v9); /*0x100e2cb1*/
if ( result < 0 ) /*0x100e2cbb*/
return result; /*0x100e2cbb*/
result = sub_100E1790(a1: (int)a2, a2: v9); /*0x100e2cc5*/
if ( result < 0 ) /*0x100e2ccc*/
return result; /*0x100e2ccc*/
result = sub_100E18C0(a1: (int)a2, a2: v9); /*0x100e2cd5*/
if ( result < 0 ) /*0x100e2cdf*/
return result; /*0x100e2cdf*/
result = sub_100E1BE0(a1: v9, (int)a2); /*0x100e2ce9*/
if ( result < 0 ) /*0x100e2cf0*/
return result; /*0x100e2cf0*/
result = sub_100E1D70(a1: v9, (int)a2); /*0x100e2cfa*/
if ( result < 0 ) /*0x100e2d01*/
return result; /*0x100e2d01*/
result = sub_100E1EF0(a1: v9, (int)a2); /*0x100e2d0b*/
if ( result < 0 ) /*0x100e2d12*/
return result; /*0x100e2d12*/
result = sub_100E2080(a1: v9, (int)a2); /*0x100e2d1c*/
if ( result < 0 ) /*0x100e2d23*/
return result; /*0x100e2d23*/
result = sub_100E21E0(a1: v9, (int)a2); /*0x100e2d2d*/
if ( result < 0 ) /*0x100e2d34*/
return result; /*0x100e2d34*/
result = sub_100E2350(a1: v9, (int)a2); /*0x100e2d3d*/
if ( result < 0 ) /*0x100e2d47*/
return result; /*0x100e2d47*/
result = sub_100E24A0(a1: v9, (int)a2); /*0x100e2d50*/
if ( result < 0 ) /*0x100e2d5a*/
return result; /*0x100e2d5a*/
result = sub_100E25C0(a1: v9, (int)a2); /*0x100e2d61*/
if ( result < 0 ) /*0x100e2d6b*/
return result; /*0x100e2d6b*/
result = sub_100E26D0(a1: v9, (int)a2); /*0x100e2d74*/
if ( result < 0 ) /*0x100e2d7e*/
return result; /*0x100e2d7e*/
result = sub_100E2800(a1: v9, (int)a2); /*0x100e2d87*/
if ( result < 0 ) /*0x100e2d91*/
return result; /*0x100e2d91*/
result = sub_100E2910(a1: v9, (int)a2); /*0x100e2d9a*/
if ( result < 0 ) /*0x100e2da4*/
return result; /*0x100e2da4*/
result = sub_100E29C0(a1: v9, (int)a2); /*0x100e2dad*/
if ( result < 0 ) /*0x100e2db7*/
return result; /*0x100e2db7*/
result = sub_100E2A70(a1: v9, (int)a2); /*0x100e2dc0*/
v24 = result; /*0x100e2dca*/
if ( result < 0 ) /*0x100e2dce*/
return result; /*0x100e2dce*/
v11 = a2[3]; /*0x100e2dd4*/
if ( v11 != 1 || a2[1] != 3 ) /*0x100e2de0*/
{
if ( v11 == 0 || v11 == 3 || v11 == 4 ) /*0x100e2df2*/
sub_100E0E90(a1: 48, a2: 64); /*0x100e2df8*/
if ( v9 != 33 ) /*0x100e2e03*/
{
v12 = a2[3]; /*0x100e2e09*/
if ( v12 == 0 || v12 == 2 || v12 == 3 ) /*0x100e2e18*/
{
sub_10004240(a1: 0x87u); /*0x100e2e61*/
sub_10004220(); /*0x100e2e6d*/
sub_10004240(a1: 0x87u); /*0x100e2e77*/
sub_10004220(); /*0x100e2e80*/
sub_10004240(a1: 0x87u); /*0x100e2e8a*/
sub_10004220(); /*0x100e2e96*/
sub_10004240(a1: 0x87u); /*0x100e2ea0*/
sub_10004220(); /*0x100e2ea9*/
sub_101484C0(a1: 102, a2: 8); /*0x100e2eb5*/
}
}
v13 = a2[3]; /*0x100e2ebd*/
if ( v13 == 0 || v13 == 4 || v13 == 5 ) /*0x100e2ecc*/
sub_101484C0(a1: 100, a2: 8); /*0x100e2ed2*/
if ( v9 == 35 ) /*0x100e2edd*/
{
if ( (a2[1] & 1) == 0 ) /*0x100e2ee7*/
{
sub_101484C0(a1: 231, a2: 4); /*0x100e2ef0*/
sub_100E0E90(a1: 230, a2: 1); /*0x100e2efc*/
sub_101484C0(a1: 100, a2: 32); /*0x100e2f05*/
}
if ( (a2[1] & 2) == 0 ) /*0x100e2f11*/
{
sub_10004240(a1: 0x87u); /*0x100e2f18*/
sub_10004220(); /*0x100e2f21*/
sub_10004240(a1: 0x87u); /*0x100e2f2b*/
sub_10004220(); /*0x100e2f34*/
sub_10004240(a1: 0x87u); /*0x100e2f3e*/
sub_10004220(); /*0x100e2f47*/
sub_10004240(a1: 0x87u); /*0x100e2f51*/
sub_10004220(); /*0x100e2f5a*/
result = sub_101ADF10(a1: 64, a2: 64); /*0x100e2f63*/
v24 = result; /*0x100e2f6d*/
if ( result < 0 ) /*0x100e2f71*/
return result; /*0x100e2f71*/
sub_101484C0(a1: 100, a2: 64); /*0x100e2f7b*/
}
v14 = a2[3]; /*0x100e2f83*/
if ( v14 == 0 || v14 == 3 || v14 == 4 ) /*0x100e2f92*/
sub_101484C0(a1: 100, a2: 16); /*0x100e2f98*/
}
if ( a2[3] != 0 ) /*0x100e2fa5*/
goto LABEL_85; /*0x100e2fa5*/
if ( a2[1] == 0 ) /*0x100e2fac*/
{
sub_101484C0(a1: 100, a2: 4); /*0x100e2fb2*/
if ( *a2 != 1 && *a2 != 3 ) /*0x100e2fc4*/
{
sub_10004240(a1: 0x515Eu); /*0x100e2fcb*/
sub_101484C0(a1: 100, a2: 2); /*0x100e2fd4*/
sub_101484C0(a1: 102, a2: 128); /*0x100e2fe0*/
sub_101484C0(a1: 100, a2: 1); /*0x100e2fe9*/
}
}
}
if ( a2[3] == 0 && a2[1] == 0 ) /*0x100e2ffd*/
goto LABEL_109; /*0x100e2ffd*/
LABEL_85:
sub_100E0E90(a1: 100, a2: 1); /*0x100e3003*/
Sleep(dwMilliseconds: 2u); /*0x100e3017*/
sub_100E0E90(a1: 102, a2: 128); /*0x100e3020*/
Sleep(dwMilliseconds: 2u); /*0x100e302a*/
sub_100E0E90(a1: 100, a2: 2); /*0x100e3030*/
sub_100E0E90(a1: 100, a2: 4); /*0x100e3039*/
v15 = a2[3]; /*0x100e303e*/
if ( v15 == 1 || v15 == 2 || v15 == 3 ) /*0x100e3051*/
sub_100E0E90(a1: 100, a2: 8); /*0x100e3057*/
if ( v9 == 35 ) /*0x100e3062*/
{
if ( (a2[1] & 1) != 0 ) /*0x100e306c*/
sub_100E0E90(a1: 100, a2: 32); /*0x100e3072*/
if ( (a2[1] & 2) != 0 ) /*0x100e307e*/
{
sub_10004240(a1: 0x87u); /*0x100e3089*/
sub_10004220(); /*0x100e3092*/
sub_10004240(a1: 0x96u); /*0x100e309c*/
if ( (sub_10004230() & 0x40) != 0 ) /*0x100e30ad*/
{
sub_100E0E90(a1: 100, a2: 64); /*0x100e30b7*/
sub_10004240(a1: 0xA2E4u); /*0x100e30c1*/
sub_10004240(a1: 0x87u); /*0x100e30cb*/
sub_10004220(); /*0x100e30d4*/
sub_10004240(a1: 0x87u); /*0x100e30de*/
sub_10004220(); /*0x100e30ea*/
sub_10004240(a1: 0x3E8u); /*0x100e30f4*/
sub_10004240(a1: 0x87u); /*0x100e30fe*/
sub_10004220(); /*0x100e3107*/
sub_10004240(a1: 0x87u); /*0x100e3111*/
sub_10004220(); /*0x100e311a*/
result = sub_101ADF10(a1: 64, a2: 64); /*0x100e3126*/
v24 = result; /*0x100e3130*/
if ( result < 0 ) /*0x100e3134*/
return result; /*0x100e3134*/
sub_10004240(a1: 0x87u); /*0x100e313f*/
sub_10004220(); /*0x100e3148*/
sub_10004240(a1: 0x87u); /*0x100e3152*/
sub_10004220(); /*0x100e315b*/
}
}
v16 = a2[3]; /*0x100e3163*/
if ( v16 == 1 || v16 == 2 || v16 == 5 ) /*0x100e3173*/
sub_100E0E90(a1: 100, a2: 16); /*0x100e3179*/
}
else if ( v9 == 33 ) /*0x100e3186*/
{
LABEL_105:
v18 = a2[3]; /*0x100e3286*/
if ( v18 == 1 || v18 == 2 || v18 == 5 ) /*0x100e3296*/
sub_101484C0(a1: 48, a2: 64); /*0x100e329c*/
LABEL_109:
if ( v9 == 32 || (a2[4] & 2) == 0 ) /*0x100e32b1*/
sub_101484C0(a1: 101, a2: 2); /*0x100e32ba*/
else
sub_100E0E90(a1: 101, a2: 2); /*0x100e32b3*/
if ( (a2[4] & 1) != 0 ) /*0x100e32cb*/
sub_100E0E90(a1: 101, a2: 1); /*0x100e32d4*/
else
sub_101484C0(a1: 101, a2: 1); /*0x100e32cd*/
if ( v9 == 33 || *a2 >= 2u ) /*0x100e32e8*/
return v24; /*0x100e32e8*/
sub_10004240(a1: 0x87u); /*0x100e32f3*/
sub_10004220(); /*0x100e32fc*/
sub_10004240(a1: 0x96u); /*0x100e3306*/
v19 = sub_10004230(); /*0x100e3317*/
sub_10004240(a1: 0x87u); /*0x100e331a*/
sub_10004220(); /*0x100e3323*/
sub_10004240(a1: 0x96u); /*0x100e332d*/
v20 = sub_10004230(); /*0x100e333f*/
if ( v9 == 34 || v9 == 35 ) /*0x100e3347*/
{
sub_10004240(a1: 0x87u); /*0x100e3368*/
sub_10004220(); /*0x100e3374*/
sub_10004240(a1: 0x96u); /*0x100e337e*/
v22 = sub_10004230(); /*0x100e338f*/
sub_10004240(a1: 0x87u); /*0x100e3391*/
sub_10004220(); /*0x100e339d*/
sub_10004240(a1: 0x96u); /*0x100e33a7*/
v23 = sub_10004230(); /*0x100e33ae*/
if ( (v20 & 0xC6) != 0xC6 || (v19 & 0x3E) != 0x3E || v22 != -1 ) /*0x100e33d0*/
return v24; /*0x100e33d0*/
v21 = (v23 & 0xF) == 15; /*0x100e33d4*/
}
else
{
if ( (v20 & 0xC6) != 0xC6 ) /*0x100e3354*/
return v24; /*0x100e33ed*/
v21 = (v19 & 0x7E) == 126; /*0x100e335f*/
}
if ( v21 ) /*0x100e33d6*/
sub_101484C0(a1: 102, a2: 1); /*0x100e33dc*/
return v24; /*0x100e33dc*/
}
v17 = a2[3]; /*0x100e318c*/
if ( v17 == 1 || v17 == 4 || v17 == 5 ) /*0x100e319c*/
{
sub_100E0E90(a1: 102, a2: 8); /*0x100e31a6*/
sub_10004240(a1: 0x87u); /*0x100e321d*/
sub_10004220(); /*0x100e3229*/
sub_10004240(a1: 0x87u); /*0x100e323d*/
sub_10004220(); /*0x100e3249*/
sub_10004240(a1: 0x87u); /*0x100e3253*/
sub_10004220(); /*0x100e325f*/
sub_10004240(a1: 0x87u); /*0x100e3272*/
sub_10004220(); /*0x100e327e*/
}
goto LABEL_105; /*0x100e327e*/
}
while ( v10 > 0 ) /*0x100e2c65*/
{
v10 -= 3; /*0x100e2c69*/
Sleep(dwMilliseconds: 3u); /*0x100e2c6c*/
sub_10004240(a1: 0x96u); /*0x100e2c77*/
if ( (sub_10004230() & 1) != 0 ) /*0x100e2c88*/
goto LABEL_36; /*0x100e2c88*/
}
return -5; /*0x100e2b47*/
}
