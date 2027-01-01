// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10250350
// address: 0x10250350
// end: 0x10250576
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10250350@<eax>(_BYTE *a1@<edi>, int a2, unsigned __int8 a3, char a4)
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

if ( (*a1 & 0xF8) != 0 || a4 != 19 ) /*0x1025036f*/
return 1; /*0x10250567*/
v4 = a1[3]; /*0x10250375*/
v26[1] = 0; /*0x1025037a*/
v27 = 0; /*0x1025037e*/
memset(v28, 0, sizeof(v28)); /*0x10250382*/
v29 = 0; /*0x10250395*/
LOBYTE(v26[0]) = v4 & 3 | 0x80; /*0x1025039d*/
HIBYTE(v26[0]) = 0x80; /*0x102503a1*/
v17 = 0; /*0x102503a6*/
v16 = 0; /*0x102503aa*/
v5 = a1 + 6; /*0x102503ae*/
do /*0x10250507*/
{
v24 = *(v5 - 2) >> 5; /*0x102503b9*/
v6 = *(v5 - 2); /*0x102503c4*/
v18 = (v6 & 4) != 0; /*0x102503c6*/
v7 = *(v5 - 1); /*0x102503ca*/
v19 = (v7 >> 6) | (4 * (v6 & 3)); /*0x102503da*/
v25 = (*v5 >> 6) | (4 * (v7 & 3)); /*0x102503f8*/
v23 = (*v5 >> 2) & 0xF; /*0x10250403*/
v21 = (v5[1] >> 4) | (16 * (*v5 & 3)); /*0x10250417*/
v8 = v5[1]; /*0x1025041b*/
v20 = v8 & 7; /*0x10250425*/
v9 = (v6 & 0x10) != 0; /*0x1025042f*/
v22 = (v8 & 8) != 0; /*0x10250434*/
if ( (*(v5 - 2) & 8) != 0 ) /*0x10250438*/
{
v10 = 0; /*0x10250459*/
if ( v18 ) /*0x1025045d*/
v11 = 5; /*0x1025046c*/
else
v11 = byte_107318A8[v19]; /*0x10250464*/
}
else
{
v10 = byte_107318A8[v19]; /*0x1025043f*/
if ( v18 ) /*0x1025044b*/
v11 = byte_107318A8[v19]; /*0x10250451*/
else
v11 = 8; /*0x1025044d*/
}
if ( v16 != 0 ) /*0x10250474*/
v20 = 0; /*0x10250476*/
LOBYTE(v26[v17 / 2u + 1]) = 16 * v10; /*0x10250483*/
HIBYTE(v26[v17 / 2u + 1]) = (16 * v11) ^ byte_107318A8[(v7 >> 2) & 0xF] & 0xF; /*0x1025049f*/
v12 = v23 & 0xF ^ (16 * byte_10731898[v25]); /*0x102504b6*/
*((_BYTE *)&v27 + v17 + 1) = 4 * v21; /*0x102504c2*/
*((_BYTE *)&v27 + v17 + 2) = v9 + 4; /*0x102504ca*/
*((_BYTE *)v28 + v17) = (8 * v22) ^ v20 & 7; /*0x102504de*/
*((_BYTE *)&v28[-1] + v17) = v12; /*0x102504e9*/
*((_BYTE *)v28 + v17 + 3) = 16 * v24; /*0x102504ed*/
v5 += 4; /*0x102504fa*/
v13 = (unsigned __int8)(v16 + 4) < 5u; /*0x102504fd*/
v16 += 4; /*0x102504ff*/
v17 += 10; /*0x10250503*/
}
while ( v13 ); /*0x10250507*/
sub_10231EC0(a1: (int)v26, a2: 0x16u); /*0x10250514*/
v14 = (_BYTE *)(*(_DWORD *)(a2 + 4) + 2 * a3 + 8428); /*0x10250524*/
*v14 = a1[1]; /*0x1025052b*/
v14[1] = a1[2] & 0x7F; /*0x10250535*/
return sub_102312E0(a1: a2, a2: 1u, a3, a4: 0, a5: 0, a6: 0, a7: 0, a8: 0x7Fu, a9: (int)v26, a10: 0x16u); /*0x10250555*/
}
