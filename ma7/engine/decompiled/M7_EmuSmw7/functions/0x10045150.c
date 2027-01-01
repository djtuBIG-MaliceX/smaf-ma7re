// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10045150
// address: 0x10045150
// end: 0x1004531d
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10045150(int a1)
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

v1 = *(_DWORD **)(a1 + 4); /*0x10045157*/
v2 = v1[779] == 3; /*0x1004515a*/
v23 = v1; /*0x10045165*/
if ( v2 ) /*0x10045169*/
{
v3 = v1[109]; /*0x1004516b*/
v4 = v1[110]; /*0x10045171*/
LOBYTE(v22) = 6; /*0x10045177*/
}
else
{
v3 = v1[127]; /*0x1004517e*/
v4 = v1[128]; /*0x10045184*/
LOBYTE(v22) = 7; /*0x1004518a*/
}
v5 = 0; /*0x1004518f*/
v24 = v4; /*0x10045194*/
if ( v4 > 0xD ) /*0x10045198*/
{
do /*0x100451b4*/
{
v6 = sub_1003F010(a1: v4 - v5, a2: (_BYTE *)(v5 + v3), a3: v22, a4: &v18, a5: &v17); /*0x100451b4*/
if ( v6 == 0 ) /*0x100451be*/
return 0; /*0x100451be*/
v7 = v17 + v5; /*0x100451cb*/
v25 = v6 + v5; /*0x100451d2*/
if ( v17 != 0 && v18 == 1 && v6 >= 5 ) /*0x100451ea*/
{
v8 = *(_BYTE *)(v7 + v3); /*0x100451f8*/
v16 = *(_BYTE *)(v7 + v3 + 1); /*0x100451fe*/
v9 = *(_BYTE *)(v7 + v3 + 2); /*0x10045202*/
v19 = *(_BYTE *)(v7 + v3 + 3); /*0x10045206*/
v10 = *(_BYTE *)(v7 + v3 + 4); /*0x1004520a*/
LOBYTE(v20) = v9; /*0x1004520e*/
if ( v8 == 124 ) /*0x10045212*/
{
if ( v16 < 0xAu ) /*0x1004521b*/
{
LOBYTE(v21) = v16 + 1; /*0x10045223*/
LABEL_16:
v11 = v6 - v17 - 6; /*0x10045256*/
v12 = v7 + 5; /*0x10045267*/
if ( v23[779] == 3 ) /*0x1004526d*/
{
v11 = sub_1003D730(a1: v3 + v12, a2: v11, a3: byte_107CFEEC, a4: 0x3Cu); /*0x10045282*/
}
else
{
v13 = 0; /*0x10045286*/
memset(byte_107CFEEC, 0, sizeof(byte_107CFEEC)); /*0x10045294*/
if ( v11 != 0 ) /*0x10045296*/
{
v14 = v3 + v12; /*0x10045298*/
do /*0x100452ac*/
{
byte_107CFEEC[v13] = *(_BYTE *)(v14 + v13); /*0x100452a3*/
++v13; /*0x100452a9*/
}
while ( v13 < v11 ); /*0x100452ac*/
}
}
if ( (v10 & 2) == 0 || *((_BYTE *)v23 + 7281) < 0x10u ) /*0x100452be*/
{
if ( (v10 & 1) != 0 ) /*0x100452c7*/
sub_10044E40(a1: (unsigned __int8 *)byte_107CFEEC, a2: v11, a3: v10, a4: a1, a5: v21, a6: v20); /*0x100452f8*/
else
sub_10044940(a1: v10, a2: a1, a3: v21, a4: v20, a5: (unsigned __int8 *)byte_107CFEEC, a6: v11); /*0x100452dc*/
}
}
}
else if ( v8 == 125 && v16 == 0 && v9 < 0xAu ) /*0x10045241*/
{
LOBYTE(v21) = v9 - 127; /*0x1004524e*/
LOBYTE(v20) = v19; /*0x10045252*/
goto LABEL_16; /*0x10045252*/
}
}
v5 = v25; /*0x10045300*/
v4 = v24; /*0x10045304*/
}
while ( v24 > v25 + 13 ); /*0x100451b4*/
}
return 0; /*0x10045313*/
}
