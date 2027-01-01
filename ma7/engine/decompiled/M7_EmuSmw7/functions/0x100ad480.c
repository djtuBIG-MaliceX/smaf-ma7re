// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100AD480
// address: 0x100ad480
// end: 0x100ad64d
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100AD480(int a1)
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

v1 = *(_DWORD **)(a1 + 4); /*0x100ad487*/
v2 = v1[779] == 3; /*0x100ad48a*/
v23 = v1; /*0x100ad495*/
if ( v2 ) /*0x100ad499*/
{
v3 = v1[109]; /*0x100ad49b*/
v4 = v1[110]; /*0x100ad4a1*/
LOBYTE(v22) = 6; /*0x100ad4a7*/
}
else
{
v3 = v1[127]; /*0x100ad4ae*/
v4 = v1[128]; /*0x100ad4b4*/
LOBYTE(v22) = 7; /*0x100ad4ba*/
}
v5 = 0; /*0x100ad4bf*/
v24 = v4; /*0x100ad4c4*/
if ( v4 > 0xD ) /*0x100ad4c8*/
{
do /*0x100ad4e4*/
{
v6 = sub_100A7250(a1: v4 - v5, a2: (_BYTE *)(v5 + v3), a3: v22, a4: &v18, a5: &v17); /*0x100ad4e4*/
if ( v6 == 0 ) /*0x100ad4ee*/
return 0; /*0x100ad4ee*/
v7 = v17 + v5; /*0x100ad4fb*/
v25 = v6 + v5; /*0x100ad502*/
if ( v17 != 0 && v18 == 1 && v6 >= 5 ) /*0x100ad51a*/
{
v8 = *(_BYTE *)(v7 + v3); /*0x100ad528*/
v16 = *(_BYTE *)(v7 + v3 + 1); /*0x100ad52e*/
v9 = *(_BYTE *)(v7 + v3 + 2); /*0x100ad532*/
v19 = *(_BYTE *)(v7 + v3 + 3); /*0x100ad536*/
v10 = *(_BYTE *)(v7 + v3 + 4); /*0x100ad53a*/
LOBYTE(v20) = v9; /*0x100ad53e*/
if ( v8 == 124 ) /*0x100ad542*/
{
if ( v16 < 0xAu ) /*0x100ad54b*/
{
LOBYTE(v21) = v16 + 1; /*0x100ad553*/
LABEL_16:
v11 = v6 - v17 - 6; /*0x100ad586*/
v12 = v7 + 5; /*0x100ad597*/
if ( v23[779] == 3 ) /*0x100ad59d*/
{
v11 = sub_100A5A00(a1: v3 + v12, a2: v11, a3: byte_10975A38, a4: 0x3Cu); /*0x100ad5b2*/
}
else
{
v13 = 0; /*0x100ad5b6*/
memset(byte_10975A38, 0, sizeof(byte_10975A38)); /*0x100ad5c4*/
if ( v11 != 0 ) /*0x100ad5c6*/
{
v14 = v3 + v12; /*0x100ad5c8*/
do /*0x100ad5dc*/
{
byte_10975A38[v13] = *(_BYTE *)(v14 + v13); /*0x100ad5d3*/
++v13; /*0x100ad5d9*/
}
while ( v13 < v11 ); /*0x100ad5dc*/
}
}
if ( (v10 & 2) == 0 || *((_BYTE *)v23 + 7281) < 0x10u ) /*0x100ad5ee*/
{
if ( (v10 & 1) != 0 ) /*0x100ad5f7*/
sub_100AD150(a1: v10, a2: v11, a3: a1, a4: v21, a5: v20, a6: (unsigned __int8 *)byte_10975A38); /*0x100ad628*/
else
sub_100ACC30(a1: v10, a2: a1, a3: v21, a4: v20, a5: (unsigned __int8 *)byte_10975A38, a6: v11); /*0x100ad60c*/
}
}
}
else if ( v8 == 125 && v16 == 0 && v9 < 0xAu ) /*0x100ad571*/
{
LOBYTE(v21) = v9 - 127; /*0x100ad57e*/
LOBYTE(v20) = v19; /*0x100ad582*/
goto LABEL_16; /*0x100ad582*/
}
}
v5 = v25; /*0x100ad630*/
v4 = v24; /*0x100ad634*/
}
while ( v24 > v25 + 13 ); /*0x100ad4e4*/
}
return 0; /*0x100ad643*/
}
