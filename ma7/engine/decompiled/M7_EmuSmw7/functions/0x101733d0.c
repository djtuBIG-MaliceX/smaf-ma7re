// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101733D0
// address: 0x101733d0
// end: 0x10173523
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101733D0(int a1)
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

v1 = *(unsigned int **)(a1 + 4); /*0x101733d4*/
if ( v1[16] != 0 ) /*0x101733df*/
{
v2 = v1[6]; /*0x101733e5*/
v3 = (_BYTE *)v1[16]; /*0x101733e9*/
v4 = 0; /*0x101733eb*/
v16 = v2; /*0x101733f0*/
v15 = 0; /*0x101733f4*/
if ( v2 >= 8 ) /*0x101733f8*/
{
v5 = (int *)(v1 + 1082); /*0x101733ff*/
v14 = v1 + 1081; /*0x1017340b*/
while ( 1 ) /*0x10173410*/
{
if ( v4 >= 4 ) /*0x10173413*/
return 0; /*0x10173413*/
v6 = (unsigned __int8)v3[2]; /*0x10173419*/
HIBYTE(v7) = *v3; /*0x1017341f*/
HIBYTE(v8) = v3[4]; /*0x10173423*/
v9 = v3 + 8; /*0x10173426*/
LOBYTE(v7) = *(v9 - 7); /*0x10173429*/
LOBYTE(v8) = *(v9 - 3); /*0x1017342c*/
v10 = (unsigned __int8)*(v9 - 5) | ((v6 | (v7 << 8)) << 8); /*0x1017343b*/
v11 = (((unsigned __int8)*(v9 - 2) | (v8 << 8)) << 8) | (unsigned __int8)*(v9 - 1); /*0x1017344d*/
if ( v10 == 1145394767 ) /*0x10173454*/
break; /*0x10173454*/
if ( v10 == 1163417167 ) /*0x101734d1*/
{
sub_10173280(a1: v11, a2: v9, a3: a1, a4: v4); /*0x101734dc*/
v14 += 2; /*0x101734f0*/
v4 = ++v15; /*0x101734f8*/
v2 = v16; /*0x101734fa*/
LABEL_15:
v5 += 2; /*0x101734fe*/
}
v2 += -8 - v11; /*0x10173501*/
v3 = &v9[v11]; /*0x1017350a*/
v16 = v2; /*0x1017350f*/
if ( v2 < 8 ) /*0x10173513*/
return 0; /*0x10173513*/
}
*v14 = 0; /*0x1017345a*/
v12 = 0; /*0x10173460*/
if ( v11 != 0 ) /*0x10173464*/
v12 = *v9 & 0x7F; /*0x10173468*/
*v5 = v12; /*0x1017346e*/
switch ( v12 ) /*0x1017347a*/
{
case 0: /*0x1017347a*/
case 1: /*0x1017347a*/
++v4; /*0x10173485*/
*v5 = 2; /*0x10173489*/
v15 = v4; /*0x10173490*/
v14 += 2; /*0x10173494*/
break; /*0x10173498*/
case 44: /*0x1017347a*/
case 48: /*0x1017347a*/
case 49: /*0x1017347a*/
++v4; /*0x1017349e*/
*v5 = 50; /*0x101734a2*/
v15 = v4; /*0x101734a9*/
v14 += 2; /*0x101734ad*/
break; /*0x101734b1*/
case 117: /*0x1017347a*/
*v5 = 116; /*0x101734b3*/
default:
v15 = ++v4; /*0x101734c2*/
v14 += 2; /*0x101734c6*/
break; /*0x101734ca*/
}
goto LABEL_15; /*0x101734ca*/
}
}
return 0; /*0x1017351f*/
}
