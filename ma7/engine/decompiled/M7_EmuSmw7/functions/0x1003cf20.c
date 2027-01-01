// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1003CF20
// address: 0x1003cf20
// end: 0x1003d073
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1003CF20(int a1)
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

v1 = *(unsigned int **)(a1 + 4); /*0x1003cf24*/
if ( v1[16] != 0 ) /*0x1003cf2f*/
{
v2 = v1[6]; /*0x1003cf35*/
v3 = (_BYTE *)v1[16]; /*0x1003cf39*/
v4 = 0; /*0x1003cf3b*/
v16 = v2; /*0x1003cf40*/
v15 = 0; /*0x1003cf44*/
if ( v2 >= 8 ) /*0x1003cf48*/
{
v5 = (int *)(v1 + 1082); /*0x1003cf4f*/
v14 = v1 + 1081; /*0x1003cf5b*/
while ( 1 ) /*0x1003cf60*/
{
if ( v4 >= 4 ) /*0x1003cf63*/
return 0; /*0x1003cf63*/
v6 = (unsigned __int8)v3[2]; /*0x1003cf69*/
HIBYTE(v7) = *v3; /*0x1003cf6f*/
HIBYTE(v8) = v3[4]; /*0x1003cf73*/
v9 = v3 + 8; /*0x1003cf76*/
LOBYTE(v7) = *(v9 - 7); /*0x1003cf79*/
LOBYTE(v8) = *(v9 - 3); /*0x1003cf7c*/
v10 = (unsigned __int8)*(v9 - 5) | ((v6 | (v7 << 8)) << 8); /*0x1003cf8b*/
v11 = (((unsigned __int8)*(v9 - 2) | (v8 << 8)) << 8) | (unsigned __int8)*(v9 - 1); /*0x1003cf9d*/
if ( v10 == 1145394767 ) /*0x1003cfa4*/
break; /*0x1003cfa4*/
if ( v10 == 1163417167 ) /*0x1003d021*/
{
sub_1003CDD0(a1: v11, a2: v9, a3: a1, a4: v4); /*0x1003d02c*/
v14 += 2; /*0x1003d040*/
v4 = ++v15; /*0x1003d048*/
v2 = v16; /*0x1003d04a*/
LABEL_15:
v5 += 2; /*0x1003d04e*/
}
v2 += -8 - v11; /*0x1003d051*/
v3 = &v9[v11]; /*0x1003d05a*/
v16 = v2; /*0x1003d05f*/
if ( v2 < 8 ) /*0x1003d063*/
return 0; /*0x1003d063*/
}
*v14 = 0; /*0x1003cfaa*/
v12 = 0; /*0x1003cfb0*/
if ( v11 != 0 ) /*0x1003cfb4*/
v12 = *v9 & 0x7F; /*0x1003cfb8*/
*v5 = v12; /*0x1003cfbe*/
switch ( v12 ) /*0x1003cfca*/
{
case 0: /*0x1003cfca*/
case 1: /*0x1003cfca*/
++v4; /*0x1003cfd5*/
*v5 = 2; /*0x1003cfd9*/
v15 = v4; /*0x1003cfe0*/
v14 += 2; /*0x1003cfe4*/
break; /*0x1003cfe8*/
case 44: /*0x1003cfca*/
case 48: /*0x1003cfca*/
case 49: /*0x1003cfca*/
++v4; /*0x1003cfee*/
*v5 = 50; /*0x1003cff2*/
v15 = v4; /*0x1003cff9*/
v14 += 2; /*0x1003cffd*/
break; /*0x1003d001*/
case 117: /*0x1003cfca*/
*v5 = 116; /*0x1003d003*/
default:
v15 = ++v4; /*0x1003d012*/
v14 += 2; /*0x1003d016*/
break; /*0x1003d01a*/
}
goto LABEL_15; /*0x1003d01a*/
}
}
return 0; /*0x1003d06f*/
}
