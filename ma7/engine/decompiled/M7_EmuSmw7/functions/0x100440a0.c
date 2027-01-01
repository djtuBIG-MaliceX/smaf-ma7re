// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100440A0
// address: 0x100440a0
// end: 0x100442b3
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_100440A0@<eax>(_BYTE *a1@<edi>, int a2, unsigned __int8 a3, char a4)
{
char v4; // cl
_BYTE *v5; // esi
char v6; // dl
unsigned __int8 v7; // al
char v8; // cl
bool v9; // dl
char v10; // bl
char v11; // cl
char v12; // bl
bool v13; // cf
_BYTE *v14; // ecx
char v16; // [esp+5h] [ebp-23h]
unsigned __int8 v17; // [esp+6h] [ebp-22h]
bool v18; // [esp+7h] [ebp-21h]
unsigned __int8 v19; // [esp+8h] [ebp-20h]
char v20; // [esp+9h] [ebp-1Fh]
unsigned __int8 v21; // [esp+Bh] [ebp-1Dh]
char v22; // [esp+Ch] [ebp-1Ch]
char v23; // [esp+Dh] [ebp-1Bh]
bool v24; // [esp+Eh] [ebp-1Ah]
char v25; // [esp+Fh] [ebp-19h]
_WORD v26[2]; // [esp+10h] [ebp-18h] BYREF
int v27; // [esp+14h] [ebp-14h]
_DWORD v28[3]; // [esp+18h] [ebp-10h] BYREF
__int16 v29; // [esp+24h] [ebp-4h]

if ( (*a1 & 0xF8) != 0 || a4 != 19 ) /*0x100440b7*/
return 1; /*0x100442a9*/
v4 = a1[3]; /*0x100440bd*/
v26[1] = 0; /*0x100440c2*/
v27 = 0; /*0x100440c6*/
memset(v28, 0, sizeof(v28)); /*0x100440ca*/
v29 = 0; /*0x100440dd*/
LOBYTE(v26[0]) = v4 & 3 | 0x80; /*0x100440e5*/
HIBYTE(v26[0]) = 0x80; /*0x100440e9*/
v17 = 0; /*0x100440ee*/
v16 = 0; /*0x100440f2*/
v5 = a1 + 6; /*0x100440f6*/
do /*0x10044256*/
{
v25 = *(v5 - 2) >> 5; /*0x10044108*/
v6 = *(v5 - 2); /*0x10044113*/
v18 = (v6 & 4) != 0; /*0x10044115*/
v7 = *(v5 - 1); /*0x10044119*/
v19 = (v7 >> 6) | (4 * (v6 & 3)); /*0x10044129*/
v21 = (*v5 >> 6) | (4 * (v7 & 3)); /*0x10044147*/
v22 = (*v5 >> 2) & 0xF; /*0x10044152*/
v23 = (v5[1] >> 4) | (16 * (*v5 & 3)); /*0x10044166*/
v8 = v5[1]; /*0x1004416a*/
v20 = v8 & 7; /*0x10044174*/
v9 = (v6 & 0x10) != 0; /*0x1004417e*/
v24 = (v8 & 8) != 0; /*0x10044183*/
if ( (*(v5 - 2) & 8) != 0 ) /*0x10044187*/
{
v10 = 0; /*0x100441a8*/
if ( v18 ) /*0x100441ac*/
v11 = 5; /*0x100441bb*/
else
v11 = byte_10330948[v19]; /*0x100441b3*/
}
else
{
v10 = byte_10330948[v19]; /*0x1004418e*/
if ( v18 ) /*0x1004419a*/
v11 = byte_10330948[v19]; /*0x100441a0*/
else
v11 = 8; /*0x1004419c*/
}
if ( v16 != 0 ) /*0x100441c3*/
v20 = 0; /*0x100441c5*/
LOBYTE(v26[v17 / 2u + 1]) = 16 * v10; /*0x100441d2*/
HIBYTE(v26[v17 / 2u + 1]) = (16 * v11) ^ byte_10330948[(v7 >> 2) & 0xF] & 0xF; /*0x100441ee*/
v12 = v22 & 0xF ^ (16 * byte_10330938[v21]); /*0x10044205*/
*((_BYTE *)&v27 + v17 + 1) = 4 * v23; /*0x10044211*/
*((_BYTE *)&v27 + v17 + 2) = v9 + 4; /*0x10044219*/
*((_BYTE *)v28 + v17) = (8 * v24) ^ v20 & 7; /*0x1004422d*/
*((_BYTE *)&v28[-1] + v17) = v12; /*0x10044238*/
*((_BYTE *)v28 + v17 + 3) = 16 * v25; /*0x1004423c*/
v5 += 4; /*0x10044249*/
v13 = (unsigned __int8)(v16 + 4) < 5u; /*0x1004424c*/
v16 += 4; /*0x1004424e*/
v17 += 10; /*0x10044252*/
}
while ( v13 ); /*0x10044256*/
sub_10019E00(a1: (int)v26, a2: 0x16u); /*0x10044263*/
v14 = (_BYTE *)(*(_DWORD *)(a2 + 4) + 2 * a3 + 8428); /*0x10044273*/
*v14 = a1[1]; /*0x1004427a*/
v14[1] = a1[2] & 0x7F; /*0x10044284*/
return sub_10019000(a1: a2, a2: 1u, a3, a4: 0, a5: 0, a6: 0, a7: 0, a8: 0x7Fu, a9: (int)v26, a10: 0x16u); /*0x100442a4*/
}
