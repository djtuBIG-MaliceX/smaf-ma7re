// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10113830
// address: 0x10113830
// end: 0x10113a56
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10113830@<eax>(_BYTE *a1@<edi>, int a2, unsigned __int8 a3, char a4)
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

if ( (*a1 & 0xF8) != 0 || a4 != 19 ) /*0x1011384f*/
return 1; /*0x10113a47*/
v4 = a1[3]; /*0x10113855*/
v26[1] = 0; /*0x1011385a*/
v27 = 0; /*0x1011385e*/
memset(v28, 0, sizeof(v28)); /*0x10113862*/
v29 = 0; /*0x10113875*/
LOBYTE(v26[0]) = v4 & 3 | 0x80; /*0x1011387d*/
HIBYTE(v26[0]) = 0x80; /*0x10113881*/
v17 = 0; /*0x10113886*/
v16 = 0; /*0x1011388a*/
v5 = a1 + 6; /*0x1011388e*/
do /*0x101139e7*/
{
v24 = *(v5 - 2) >> 5; /*0x10113899*/
v6 = *(v5 - 2); /*0x101138a4*/
v18 = (v6 & 4) != 0; /*0x101138a6*/
v7 = *(v5 - 1); /*0x101138aa*/
v19 = (v7 >> 6) | (4 * (v6 & 3)); /*0x101138ba*/
v25 = (*v5 >> 6) | (4 * (v7 & 3)); /*0x101138d8*/
v23 = (*v5 >> 2) & 0xF; /*0x101138e3*/
v21 = (v5[1] >> 4) | (16 * (*v5 & 3)); /*0x101138f7*/
v8 = v5[1]; /*0x101138fb*/
v20 = v8 & 7; /*0x10113905*/
v9 = (v6 & 0x10) != 0; /*0x1011390f*/
v22 = (v8 & 8) != 0; /*0x10113914*/
if ( (*(v5 - 2) & 8) != 0 ) /*0x10113918*/
{
v10 = 0; /*0x10113939*/
if ( v18 ) /*0x1011393d*/
v11 = 5; /*0x1011394c*/
else
v11 = byte_104CA0E0[v19]; /*0x10113944*/
}
else
{
v10 = byte_104CA0E0[v19]; /*0x1011391f*/
if ( v18 ) /*0x1011392b*/
v11 = byte_104CA0E0[v19]; /*0x10113931*/
else
v11 = 8; /*0x1011392d*/
}
if ( v16 != 0 ) /*0x10113954*/
v20 = 0; /*0x10113956*/
LOBYTE(v26[v17 / 2u + 1]) = 16 * v10; /*0x10113963*/
HIBYTE(v26[v17 / 2u + 1]) = (16 * v11) ^ byte_104CA0E0[(v7 >> 2) & 0xF] & 0xF; /*0x1011397f*/
v12 = v23 & 0xF ^ (16 * byte_104CA0D0[v25]); /*0x10113996*/
*((_BYTE *)&v27 + v17 + 1) = 4 * v21; /*0x101139a2*/
*((_BYTE *)&v27 + v17 + 2) = v9 + 4; /*0x101139aa*/
*((_BYTE *)v28 + v17) = (8 * v22) ^ v20 & 7; /*0x101139be*/
*((_BYTE *)&v28[-1] + v17) = v12; /*0x101139c9*/
*((_BYTE *)v28 + v17 + 3) = 16 * v24; /*0x101139cd*/
v5 += 4; /*0x101139da*/
v13 = (unsigned __int8)(v16 + 4) < 5u; /*0x101139dd*/
v16 += 4; /*0x101139df*/
v17 += 10; /*0x101139e3*/
}
while ( v13 ); /*0x101139e7*/
sub_100F3650(a1: (int)v26, a2: 0x16u); /*0x101139f4*/
v14 = (_BYTE *)(*(_DWORD *)(a2 + 4) + 2 * a3 + 8428); /*0x10113a04*/
*v14 = a1[1]; /*0x10113a0b*/
v14[1] = a1[2] & 0x7F; /*0x10113a15*/
return sub_100F2A70(a1: a2, a2: 1u, a3, a4: 0, a5: 0, a6: 0, a7: 0, a8: 0x7Fu, a9: (int)v26, a10: 0x16u); /*0x10113a35*/
}
