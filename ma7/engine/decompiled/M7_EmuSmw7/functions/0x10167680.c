// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10167680
// address: 0x10167680
// end: 0x10167814
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10167680(int a1, _BYTE *a2, unsigned int a3)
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

HIBYTE(v3) = *a2; /*0x10167689*/
LOBYTE(v3) = a2[1]; /*0x10167693*/
v4 = (unsigned __int8)a2[3] | (((unsigned __int8)a2[2] | (v3 << 8)) << 8); /*0x101676a6*/
v16 = v4; /*0x101676aa*/
if ( sub_10026A70(a1: v4, a2: a1, a3: (int)a2) < 0 ) /*0x101676b8*/
return 0; /*0x101676bc*/
v6 = a3; /*0x101676c1*/
if ( a3 < 4 ) /*0x101676c8*/
return -19; /*0x101676cc*/
v7 = a3 - 4; /*0x101676d4*/
v8 = a2 + 4; /*0x101676d7*/
v17 = a3 - 4; /*0x101676de*/
if ( a3 - 4 >= 8 ) /*0x101676e2*/
{
while ( 1 ) /*0x10167703*/
{
v9 = (unsigned __int8)v8[2]; /*0x10167703*/
HIBYTE(v10) = *v8; /*0x10167709*/
v11 = v8 + 8; /*0x1016770b*/
LOBYTE(v10) = *(v11 - 7); /*0x1016770e*/
v12 = (unsigned __int8)*(v11 - 5) | ((v9 | (v10 << 8)) << 8); /*0x1016771d*/
BYTE1(v9) = *(v11 - 1); /*0x10167721*/
v13 = v12; /*0x10167724*/
LOBYTE(v9) = *(v11 - 2); /*0x1016772a*/
v14 = (unsigned __int8)*(v11 - 4) | (((unsigned __int8)*(v11 - 3) | ((unsigned __int16)v9 << 8)) << 8); /*0x10167739*/
if ( v14 < 4 || v14 > v6 || v7 < v14 + 8 ) /*0x10167751*/
return -19; /*0x1016780c*/
if ( sub_1023DF80(a1: v12, a2: v16) == 0 ) /*0x10167766*/
{
if ( v13 > 0x666D7420 ) /*0x1016776e*/
{
if ( v13 == 2004053360 && *(_DWORD *)(a1 + 96) != 1819436910 ) /*0x101677d2*/
*(_DWORD *)(a1 + 20 * *(_DWORD *)(a1 + 92) + 108) = v11; /*0x101677da*/
}
else
{
switch ( v13 ) /*0x10167770*/
{
case 0x666D7420u: /*0x10167770*/
*(_DWORD *)(a1 + 20 * *(_DWORD *)(a1 + 92) + 104) = v11; /*0x101677bd*/
break;
case 0x4C495354u: /*0x10167770*/
result = sub_10167680(a1, a2: v11, a3: v14); /*0x101677a5*/
if ( result < 0 ) /*0x101677af*/
return result; /*0x101677af*/
break;
case 0x64617461u: /*0x10167770*/
v15 = *(_DWORD *)(a1 + 92); /*0x10167782*/
if ( v15 < 0x80 ) /*0x1016778a*/
{
*(_DWORD *)(a1 + 20 * v15 + 112) = v11; /*0x1016778f*/
*(_DWORD *)(a1 + 20 * (*(_DWORD *)(a1 + 92))++ + 116) = v14; /*0x10167799*/
}
break;
default:
break; /*0x10167770*/
}
}
}
v8 = &v11[v14]; /*0x101677de*/
if ( (v14 & 1) != 0 ) /*0x101677e3*/
++v8; /*0x101677e5*/
v17 += -8 - v14; /*0x101677f6*/
if ( v17 < 8 ) /*0x101677fa*/
{
v4 = v16; /*0x10167800*/
goto LABEL_6; /*0x10167804*/
}
v7 = v17; /*0x101676fb*/
v6 = a3; /*0x101676ff*/
}
}
else
{
LABEL_6:
if ( v4 == 1819436910 ) /*0x101676ea*/
*(_DWORD *)(a1 + 96) = 0; /*0x101676ec*/
return 0; /*0x101676f3*/
}
}
