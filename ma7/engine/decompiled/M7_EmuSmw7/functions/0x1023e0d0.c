// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1023E0D0
// address: 0x1023e0d0
// end: 0x1023e264
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1023E0D0(int a1, _BYTE *a2, unsigned int a3)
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
unsigned int v12; // edx
unsigned int v13; // ebp
unsigned int v14; // ebx
unsigned int v15; // eax
unsigned int v16; // [esp+Ch] [ebp-4h]
unsigned int v17; // [esp+18h] [ebp+8h]

HIBYTE(v3) = *a2; /*0x1023e0d9*/
LOBYTE(v3) = a2[1]; /*0x1023e0e3*/
v4 = (unsigned __int8)a2[3] | (((unsigned __int8)a2[2] | (v3 << 8)) << 8); /*0x1023e0f6*/
v16 = v4; /*0x1023e0fa*/
if ( sub_10026A70(a1: v4, a2: a1, a3: (int)a2) < 0 ) /*0x1023e108*/
return 0; /*0x1023e10c*/
v6 = a3; /*0x1023e111*/
if ( a3 < 4 ) /*0x1023e118*/
return -19; /*0x1023e11c*/
v7 = a3 - 4; /*0x1023e124*/
v8 = a2 + 4; /*0x1023e127*/
v17 = a3 - 4; /*0x1023e12e*/
if ( a3 - 4 >= 8 ) /*0x1023e132*/
{
while ( 1 ) /*0x1023e153*/
{
v9 = (unsigned __int8)v8[2]; /*0x1023e153*/
HIBYTE(v10) = *v8; /*0x1023e159*/
v11 = v8 + 8; /*0x1023e15b*/
LOBYTE(v10) = *(v11 - 7); /*0x1023e15e*/
v12 = (unsigned __int8)*(v11 - 5) | ((v9 | (v10 << 8)) << 8); /*0x1023e16d*/
BYTE1(v9) = *(v11 - 1); /*0x1023e171*/
v13 = v12; /*0x1023e174*/
LOBYTE(v9) = *(v11 - 2); /*0x1023e17a*/
v14 = (unsigned __int8)*(v11 - 4) | (((unsigned __int8)*(v11 - 3) | ((unsigned __int16)v9 << 8)) << 8); /*0x1023e189*/
if ( v14 < 4 || v14 > v6 || v7 < v14 + 8 ) /*0x1023e1a1*/
return -19; /*0x1023e25c*/
if ( sub_1023DF80(a1: v11, a2: v16, a3: v12) == 0 ) /*0x1023e1b6*/
{
if ( v13 > 0x666D7420 ) /*0x1023e1be*/
{
if ( v13 == 2004053360 && *(_DWORD *)(a1 + 96) != 1819436910 ) /*0x1023e222*/
*(_DWORD *)(a1 + 20 * *(_DWORD *)(a1 + 92) + 108) = v11; /*0x1023e22a*/
}
else
{
switch ( v13 ) /*0x1023e1c0*/
{
case 0x666D7420u: /*0x1023e1c0*/
*(_DWORD *)(a1 + 20 * *(_DWORD *)(a1 + 92) + 104) = v11; /*0x1023e20d*/
break;
case 0x4C495354u: /*0x1023e1c0*/
result = sub_1023E0D0(a1, a2: v11, a3: v14); /*0x1023e1f5*/
if ( result < 0 ) /*0x1023e1ff*/
return result; /*0x1023e1ff*/
break;
case 0x64617461u: /*0x1023e1c0*/
v15 = *(_DWORD *)(a1 + 92); /*0x1023e1d2*/
if ( v15 < 0x80 ) /*0x1023e1da*/
{
*(_DWORD *)(a1 + 20 * v15 + 112) = v11; /*0x1023e1df*/
*(_DWORD *)(a1 + 20 * (*(_DWORD *)(a1 + 92))++ + 116) = v14; /*0x1023e1e9*/
}
break;
default:
break; /*0x1023e1c0*/
}
}
}
v8 = &v11[v14]; /*0x1023e22e*/
if ( (v14 & 1) != 0 ) /*0x1023e233*/
++v8; /*0x1023e235*/
v17 += -8 - v14; /*0x1023e246*/
if ( v17 < 8 ) /*0x1023e24a*/
{
v4 = v16; /*0x1023e250*/
goto LABEL_6; /*0x1023e254*/
}
v7 = v17; /*0x1023e14b*/
v6 = a3; /*0x1023e14f*/
}
}
else
{
LABEL_6:
if ( v4 == 1819436910 ) /*0x1023e13a*/
*(_DWORD *)(a1 + 96) = 0; /*0x1023e13c*/
return 0; /*0x1023e143*/
}
}
