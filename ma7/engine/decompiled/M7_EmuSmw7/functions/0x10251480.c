// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10251480
// address: 0x10251480
// end: 0x1025164d
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10251480(int a1)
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

v1 = *(_DWORD **)(a1 + 4); /*0x10251487*/
v2 = v1[779] == 3; /*0x1025148a*/
v23 = v1; /*0x10251495*/
if ( v2 ) /*0x10251499*/
{
v3 = v1[109]; /*0x1025149b*/
v4 = v1[110]; /*0x102514a1*/
LOBYTE(v22) = 6; /*0x102514a7*/
}
else
{
v3 = v1[127]; /*0x102514ae*/
v4 = v1[128]; /*0x102514b4*/
LOBYTE(v22) = 7; /*0x102514ba*/
}
v5 = 0; /*0x102514bf*/
v24 = v4; /*0x102514c4*/
if ( v4 > 0xD ) /*0x102514c8*/
{
do /*0x102514e4*/
{
v6 = sub_1024B340(a1: v4 - v5, a2: (_BYTE *)(v5 + v3), a3: v22, a4: &v18, a5: &v17); /*0x102514e4*/
if ( v6 == 0 ) /*0x102514ee*/
return 0; /*0x102514ee*/
v7 = v17 + v5; /*0x102514fb*/
v25 = v6 + v5; /*0x10251502*/
if ( v17 != 0 && v18 == 1 && v6 >= 5 ) /*0x1025151a*/
{
v8 = *(_BYTE *)(v7 + v3); /*0x10251528*/
v16 = *(_BYTE *)(v7 + v3 + 1); /*0x1025152e*/
v9 = *(_BYTE *)(v7 + v3 + 2); /*0x10251532*/
v19 = *(_BYTE *)(v7 + v3 + 3); /*0x10251536*/
v10 = *(_BYTE *)(v7 + v3 + 4); /*0x1025153a*/
LOBYTE(v20) = v9; /*0x1025153e*/
if ( v8 == 124 ) /*0x10251542*/
{
if ( v16 < 0xAu ) /*0x1025154b*/
{
LOBYTE(v21) = v16 + 1; /*0x10251553*/
LABEL_16:
v11 = v6 - v17 - 6; /*0x10251586*/
v12 = v7 + 5; /*0x10251597*/
if ( v23[779] == 3 ) /*0x1025159d*/
{
v11 = sub_10249A00(a1: v3 + v12, a2: v11, a3: byte_10A909E4, a4: 0x3Cu); /*0x102515b2*/
}
else
{
v13 = 0; /*0x102515b6*/
memset(byte_10A909E4, 0, sizeof(byte_10A909E4)); /*0x102515c4*/
if ( v11 != 0 ) /*0x102515c6*/
{
v14 = v3 + v12; /*0x102515c8*/
do /*0x102515dc*/
{
byte_10A909E4[v13] = *(_BYTE *)(v14 + v13); /*0x102515d3*/
++v13; /*0x102515d9*/
}
while ( v13 < v11 ); /*0x102515dc*/
}
}
if ( (v10 & 2) == 0 || *((_BYTE *)v23 + 7281) < 0x10u ) /*0x102515ee*/
{
if ( (v10 & 1) != 0 ) /*0x102515f7*/
sub_10251150(a1: v10, a2: v11, a3: a1, a4: v21, a5: v20, a6: (unsigned __int8 *)byte_10A909E4); /*0x10251628*/
else
sub_10250C30(a1: v10, a2: a1, a3: v21, a4: v20, a5: (unsigned __int8 *)byte_10A909E4, a6: v11); /*0x1025160c*/
}
}
}
else if ( v8 == 125 && v16 == 0 && v9 < 0xAu ) /*0x10251571*/
{
LOBYTE(v21) = v9 - 127; /*0x1025157e*/
LOBYTE(v20) = v19; /*0x10251582*/
goto LABEL_16; /*0x10251582*/
}
}
v5 = v25; /*0x10251630*/
v4 = v24; /*0x10251634*/
}
while ( v24 > v25 + 13 ); /*0x102514e4*/
}
return 0; /*0x10251643*/
}
