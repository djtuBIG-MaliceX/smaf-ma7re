// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101EB240
// address: 0x101eb240
// end: 0x101eb40d
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101EB240(int a1)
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

v1 = *(_DWORD **)(a1 + 4); /*0x101eb247*/
v2 = v1[779] == 3; /*0x101eb24a*/
v23 = v1; /*0x101eb255*/
if ( v2 ) /*0x101eb259*/
{
v3 = v1[109]; /*0x101eb25b*/
v4 = v1[110]; /*0x101eb261*/
LOBYTE(v22) = 6; /*0x101eb267*/
}
else
{
v3 = v1[127]; /*0x101eb26e*/
v4 = v1[128]; /*0x101eb274*/
LOBYTE(v22) = 7; /*0x101eb27a*/
}
v5 = 0; /*0x101eb27f*/
v24 = v4; /*0x101eb284*/
if ( v4 > 0xD ) /*0x101eb288*/
{
do /*0x101eb2a4*/
{
v6 = sub_101E5220(a1: v4 - v5, a2: (_BYTE *)(v5 + v3), a3: v22, a4: &v18, a5: &v17); /*0x101eb2a4*/
if ( v6 == 0 ) /*0x101eb2ae*/
return 0; /*0x101eb2ae*/
v7 = v17 + v5; /*0x101eb2bb*/
v25 = v6 + v5; /*0x101eb2c2*/
if ( v17 != 0 && v18 == 1 && v6 >= 5 ) /*0x101eb2da*/
{
v8 = *(_BYTE *)(v7 + v3); /*0x101eb2e8*/
v16 = *(_BYTE *)(v7 + v3 + 1); /*0x101eb2ee*/
v9 = *(_BYTE *)(v7 + v3 + 2); /*0x101eb2f2*/
v19 = *(_BYTE *)(v7 + v3 + 3); /*0x101eb2f6*/
v10 = *(_BYTE *)(v7 + v3 + 4); /*0x101eb2fa*/
LOBYTE(v20) = v9; /*0x101eb2fe*/
if ( v8 == 124 ) /*0x101eb302*/
{
if ( v16 < 0xAu ) /*0x101eb30b*/
{
LOBYTE(v21) = v16 + 1; /*0x101eb313*/
LABEL_16:
v11 = v6 - v17 - 6; /*0x101eb346*/
v12 = v7 + 5; /*0x101eb357*/
if ( v23[779] == 3 ) /*0x101eb35d*/
{
v11 = sub_101E3AC0(a1: v3 + v12, a2: v11, a3: byte_10A5082C, a4: 0x3Cu); /*0x101eb372*/
}
else
{
v13 = 0; /*0x101eb376*/
memset(byte_10A5082C, 0, sizeof(byte_10A5082C)); /*0x101eb384*/
if ( v11 != 0 ) /*0x101eb386*/
{
v14 = v3 + v12; /*0x101eb388*/
do /*0x101eb39c*/
{
byte_10A5082C[v13] = *(_BYTE *)(v14 + v13); /*0x101eb393*/
++v13; /*0x101eb399*/
}
while ( v13 < v11 ); /*0x101eb39c*/
}
}
if ( (v10 & 2) == 0 || *((_BYTE *)v23 + 7281) < 0x10u ) /*0x101eb3ae*/
{
if ( (v10 & 1) != 0 ) /*0x101eb3b7*/
sub_101EAF10(a1: v10, a2: v11, a3: a1, a4: v21, a5: v20, a6: (unsigned __int8 *)byte_10A5082C); /*0x101eb3e8*/
else
sub_101EA9F0(a1: v10, a2: a1, a3: v21, a4: v20, a5: (unsigned __int8 *)byte_10A5082C, a6: v11); /*0x101eb3cc*/
}
}
}
else if ( v8 == 125 && v16 == 0 && v9 < 0xAu ) /*0x101eb331*/
{
LOBYTE(v21) = v9 - 127; /*0x101eb33e*/
LOBYTE(v20) = v19; /*0x101eb342*/
goto LABEL_16; /*0x101eb342*/
}
}
v5 = v25; /*0x101eb3f0*/
v4 = v24; /*0x101eb3f4*/
}
while ( v24 > v25 + 13 ); /*0x101eb2a4*/
}
return 0; /*0x101eb403*/
}
