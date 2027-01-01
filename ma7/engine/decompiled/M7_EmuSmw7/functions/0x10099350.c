// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10099350
// address: 0x10099350
// end: 0x100994e4
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10099350(int a1, _BYTE *a2, unsigned int a3)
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

HIBYTE(v3) = *a2; /*0x10099359*/
LOBYTE(v3) = a2[1]; /*0x10099363*/
v4 = (unsigned __int8)a2[3] | (((unsigned __int8)a2[2] | (v3 << 8)) << 8); /*0x10099376*/
v16 = v4; /*0x1009937a*/
if ( sub_10026A70(a1: v4, a2: a1, a3: (int)a2) < 0 ) /*0x10099388*/
return 0; /*0x1009938c*/
v6 = a3; /*0x10099391*/
if ( a3 < 4 ) /*0x10099398*/
return -19; /*0x1009939c*/
v7 = a3 - 4; /*0x100993a4*/
v8 = a2 + 4; /*0x100993a7*/
v17 = a3 - 4; /*0x100993ae*/
if ( a3 - 4 >= 8 ) /*0x100993b2*/
{
while ( 1 ) /*0x100993d3*/
{
v9 = (unsigned __int8)v8[2]; /*0x100993d3*/
HIBYTE(v10) = *v8; /*0x100993d9*/
v11 = v8 + 8; /*0x100993db*/
LOBYTE(v10) = *(v11 - 7); /*0x100993de*/
v12 = (unsigned __int8)*(v11 - 5) | ((v9 | (v10 << 8)) << 8); /*0x100993ed*/
BYTE1(v9) = *(v11 - 1); /*0x100993f1*/
v13 = v12; /*0x100993f4*/
LOBYTE(v9) = *(v11 - 2); /*0x100993fa*/
v14 = (unsigned __int8)*(v11 - 4) | (((unsigned __int8)*(v11 - 3) | ((unsigned __int16)v9 << 8)) << 8); /*0x10099409*/
if ( v14 < 4 || v14 > v6 || v7 < v14 + 8 ) /*0x10099421*/
return -19; /*0x100994dc*/
if ( sub_1023DF80(a1: v12, a2: v16) == 0 ) /*0x10099436*/
{
if ( v13 > 0x666D7420 ) /*0x1009943e*/
{
if ( v13 == 2004053360 && *(_DWORD *)(a1 + 96) != 1819436910 ) /*0x100994a2*/
*(_DWORD *)(a1 + 20 * *(_DWORD *)(a1 + 92) + 108) = v11; /*0x100994aa*/
}
else
{
switch ( v13 ) /*0x10099440*/
{
case 0x666D7420u: /*0x10099440*/
*(_DWORD *)(a1 + 20 * *(_DWORD *)(a1 + 92) + 104) = v11; /*0x1009948d*/
break;
case 0x4C495354u: /*0x10099440*/
result = sub_10099350(a1, a2: v11, a3: v14); /*0x10099475*/
if ( result < 0 ) /*0x1009947f*/
return result; /*0x1009947f*/
break;
case 0x64617461u: /*0x10099440*/
v15 = *(_DWORD *)(a1 + 92); /*0x10099452*/
if ( v15 < 0x80 ) /*0x1009945a*/
{
*(_DWORD *)(a1 + 20 * v15 + 112) = v11; /*0x1009945f*/
*(_DWORD *)(a1 + 20 * (*(_DWORD *)(a1 + 92))++ + 116) = v14; /*0x10099469*/
}
break;
default:
break; /*0x10099440*/
}
}
}
v8 = &v11[v14]; /*0x100994ae*/
if ( (v14 & 1) != 0 ) /*0x100994b3*/
++v8; /*0x100994b5*/
v17 += -8 - v14; /*0x100994c6*/
if ( v17 < 8 ) /*0x100994ca*/
{
v4 = v16; /*0x100994d0*/
goto LABEL_6; /*0x100994d4*/
}
v7 = v17; /*0x100993cb*/
v6 = a3; /*0x100993cf*/
}
}
else
{
LABEL_6:
if ( v4 == 1819436910 ) /*0x100993ba*/
*(_DWORD *)(a1 + 96) = 0; /*0x100993bc*/
return 0; /*0x100993c3*/
}
}
