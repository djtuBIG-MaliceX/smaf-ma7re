// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10045320
// address: 0x10045320
// end: 0x100454de
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10045320(int a1)
{
int v1; // eax
int v2; // ebp
unsigned int v3; // eax
int v4; // edi
unsigned int v5; // esi
int v6; // edx
char v7; // al
unsigned __int8 v8; // bl
unsigned int v9; // esi
unsigned int v10; // eax
int v11; // edx
unsigned __int8 v13; // [esp+10h] [ebp-1Ch]
unsigned __int8 v14; // [esp+11h] [ebp-1Bh] BYREF
char v15; // [esp+12h] [ebp-1Ah] BYREF
char v16; // [esp+13h] [ebp-19h]
int v17; // [esp+14h] [ebp-18h]
int v18; // [esp+18h] [ebp-14h]
int v19; // [esp+1Ch] [ebp-10h]
int v20; // [esp+20h] [ebp-Ch]
int v21; // [esp+24h] [ebp-8h]
unsigned int v22; // [esp+28h] [ebp-4h]

v1 = *(_DWORD *)(a1 + 4); /*0x10045327*/
v2 = *(_DWORD *)(v1 + 580); /*0x1004532c*/
v3 = *(_DWORD *)(v1 + 584); /*0x10045335*/
v4 = 0; /*0x1004533d*/
v22 = v3; /*0x10045342*/
if ( v3 > 0xE ) /*0x10045346*/
{
do /*0x10045366*/
{
v5 = sub_1003F010(a1: v3 - v4, a2: (_BYTE *)(v4 + v2), a3: 8, a4: &v15, a5: &v14); /*0x10045366*/
if ( v5 == 0 ) /*0x1004536d*/
return 0; /*0x1004536d*/
v21 = v14; /*0x1004537a*/
v6 = v4 + v14; /*0x1004537e*/
v4 += v5; /*0x10045380*/
v19 = v4; /*0x10045384*/
if ( v14 != 0 && v15 == 33 && v5 >= 6 ) /*0x1004539c*/
{
v7 = *(_BYTE *)(v6 + v2); /*0x100453a6*/
v8 = *(_BYTE *)(v6 + v2 + 3); /*0x100453ab*/
v13 = *(_BYTE *)(v6 + v2 + 1); /*0x100453af*/
LOBYTE(v17) = *(_BYTE *)(v6 + v2 + 2); /*0x100453b7*/
LOBYTE(v20) = *(_BYTE *)(v6 + v2 + 4); /*0x100453bf*/
v16 = *(_BYTE *)(v6 + v2 + 5); /*0x100453c7*/
if ( v7 == 124 ) /*0x100453cb*/
{
if ( v13 < 0xAu ) /*0x100453d3*/
{
LOBYTE(v18) = v13 + 1; /*0x100453db*/
LABEL_13:
v9 = v5 - v21 - 7; /*0x1004540f*/
v10 = 0; /*0x10045416*/
v11 = v6 + 6; /*0x10045418*/
memset(byte_107CFF28, 0, 0x3Cu); /*0x10045427*/
if ( v9 != 0 ) /*0x10045429*/
{
do /*0x1004543c*/
{
byte_107CFF28[v10] = *(_BYTE *)(v11 + v2 + v10); /*0x10045433*/
++v10; /*0x10045439*/
}
while ( v10 < v9 ); /*0x1004543c*/
}
if ( (v16 & 1) != 0 ) /*0x10045444*/
{
sub_100450B0(a1: byte_107CFF28, a2: v8, a3: a1, a4: v18, a5: v17, a6: v20, a7: v9); /*0x100454b9*/
}
else if ( (v16 & 4) == 0 ) /*0x10045448*/
{
byte_107CFF2A &= ~0x10u; /*0x1004545a*/
sub_10019000( /*0x10045493*/
a1,
a2: (unsigned __int8)v18,
a3: (unsigned __int8)v17,
a4: (v8 >> 6) & 2,
a5: (unsigned __int8)byte_107CFF28[0],
a6: 0,
a7: v8 & 0x7F,
a8: v20 & 0x7F,
a9: (int)&unk_107CFF29,
a10: v9 - 1);
}
v4 = v19; /*0x100454c1*/
}
}
else if ( v7 == 125 && v13 == 0 && (unsigned __int8)v17 < 0xAu ) /*0x100453fb*/
{
LOBYTE(v18) = v17 - 127; /*0x10045403*/
LOBYTE(v17) = v8 & 0x7F; /*0x1004540b*/
goto LABEL_13; /*0x1004540b*/
}
}
v3 = v22; /*0x100454c5*/
}
while ( v22 > v4 + 14 ); /*0x10045366*/
}
return 0; /*0x100454d4*/
}
