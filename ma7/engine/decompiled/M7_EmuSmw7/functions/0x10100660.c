// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10100660
// address: 0x10100660
// end: 0x101007f4
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10100660(int a1, _BYTE *a2, unsigned int a3)
{
unsigned __int16 v3; // bx
unsigned int v4; // ebx
int result; // eax
unsigned int v6; // ecx
unsigned int v7; // eax
_BYTE *v8; // esi
int v9; // ebx
unsigned __int16 v10; // dx
_BYTE *v11; // esi
int v12; // edx
unsigned int v13; // ebp
unsigned int v14; // ebx
unsigned int v15; // eax
unsigned int v16; // [esp+Ch] [ebp-4h]
unsigned int v17; // [esp+18h] [ebp+8h]

HIBYTE(v3) = *a2; /*0x10100669*/
LOBYTE(v3) = a2[1]; /*0x10100673*/
v4 = (unsigned __int8)a2[3] | (((unsigned __int8)a2[2] | (v3 << 8)) << 8); /*0x10100686*/
v16 = v4; /*0x1010068a*/
if ( sub_10026A70(a1: v4, a2: a1, a3: (int)a2) < 0 ) /*0x10100698*/
return 0; /*0x1010069c*/
v6 = a3; /*0x101006a1*/
if ( a3 < 4 ) /*0x101006a8*/
return -19; /*0x101006ac*/
v7 = a3 - 4; /*0x101006b4*/
v8 = a2 + 4; /*0x101006b7*/
v17 = a3 - 4; /*0x101006be*/
if ( a3 - 4 >= 8 ) /*0x101006c2*/
{
while ( 1 ) /*0x101006e3*/
{
v9 = (unsigned __int8)v8[2]; /*0x101006e3*/
HIBYTE(v10) = *v8; /*0x101006e9*/
v11 = v8 + 8; /*0x101006eb*/
LOBYTE(v10) = *(v11 - 7); /*0x101006ee*/
v12 = (unsigned __int8)*(v11 - 5) | ((v9 | (v10 << 8)) << 8); /*0x101006fd*/
BYTE1(v9) = *(v11 - 1); /*0x10100701*/
v13 = v12; /*0x10100704*/
LOBYTE(v9) = *(v11 - 2); /*0x1010070a*/
v14 = (unsigned __int8)*(v11 - 4) | (((unsigned __int8)*(v11 - 3) | ((unsigned __int16)v9 << 8)) << 8); /*0x10100719*/
if ( v14 < 4 || v14 > v6 || v7 < v14 + 8 ) /*0x10100731*/
return -19; /*0x101007ec*/
if ( sub_1023DF80(a1: v12, a2: v16) == 0 ) /*0x10100746*/
{
if ( v13 > 0x666D7420 ) /*0x1010074e*/
{
if ( v13 == 2004053360 && *(_DWORD *)(a1 + 96) != 1819436910 ) /*0x101007b2*/
*(_DWORD *)(a1 + 20 * *(_DWORD *)(a1 + 92) + 108) = v11; /*0x101007ba*/
}
else
{
switch ( v13 ) /*0x10100750*/
{
case 0x666D7420u: /*0x10100750*/
*(_DWORD *)(a1 + 20 * *(_DWORD *)(a1 + 92) + 104) = v11; /*0x1010079d*/
break;
case 0x4C495354u: /*0x10100750*/
result = sub_10100660(a1, a2: v11, a3: v14); /*0x10100785*/
if ( result < 0 ) /*0x1010078f*/
return result; /*0x1010078f*/
break;
case 0x64617461u: /*0x10100750*/
v15 = *(_DWORD *)(a1 + 92); /*0x10100762*/
if ( v15 < 0x80 ) /*0x1010076a*/
{
*(_DWORD *)(a1 + 20 * v15 + 112) = v11; /*0x1010076f*/
*(_DWORD *)(a1 + 20 * (*(_DWORD *)(a1 + 92))++ + 116) = v14; /*0x10100779*/
}
break;
default:
break; /*0x10100750*/
}
}
}
v8 = &v11[v14]; /*0x101007be*/
if ( (v14 & 1) != 0 ) /*0x101007c3*/
++v8; /*0x101007c5*/
v17 += -8 - v14; /*0x101007d6*/
if ( v17 < 8 ) /*0x101007da*/
{
v4 = v16; /*0x101007e0*/
goto LABEL_6; /*0x101007e4*/
}
v7 = v17; /*0x101006db*/
v6 = a3; /*0x101006df*/
}
}
else
{
LABEL_6:
if ( v4 == 1819436910 ) /*0x101006ca*/
*(_DWORD *)(a1 + 96) = 0; /*0x101006cc*/
return 0; /*0x101006d3*/
}
}
