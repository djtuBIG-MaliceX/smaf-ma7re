// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1006CDE0
// address: 0x1006cde0
// end: 0x1006d098
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1006CDE0(unsigned int *a1, unsigned int *a2, _BYTE *a3, int a4)
{
int v4; // ecx
int v5; // edi
unsigned __int16 v6; // cx
int v7; // ecx
_DWORD *v9; // ecx
int v10; // ebp
unsigned int v11; // edx
int v12; // edi
int v13; // esi
_BYTE *v14; // eax
unsigned __int16 v15; // bx
int v16; // edi
unsigned __int16 v17; // bx
_BYTE *v18; // eax
int v19; // ebx
int v20; // edi
unsigned __int8 *v21; // eax
int v22; // ebx
int v23; // ebx
_BYTE *v24; // esi
int v25; // edi
unsigned __int16 v26; // bx
int v27; // ebx
int v28; // edi
int v29; // edi
unsigned int v30; // ebx
unsigned int v31; // esi
int v32; // [esp+4h] [ebp-1Ch]
unsigned int v33; // [esp+8h] [ebp-18h]
int v34; // [esp+Ch] [ebp-14h]
int v35; // [esp+10h] [ebp-10h]
int v36; // [esp+14h] [ebp-Ch]
unsigned int v37; // [esp+18h] [ebp-8h]
unsigned int v38; // [esp+1Ch] [ebp-4h]
_BYTE *v39; // [esp+2Ch] [ebp+Ch]
int v40; // [esp+30h] [ebp+10h]

v5 = v4; /*0x1006cdec*/
HIBYTE(v6) = *a3; /*0x1006cdf0*/
LOBYTE(v6) = a3[1]; /*0x1006cdf2*/
v7 = (unsigned __int8)a3[3] | (((unsigned __int8)a3[2] | (v6 << 8)) << 8); /*0x1006ce01*/
v32 = v7; /*0x1006ce03*/
if ( v7 == 0 ) /*0x1006ce07*/
return -3; /*0x1006ce07*/
v39 = a3 + 4; /*0x1006ce0c*/
v40 = a4 - 4; /*0x1006ce1c*/
if ( v40 < 8 * v7 ) /*0x1006ce20*/
return -3; /*0x1006ce2b*/
v9 = (_DWORD *)dword_1095A340; /*0x1006ce2c*/
v38 = v5 * (*(_DWORD *)(dword_1095A340 + 20) / 0x3E8u) /*0x1006ce53*/
+ ((unsigned int)((v5 * (*(_DWORD *)(dword_1095A340 + 20) % 0x3E8u) * (unsigned __int64)(unsigned int)&unk_10624DD3) >> 32) >> 6);
if ( v38 == 0 ) /*0x1006ce57*/
{
*a1 = 0; /*0x1006ce61*/
*a2 = 0; /*0x1006ce68*/
return 0; /*0x1006ce74*/
}
v10 = 0; /*0x1006ce7f*/
v11 = 0; /*0x1006ce81*/
v33 = 0; /*0x1006ce85*/
v35 = 0; /*0x1006ce8d*/
v36 = 0; /*0x1006ce91*/
v34 = 1; /*0x1006ce95*/
if ( *(_DWORD *)(dword_1095A340 + 80) == 0 ) /*0x1006ce99*/
return -1; /*0x1006ce99*/
while ( 2 ) /*0x1006cea0*/
{
v12 = v9[25]; /*0x1006cea0*/
v9[18] -= 4; /*0x1006cea9*/
v13 = v9[19]; /*0x1006ceac*/
v9[25] = v12 + 4; /*0x1006ceb4*/
if ( v13 != 0 ) /*0x1006ceb7*/
{
v14 = (_BYTE *)v9[23]; /*0x1006ceb9*/
HIBYTE(v15) = *v14; /*0x1006cec2*/
LOBYTE(v15) = v14[1]; /*0x1006cec4*/
if ( v34 == ((unsigned __int8)v14[3] | (((unsigned __int8)v14[2] | (v15 << 8)) << 8)) ) /*0x1006ced9*/
{
v16 = (unsigned __int8)v14[6]; /*0x1006cedb*/
HIBYTE(v17) = v14[4]; /*0x1006cee1*/
v18 = v14 + 12; /*0x1006cee4*/
LOBYTE(v17) = *(v18 - 7); /*0x1006cee7*/
v19 = v16 | (v17 << 8); /*0x1006ceed*/
v20 = (unsigned __int8)*(v18 - 5); /*0x1006ceef*/
v9[23] = v18; /*0x1006cef3*/
v33 = v20 | (v19 << 8); /*0x1006cf02*/
v9[16] -= 12; /*0x1006cf06*/
v9[19] = v13 - 1; /*0x1006cf09*/
}
}
if ( v33 != 0 ) /*0x1006cf12*/
{
v37 = 0; /*0x1006cf18*/
v21 = v39 + 6; /*0x1006cf2a*/
do /*0x1006d010*/
{
if ( v10 == 0 ) /*0x1006cf32*/
{
if ( v32 == 0 || v40 < 0 ) /*0x1006cf46*/
return -3; /*0x1006cf46*/
v22 = *(v21 - 5); /*0x1006cf4c*/
BYTE1(v22) = *v39; /*0x1006cf54*/
v10 = *(v21 - 3) | ((*(v21 - 4) | (v22 << 8)) << 8); /*0x1006cf6f*/
BYTE1(v22) = *(v21 - 2); /*0x1006cf73*/
LOBYTE(v22) = *(v21 - 1); /*0x1006cf76*/
v23 = v21[1] | ((*v21 | ((unsigned __int16)v22 << 8)) << 8); /*0x1006cf85*/
v39 += 8; /*0x1006cf8e*/
v21 += 8; /*0x1006cf98*/
v35 = v23; /*0x1006cf9f*/
v40 -= 8; /*0x1006cfa3*/
--v32; /*0x1006cfa7*/
}
v11 += v35; /*0x1006cfab*/
--v10; /*0x1006cfb2*/
if ( v9[21] != 0 ) /*0x1006cfb5*/
{
v29 = v9[21]; /*0x1006cfe4*/
}
else
{
v24 = (_BYTE *)v9[24]; /*0x1006cfb7*/
v25 = (unsigned __int8)v24[2]; /*0x1006cfba*/
HIBYTE(v26) = *v24; /*0x1006cfc0*/
v24 += 4; /*0x1006cfc2*/
LOBYTE(v26) = *(v24 - 3); /*0x1006cfc5*/
v27 = v25 | (v26 << 8); /*0x1006cfcb*/
v28 = (unsigned __int8)*(v24 - 1); /*0x1006cfcd*/
v9[24] = v24; /*0x1006cfd4*/
v29 = (v27 << 8) | v28; /*0x1006cfda*/
v9[17] -= 4; /*0x1006cfdf*/
}
v30 = v29 + v36; /*0x1006cfea*/
v36 += v29; /*0x1006cff2*/
if ( v11 >= v38 || (v31 = v9[3], v30 == v31) ) /*0x1006cffd*/
{
*a1 = v30; /*0x1006d05d*/
if ( v11 <= v38 ) /*0x1006d05f*/
*a2 = 0; /*0x1006d08b*/
else
*a2 = (1000 * (v11 - v38) + v9[5] - 1) / v9[5]; /*0x1006d07c*/
return 0; /*0x1006d083*/
}
if ( v30 > v31 ) /*0x1006cfff*/
return -1; /*0x1006cfff*/
++v37; /*0x1006d00c*/
}
while ( v37 < v33 ); /*0x1006d010*/
if ( (int)v9[16] < 0 || (int)v9[17] < 0 || (int)v9[18] < 0 ) /*0x1006d029*/
return -3; /*0x1006d029*/
if ( (unsigned int)++v34 <= v9[20] ) /*0x1006d039*/
continue; /*0x1006d039*/
return -1; /*0x1006d049*/
}
break;
}
return -3; /*0x1006ce27*/
}
