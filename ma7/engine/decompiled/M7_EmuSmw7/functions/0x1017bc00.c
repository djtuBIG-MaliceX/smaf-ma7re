// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1017BC00
// address: 0x1017bc00
// end: 0x1017bdcd
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1017BC00(int a1)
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

v1 = *(_DWORD **)(a1 + 4); /*0x1017bc07*/
v2 = v1[779] == 3; /*0x1017bc0a*/
v23 = v1; /*0x1017bc15*/
if ( v2 ) /*0x1017bc19*/
{
v3 = v1[109]; /*0x1017bc1b*/
v4 = v1[110]; /*0x1017bc21*/
LOBYTE(v22) = 6; /*0x1017bc27*/
}
else
{
v3 = v1[127]; /*0x1017bc2e*/
v4 = v1[128]; /*0x1017bc34*/
LOBYTE(v22) = 7; /*0x1017bc3a*/
}
v5 = 0; /*0x1017bc3f*/
v24 = v4; /*0x1017bc44*/
if ( v4 > 0xD ) /*0x1017bc48*/
{
do /*0x1017bc64*/
{
v6 = sub_101759F0(a1: v4 - v5, a2: (_BYTE *)(v5 + v3), a3: v22, a4: &v18, a5: &v17); /*0x1017bc64*/
if ( v6 == 0 ) /*0x1017bc6e*/
return 0; /*0x1017bc6e*/
v7 = v17 + v5; /*0x1017bc7b*/
v25 = v6 + v5; /*0x1017bc82*/
if ( v17 != 0 && v18 == 1 && v6 >= 5 ) /*0x1017bc9a*/
{
v8 = *(_BYTE *)(v7 + v3); /*0x1017bca8*/
v16 = *(_BYTE *)(v7 + v3 + 1); /*0x1017bcae*/
v9 = *(_BYTE *)(v7 + v3 + 2); /*0x1017bcb2*/
v19 = *(_BYTE *)(v7 + v3 + 3); /*0x1017bcb6*/
v10 = *(_BYTE *)(v7 + v3 + 4); /*0x1017bcba*/
LOBYTE(v20) = v9; /*0x1017bcbe*/
if ( v8 == 124 ) /*0x1017bcc2*/
{
if ( v16 < 0xAu ) /*0x1017bccb*/
{
LOBYTE(v21) = v16 + 1; /*0x1017bcd3*/
LABEL_16:
v11 = v6 - v17 - 6; /*0x1017bd06*/
v12 = v7 + 5; /*0x1017bd17*/
if ( v23[779] == 3 ) /*0x1017bd1d*/
{
v11 = sub_10173BE0(a1: v3 + v12, a2: v11, a3: byte_109F5F08, a4: 0x3Cu); /*0x1017bd32*/
}
else
{
v13 = 0; /*0x1017bd36*/
memset(byte_109F5F08, 0, sizeof(byte_109F5F08)); /*0x1017bd44*/
if ( v11 != 0 ) /*0x1017bd46*/
{
v14 = v3 + v12; /*0x1017bd48*/
do /*0x1017bd5c*/
{
byte_109F5F08[v13] = *(_BYTE *)(v14 + v13); /*0x1017bd53*/
++v13; /*0x1017bd59*/
}
while ( v13 < v11 ); /*0x1017bd5c*/
}
}
if ( (v10 & 2) == 0 || *((_BYTE *)v23 + 7281) < 0x10u ) /*0x1017bd6e*/
{
if ( (v10 & 1) != 0 ) /*0x1017bd77*/
sub_1017B8F0(a1: (unsigned __int8 *)byte_109F5F08, a2: v11, a3: v10, a4: a1, a5: v21, a6: v20); /*0x1017bda8*/
else
sub_1017B3F0(a1: v10, a2: a1, a3: v21, a4: v20, a5: (unsigned __int8 *)byte_109F5F08, a6: v11); /*0x1017bd8c*/
}
}
}
else if ( v8 == 125 && v16 == 0 && v9 < 0xAu ) /*0x1017bcf1*/
{
LOBYTE(v21) = v9 - 127; /*0x1017bcfe*/
LOBYTE(v20) = v19; /*0x1017bd02*/
goto LABEL_16; /*0x1017bd02*/
}
}
v5 = v25; /*0x1017bdb0*/
v4 = v24; /*0x1017bdb4*/
}
while ( v24 > v25 + 13 ); /*0x1017bc64*/
}
return 0; /*0x1017bdc3*/
}
