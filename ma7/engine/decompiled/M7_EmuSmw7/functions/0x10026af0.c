// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10026AF0
// address: 0x10026af0
// end: 0x10026c84
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10026AF0(int a1, _BYTE *a2, unsigned int a3)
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

HIBYTE(v3) = *a2; /*0x10026af9*/
LOBYTE(v3) = a2[1]; /*0x10026b03*/
v4 = (unsigned __int8)a2[3] | (((unsigned __int8)a2[2] | (v3 << 8)) << 8); /*0x10026b16*/
v16 = v4; /*0x10026b1a*/
if ( sub_10026A70(a1: v4, a2: a1, a3: (int)a2) < 0 ) /*0x10026b28*/
return 0; /*0x10026b2c*/
v6 = a3; /*0x10026b31*/
if ( a3 < 4 ) /*0x10026b38*/
return -19; /*0x10026b3c*/
v7 = a3 - 4; /*0x10026b44*/
v8 = a2 + 4; /*0x10026b47*/
v17 = a3 - 4; /*0x10026b4e*/
if ( a3 - 4 >= 8 ) /*0x10026b52*/
{
while ( 1 ) /*0x10026b73*/
{
v9 = (unsigned __int8)v8[2]; /*0x10026b73*/
HIBYTE(v10) = *v8; /*0x10026b79*/
v11 = v8 + 8; /*0x10026b7b*/
LOBYTE(v10) = *(v11 - 7); /*0x10026b7e*/
v12 = (unsigned __int8)*(v11 - 5) | ((v9 | (v10 << 8)) << 8); /*0x10026b8d*/
BYTE1(v9) = *(v11 - 1); /*0x10026b91*/
v13 = v12; /*0x10026b94*/
LOBYTE(v9) = *(v11 - 2); /*0x10026b9a*/
v14 = (unsigned __int8)*(v11 - 4) | (((unsigned __int8)*(v11 - 3) | ((unsigned __int16)v9 << 8)) << 8); /*0x10026ba9*/
if ( v14 < 4 || v14 > v6 || v7 < v14 + 8 ) /*0x10026bc1*/
return -19; /*0x10026c7c*/
if ( sub_1023DF80(a1: v12, a2: v16) == 0 ) /*0x10026bd6*/
{
if ( v13 > 0x666D7420 ) /*0x10026bde*/
{
if ( v13 == 2004053360 && *(_DWORD *)(a1 + 96) != 1819436910 ) /*0x10026c42*/
*(_DWORD *)(a1 + 20 * *(_DWORD *)(a1 + 92) + 108) = v11; /*0x10026c4a*/
}
else
{
switch ( v13 ) /*0x10026be0*/
{
case 0x666D7420u: /*0x10026be0*/
*(_DWORD *)(a1 + 20 * *(_DWORD *)(a1 + 92) + 104) = v11; /*0x10026c2d*/
break;
case 0x4C495354u: /*0x10026be0*/
result = sub_10026AF0(a1, a2: v11, a3: v14); /*0x10026c15*/
if ( result < 0 ) /*0x10026c1f*/
return result; /*0x10026c1f*/
break;
case 0x64617461u: /*0x10026be0*/
v15 = *(_DWORD *)(a1 + 92); /*0x10026bf2*/
if ( v15 < 0x80 ) /*0x10026bfa*/
{
*(_DWORD *)(a1 + 20 * v15 + 112) = v11; /*0x10026bff*/
*(_DWORD *)(a1 + 20 * (*(_DWORD *)(a1 + 92))++ + 116) = v14; /*0x10026c09*/
}
break;
default:
break; /*0x10026be0*/
}
}
}
v8 = &v11[v14]; /*0x10026c4e*/
if ( (v14 & 1) != 0 ) /*0x10026c53*/
++v8; /*0x10026c55*/
v17 += -8 - v14; /*0x10026c66*/
if ( v17 < 8 ) /*0x10026c6a*/
{
v4 = v16; /*0x10026c70*/
goto LABEL_6; /*0x10026c74*/
}
v7 = v17; /*0x10026b6b*/
v6 = a3; /*0x10026b6f*/
}
}
else
{
LABEL_6:
if ( v4 == 1819436910 ) /*0x10026b5a*/
*(_DWORD *)(a1 + 96) = 0; /*0x10026b5c*/
return 0; /*0x10026b63*/
}
}
