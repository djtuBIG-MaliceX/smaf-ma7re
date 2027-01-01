// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100A50C0
// address: 0x100a50c0
// end: 0x100a5213
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100A50C0(int a1)
{
unsigned int *v1; // eax
unsigned int v2; // edx
_BYTE *v3; // esi
unsigned int v4; // ecx
int *v5; // ebp
int v6; // edi
unsigned __int16 v7; // ax
unsigned __int16 v8; // bx
_BYTE *v9; // esi
int v10; // eax
unsigned int v11; // edi
int v12; // eax
_DWORD *v14; // [esp+0h] [ebp-Ch]
unsigned int v15; // [esp+4h] [ebp-8h]
unsigned int v16; // [esp+8h] [ebp-4h]

v1 = *(unsigned int **)(a1 + 4); /*0x100a50c4*/
if ( v1[16] != 0 ) /*0x100a50cf*/
{
v2 = v1[6]; /*0x100a50d5*/
v3 = (_BYTE *)v1[16]; /*0x100a50d9*/
v4 = 0; /*0x100a50db*/
v16 = v2; /*0x100a50e0*/
v15 = 0; /*0x100a50e4*/
if ( v2 >= 8 ) /*0x100a50e8*/
{
v5 = (int *)(v1 + 1082); /*0x100a50ef*/
v14 = v1 + 1081; /*0x100a50fb*/
while ( 1 ) /*0x100a5100*/
{
if ( v4 >= 4 ) /*0x100a5103*/
return 0; /*0x100a5103*/
v6 = (unsigned __int8)v3[2]; /*0x100a5109*/
HIBYTE(v7) = *v3; /*0x100a510f*/
HIBYTE(v8) = v3[4]; /*0x100a5113*/
v9 = v3 + 8; /*0x100a5116*/
LOBYTE(v7) = *(v9 - 7); /*0x100a5119*/
LOBYTE(v8) = *(v9 - 3); /*0x100a511c*/
v10 = (unsigned __int8)*(v9 - 5) | ((v6 | (v7 << 8)) << 8); /*0x100a512b*/
v11 = (((unsigned __int8)*(v9 - 2) | (v8 << 8)) << 8) | (unsigned __int8)*(v9 - 1); /*0x100a513d*/
if ( v10 == 1145394767 ) /*0x100a5144*/
break; /*0x100a5144*/
if ( v10 == 1163417167 ) /*0x100a51c1*/
{
sub_100A4F50(a1: v11, a2: v9, a3: a1, a4: v4); /*0x100a51cc*/
v14 += 2; /*0x100a51e0*/
v4 = ++v15; /*0x100a51e8*/
v2 = v16; /*0x100a51ea*/
LABEL_15:
v5 += 2; /*0x100a51ee*/
}
v2 += -8 - v11; /*0x100a51f1*/
v3 = &v9[v11]; /*0x100a51fa*/
v16 = v2; /*0x100a51ff*/
if ( v2 < 8 ) /*0x100a5203*/
return 0; /*0x100a5203*/
}
*v14 = 0; /*0x100a514a*/
v12 = 0; /*0x100a5150*/
if ( v11 != 0 ) /*0x100a5154*/
v12 = *v9 & 0x7F; /*0x100a5158*/
*v5 = v12; /*0x100a515e*/
switch ( v12 ) /*0x100a516a*/
{
case 0: /*0x100a516a*/
case 1: /*0x100a516a*/
++v4; /*0x100a5175*/
*v5 = 2; /*0x100a5179*/
v15 = v4; /*0x100a5180*/
v14 += 2; /*0x100a5184*/
break; /*0x100a5188*/
case 44: /*0x100a516a*/
case 48: /*0x100a516a*/
case 49: /*0x100a516a*/
++v4; /*0x100a518e*/
*v5 = 50; /*0x100a5192*/
v15 = v4; /*0x100a5199*/
v14 += 2; /*0x100a519d*/
break; /*0x100a51a1*/
case 117: /*0x100a516a*/
*v5 = 116; /*0x100a51a3*/
default:
v15 = ++v4; /*0x100a51b2*/
v14 += 2; /*0x100a51b6*/
break; /*0x100a51ba*/
}
goto LABEL_15; /*0x100a51ba*/
}
}
return 0; /*0x100a520f*/
}
