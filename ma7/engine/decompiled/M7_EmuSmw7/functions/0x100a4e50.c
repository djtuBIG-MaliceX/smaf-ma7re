// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100A4E50
// address: 0x100a4e50
// end: 0x100a4f45
// pseudocode: provider-specific Hex-Rays C (not original source)

_BYTE *__usercall sub_100A4E50@<eax>(_BYTE *a1@<eax>, _BYTE *a2@<ecx>, unsigned int a3)
{
_BYTE *v4; // eax
_BYTE *result; // eax
char *v6; // esi
unsigned int v7; // edi
char v8; // dl
_BYTE *v9; // esi
char v10; // cl
_BYTE *v11; // eax
char v12; // cl
char v13; // cl
_BYTE *v14; // eax
_BYTE *v15; // esi
char v16; // cl
unsigned __int8 v17; // cl
_BYTE *v18; // esi
_BYTE *v19; // eax
char v20; // cl
_BYTE *v21; // eax
char i; // [esp+14h] [ebp+4h]

*a1 = a2[4] & 3 | 0x80; /*0x100a4e62*/
v4 = a1 + 1; /*0x100a4e67*/
*v4 = a2[3] & 0xC7; /*0x100a4e6b*/
result = v4 + 1; /*0x100a4e70*/
if ( (a2[3] & 6) == 0 ) /*0x100a4e75*/
a3 = 2; /*0x100a4e77*/
v6 = a2 + 5; /*0x100a4e85*/
v7 = 0; /*0x100a4e88*/
for ( i = (a2[3] >> 3) & 7; v7 < a3; ++v7 ) /*0x100a4e90*/
{
v8 = *v6; /*0x100a4e97*/
v9 = v6 + 1; /*0x100a4e99*/
v10 = 0; /*0x100a4e9a*/
if ( (v8 & 4) == 0 ) /*0x100a4ea3*/
v10 = *v9 & 0xF0; /*0x100a4ea7*/
*result = v10 | v8 & 1; /*0x100a4eb4*/
v11 = result + 1; /*0x100a4eb6*/
if ( (v8 & 2) != 0 ) /*0x100a4eba*/
v12 = 64; /*0x100a4ebc*/
else
v12 = *v9 & 0xF0; /*0x100a4ec7*/
*v11 = v12 | *v9 & 0xF; /*0x100a4ed4*/
v13 = v9[1]; /*0x100a4ed6*/
v14 = v11 + 1; /*0x100a4ed9*/
v15 = v9 + 1; /*0x100a4eda*/
*v14 = v13; /*0x100a4edb*/
v16 = v15[1]; /*0x100a4edd*/
++v14; /*0x100a4ee0*/
++v15; /*0x100a4ee1*/
*v14 = v16; /*0x100a4ee2*/
v17 = v15[1]; /*0x100a4ee4*/
++v14; /*0x100a4ee7*/
v18 = v15 + 1; /*0x100a4ee8*/
*v14++ = (2 * (v17 & 0x38)) | ((unsigned __int8)(v8 & 8 | (v17 >> 2) & 0x30) >> 3); /*0x100a4f00*/
*v14 = 0; /*0x100a4f03*/
v19 = v14 + 1; /*0x100a4f06*/
if ( v7 != 0 ) /*0x100a4f09*/
v20 = 0; /*0x100a4f12*/
else
v20 = i; /*0x100a4f0b*/
*v19 = v20 | (8 * (*v18 & 7)); /*0x100a4f22*/
v21 = v19 + 1; /*0x100a4f24*/
*v21 = 0; /*0x100a4f25*/
v21 += 2; /*0x100a4f29*/
*(v21 - 1) = 0; /*0x100a4f2d*/
result = v21 + 1; /*0x100a4f31*/
*(result - 1) = v8 & 0xF0; /*0x100a4f32*/
v6 = v18 + 1; /*0x100a4f35*/
}
return result; /*0x100a4f40*/
}
