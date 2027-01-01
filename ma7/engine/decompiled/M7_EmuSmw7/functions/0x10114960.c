// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10114960
// address: 0x10114960
// end: 0x10114b2d
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10114960(int a1)
{
_DWORD *v1; // eax
bool v2; // zf
int v3; // ebp
unsigned int v4; // eax
int v5; // ebx
unsigned int v6; // eax
int v7; // esi
char v8; // cl
unsigned __int8 v9; // dl
char v10; // bl
unsigned int v11; // edx
int v12; // esi
unsigned int v13; // eax
int v14; // esi
unsigned __int8 v16; // [esp+10h] [ebp-1Ch]
unsigned __int8 v17; // [esp+11h] [ebp-1Bh] BYREF
char v18; // [esp+12h] [ebp-1Ah] BYREF
char v19; // [esp+13h] [ebp-19h]
int v20; // [esp+14h] [ebp-18h]
int v21; // [esp+18h] [ebp-14h]
int v22; // [esp+1Ch] [ebp-10h]
_DWORD *v23; // [esp+20h] [ebp-Ch]
unsigned int v24; // [esp+24h] [ebp-8h]
int v25; // [esp+28h] [ebp-4h]

v1 = *(_DWORD **)(a1 + 4); /*0x10114967*/
v2 = v1[779] == 3; /*0x1011496a*/
v23 = v1; /*0x10114975*/
if ( v2 ) /*0x10114979*/
{
v3 = v1[109]; /*0x1011497b*/
v4 = v1[110]; /*0x10114981*/
LOBYTE(v22) = 6; /*0x10114987*/
}
else
{
v3 = v1[127]; /*0x1011498e*/
v4 = v1[128]; /*0x10114994*/
LOBYTE(v22) = 7; /*0x1011499a*/
}
v5 = 0; /*0x1011499f*/
v24 = v4; /*0x101149a4*/
if ( v4 > 0xD ) /*0x101149a8*/
{
do /*0x101149c4*/
{
v6 = sub_1010E8E0(a1: v4 - v5, a2: (_BYTE *)(v5 + v3), a3: v22, a4: &v18, a5: &v17); /*0x101149c4*/
if ( v6 == 0 ) /*0x101149ce*/
return 0; /*0x101149ce*/
v7 = v17 + v5; /*0x101149db*/
v25 = v6 + v5; /*0x101149e2*/
if ( v17 != 0 && v18 == 1 && v6 >= 5 ) /*0x101149fa*/
{
v8 = *(_BYTE *)(v7 + v3); /*0x10114a08*/
v16 = *(_BYTE *)(v7 + v3 + 1); /*0x10114a0e*/
v9 = *(_BYTE *)(v7 + v3 + 2); /*0x10114a12*/
v19 = *(_BYTE *)(v7 + v3 + 3); /*0x10114a16*/
v10 = *(_BYTE *)(v7 + v3 + 4); /*0x10114a1a*/
LOBYTE(v20) = v9; /*0x10114a1e*/
if ( v8 == 124 ) /*0x10114a22*/
{
if ( v16 < 0xAu ) /*0x10114a2b*/
{
LOBYTE(v21) = v16 + 1; /*0x10114a33*/
LABEL_16:
v11 = v6 - v17 - 6; /*0x10114a66*/
v12 = v7 + 5; /*0x10114a77*/
if ( v23[779] == 3 ) /*0x10114a7d*/
{
v11 = sub_1010CED0(a1: v3 + v12, a2: v11, a3: byte_109B5CA0, a4: 0x3Cu); /*0x10114a92*/
}
else
{
v13 = 0; /*0x10114a96*/
memset(byte_109B5CA0, 0, sizeof(byte_109B5CA0)); /*0x10114aa4*/
if ( v11 != 0 ) /*0x10114aa6*/
{
v14 = v3 + v12; /*0x10114aa8*/
do /*0x10114abc*/
{
byte_109B5CA0[v13] = *(_BYTE *)(v14 + v13); /*0x10114ab3*/
++v13; /*0x10114ab9*/
}
while ( v13 < v11 ); /*0x10114abc*/
}
}
if ( (v10 & 2) == 0 || *((_BYTE *)v23 + 7281) < 0x10u ) /*0x10114ace*/
{
if ( (v10 & 1) != 0 ) /*0x10114ad7*/
sub_10114630(a1: v10, a2: v11, a3: a1, a4: v21, a5: v20, a6: (unsigned __int8 *)byte_109B5CA0); /*0x10114b08*/
else
sub_10114110(a1: v10, a2: a1, a3: v21, a4: v20, a5: (unsigned __int8 *)byte_109B5CA0, a6: v11); /*0x10114aec*/
}
}
}
else if ( v8 == 125 && v16 == 0 && v9 < 0xAu ) /*0x10114a51*/
{
LOBYTE(v21) = v9 - 127; /*0x10114a5e*/
LOBYTE(v20) = v19; /*0x10114a62*/
goto LABEL_16; /*0x10114a62*/
}
}
v5 = v25; /*0x10114b10*/
v4 = v24; /*0x10114b14*/
}
while ( v24 > v25 + 13 ); /*0x101149c4*/
}
return 0; /*0x10114b23*/
}
