// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100AC350
// address: 0x100ac350
// end: 0x100ac576
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_100AC350@<eax>(_BYTE *a1@<edi>, int a2, unsigned __int8 a3, char a4)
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
char v16; // [esp+5h] [ebp-27h]
unsigned __int8 v17; // [esp+6h] [ebp-26h]
bool v18; // [esp+7h] [ebp-25h]
unsigned __int8 v19; // [esp+8h] [ebp-24h]
char v20; // [esp+9h] [ebp-23h]
char v21; // [esp+Bh] [ebp-21h]
bool v22; // [esp+Ch] [ebp-20h]
char v23; // [esp+Dh] [ebp-1Fh]
char v24; // [esp+Eh] [ebp-1Eh]
unsigned __int8 v25; // [esp+Fh] [ebp-1Dh]
_WORD v26[2]; // [esp+10h] [ebp-1Ch] BYREF
int v27; // [esp+14h] [ebp-18h]
_DWORD v28[3]; // [esp+18h] [ebp-14h] BYREF
__int16 v29; // [esp+24h] [ebp-8h]

if ( (*a1 & 0xF8) != 0 || a4 != 19 ) /*0x100ac36f*/
return 1; /*0x100ac567*/
v4 = a1[3]; /*0x100ac375*/
v26[1] = 0; /*0x100ac37a*/
v27 = 0; /*0x100ac37e*/
memset(v28, 0, sizeof(v28)); /*0x100ac382*/
v29 = 0; /*0x100ac395*/
LOBYTE(v26[0]) = v4 & 3 | 0x80; /*0x100ac39d*/
HIBYTE(v26[0]) = 0x80; /*0x100ac3a1*/
v17 = 0; /*0x100ac3a6*/
v16 = 0; /*0x100ac3aa*/
v5 = a1 + 6; /*0x100ac3ae*/
do /*0x100ac507*/
{
v24 = *(v5 - 2) >> 5; /*0x100ac3b9*/
v6 = *(v5 - 2); /*0x100ac3c4*/
v18 = (v6 & 4) != 0; /*0x100ac3c6*/
v7 = *(v5 - 1); /*0x100ac3ca*/
v19 = (v7 >> 6) | (4 * (v6 & 3)); /*0x100ac3da*/
v25 = (*v5 >> 6) | (4 * (v7 & 3)); /*0x100ac3f8*/
v23 = (*v5 >> 2) & 0xF; /*0x100ac403*/
v21 = (v5[1] >> 4) | (16 * (*v5 & 3)); /*0x100ac417*/
v8 = v5[1]; /*0x100ac41b*/
v20 = v8 & 7; /*0x100ac425*/
v9 = (v6 & 0x10) != 0; /*0x100ac42f*/
v22 = (v8 & 8) != 0; /*0x100ac434*/
if ( (*(v5 - 2) & 8) != 0 ) /*0x100ac438*/
{
v10 = 0; /*0x100ac459*/
if ( v18 ) /*0x100ac45d*/
v11 = 5; /*0x100ac46c*/
else
v11 = byte_103FD518[v19]; /*0x100ac464*/
}
else
{
v10 = byte_103FD518[v19]; /*0x100ac43f*/
if ( v18 ) /*0x100ac44b*/
v11 = byte_103FD518[v19]; /*0x100ac451*/
else
v11 = 8; /*0x100ac44d*/
}
if ( v16 != 0 ) /*0x100ac474*/
v20 = 0; /*0x100ac476*/
LOBYTE(v26[v17 / 2u + 1]) = 16 * v10; /*0x100ac483*/
HIBYTE(v26[v17 / 2u + 1]) = (16 * v11) ^ byte_103FD518[(v7 >> 2) & 0xF] & 0xF; /*0x100ac49f*/
v12 = v23 & 0xF ^ (16 * byte_103FD508[v25]); /*0x100ac4b6*/
*((_BYTE *)&v27 + v17 + 1) = 4 * v21; /*0x100ac4c2*/
*((_BYTE *)&v27 + v17 + 2) = v9 + 4; /*0x100ac4ca*/
*((_BYTE *)v28 + v17) = (8 * v22) ^ v20 & 7; /*0x100ac4de*/
*((_BYTE *)&v28[-1] + v17) = v12; /*0x100ac4e9*/
*((_BYTE *)v28 + v17 + 3) = 16 * v24; /*0x100ac4ed*/
v5 += 4; /*0x100ac4fa*/
v13 = (unsigned __int8)(v16 + 4) < 5u; /*0x100ac4fd*/
v16 += 4; /*0x100ac4ff*/
v17 += 10; /*0x100ac503*/
}
while ( v13 ); /*0x100ac507*/
sub_1008C3B0(a1: (int)v26, a2: 0x16u); /*0x100ac514*/
v14 = (_BYTE *)(*(_DWORD *)(a2 + 4) + 2 * a3 + 8428); /*0x100ac524*/
*v14 = a1[1]; /*0x100ac52b*/
v14[1] = a1[2] & 0x7F; /*0x100ac535*/
return sub_1008B7D0(a1: a2, a2: 1u, a3, a4: 0, a5: 0, a6: 0, a7: 0, a8: 0x7Fu, a9: (int)v26, a10: 0x16u); /*0x100ac555*/
}
