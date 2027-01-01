// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1017AB50
// address: 0x1017ab50
// end: 0x1017ad63
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1017AB50@<eax>(_BYTE *a1@<edi>, int a2, unsigned __int8 a3, char a4)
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

if ( (*a1 & 0xF8) != 0 || a4 != 19 ) /*0x1017ab67*/
return 1; /*0x1017ad59*/
v4 = a1[3]; /*0x1017ab6d*/
v26[1] = 0; /*0x1017ab72*/
v27 = 0; /*0x1017ab76*/
memset(v28, 0, sizeof(v28)); /*0x1017ab7a*/
v29 = 0; /*0x1017ab8d*/
LOBYTE(v26[0]) = v4 & 3 | 0x80; /*0x1017ab95*/
HIBYTE(v26[0]) = 0x80; /*0x1017ab99*/
v17 = 0; /*0x1017ab9e*/
v16 = 0; /*0x1017aba2*/
v5 = a1 + 6; /*0x1017aba6*/
do /*0x1017ad06*/
{
v25 = *(v5 - 2) >> 5; /*0x1017abb8*/
v6 = *(v5 - 2); /*0x1017abc3*/
v18 = (v6 & 4) != 0; /*0x1017abc5*/
v7 = *(v5 - 1); /*0x1017abc9*/
v19 = (v7 >> 6) | (4 * (v6 & 3)); /*0x1017abd9*/
v21 = (*v5 >> 6) | (4 * (v7 & 3)); /*0x1017abf7*/
v22 = (*v5 >> 2) & 0xF; /*0x1017ac02*/
v23 = (v5[1] >> 4) | (16 * (*v5 & 3)); /*0x1017ac16*/
v8 = v5[1]; /*0x1017ac1a*/
v20 = v8 & 7; /*0x1017ac24*/
v9 = (v6 & 0x10) != 0; /*0x1017ac2e*/
v24 = (v8 & 8) != 0; /*0x1017ac33*/
if ( (*(v5 - 2) & 8) != 0 ) /*0x1017ac37*/
{
v10 = 0; /*0x1017ac58*/
if ( v18 ) /*0x1017ac5c*/
v11 = 5; /*0x1017ac6b*/
else
v11 = byte_10596CA8[v19]; /*0x1017ac63*/
}
else
{
v10 = byte_10596CA8[v19]; /*0x1017ac3e*/
if ( v18 ) /*0x1017ac4a*/
v11 = byte_10596CA8[v19]; /*0x1017ac50*/
else
v11 = 8; /*0x1017ac4c*/
}
if ( v16 != 0 ) /*0x1017ac73*/
v20 = 0; /*0x1017ac75*/
LOBYTE(v26[v17 / 2u + 1]) = 16 * v10; /*0x1017ac82*/
HIBYTE(v26[v17 / 2u + 1]) = (16 * v11) ^ byte_10596CA8[(v7 >> 2) & 0xF] & 0xF; /*0x1017ac9e*/
v12 = v22 & 0xF ^ (16 * byte_10596C98[v21]); /*0x1017acb5*/
*((_BYTE *)&v27 + v17 + 1) = 4 * v23; /*0x1017acc1*/
*((_BYTE *)&v27 + v17 + 2) = v9 + 4; /*0x1017acc9*/
*((_BYTE *)v28 + v17) = (8 * v24) ^ v20 & 7; /*0x1017acdd*/
*((_BYTE *)&v28[-1] + v17) = v12; /*0x1017ace8*/
*((_BYTE *)v28 + v17 + 3) = 16 * v25; /*0x1017acec*/
v5 += 4; /*0x1017acf9*/
v13 = (unsigned __int8)(v16 + 4) < 5u; /*0x1017acfc*/
v16 += 4; /*0x1017acfe*/
v17 += 10; /*0x1017ad02*/
}
while ( v13 ); /*0x1017ad06*/
sub_1015ACA0(a1: (int)v26, a2: 0x16u); /*0x1017ad13*/
v14 = (_BYTE *)(*(_DWORD *)(a2 + 4) + 2 * a3 + 8428); /*0x1017ad23*/
*v14 = a1[1]; /*0x1017ad2a*/
v14[1] = a1[2] & 0x7F; /*0x1017ad34*/
return sub_1015A0C0(a1: a2, a2: 1u, a3, a4: 0, a5: 0, a6: 0, a7: 0, a8: 0x7Fu, a9: (int)v26, a10: 0x16u); /*0x1017ad54*/
}
