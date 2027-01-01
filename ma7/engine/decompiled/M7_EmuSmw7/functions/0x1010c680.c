// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1010C680
// address: 0x1010c680
// end: 0x1010c7d3
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1010C680(int a1)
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

v1 = *(unsigned int **)(a1 + 4); /*0x1010c684*/
if ( v1[16] != 0 ) /*0x1010c68f*/
{
v2 = v1[6]; /*0x1010c695*/
v3 = (_BYTE *)v1[16]; /*0x1010c699*/
v4 = 0; /*0x1010c69b*/
v16 = v2; /*0x1010c6a0*/
v15 = 0; /*0x1010c6a4*/
if ( v2 >= 8 ) /*0x1010c6a8*/
{
v5 = (int *)(v1 + 1082); /*0x1010c6af*/
v14 = v1 + 1081; /*0x1010c6bb*/
while ( 1 ) /*0x1010c6c0*/
{
if ( v4 >= 4 ) /*0x1010c6c3*/
return 0; /*0x1010c6c3*/
v6 = (unsigned __int8)v3[2]; /*0x1010c6c9*/
HIBYTE(v7) = *v3; /*0x1010c6cf*/
HIBYTE(v8) = v3[4]; /*0x1010c6d3*/
v9 = v3 + 8; /*0x1010c6d6*/
LOBYTE(v7) = *(v9 - 7); /*0x1010c6d9*/
LOBYTE(v8) = *(v9 - 3); /*0x1010c6dc*/
v10 = (unsigned __int8)*(v9 - 5) | ((v6 | (v7 << 8)) << 8); /*0x1010c6eb*/
v11 = (((unsigned __int8)*(v9 - 2) | (v8 << 8)) << 8) | (unsigned __int8)*(v9 - 1); /*0x1010c6fd*/
if ( v10 == 1145394767 ) /*0x1010c704*/
break; /*0x1010c704*/
if ( v10 == 1163417167 ) /*0x1010c781*/
{
sub_1010C510(a1: v11, a2: v9, a3: a1, a4: v4); /*0x1010c78c*/
v14 += 2; /*0x1010c7a0*/
v4 = ++v15; /*0x1010c7a8*/
v2 = v16; /*0x1010c7aa*/
LABEL_15:
v5 += 2; /*0x1010c7ae*/
}
v2 += -8 - v11; /*0x1010c7b1*/
v3 = &v9[v11]; /*0x1010c7ba*/
v16 = v2; /*0x1010c7bf*/
if ( v2 < 8 ) /*0x1010c7c3*/
return 0; /*0x1010c7c3*/
}
*v14 = 0; /*0x1010c70a*/
v12 = 0; /*0x1010c710*/
if ( v11 != 0 ) /*0x1010c714*/
v12 = *v9 & 0x7F; /*0x1010c718*/
*v5 = v12; /*0x1010c71e*/
switch ( v12 ) /*0x1010c72a*/
{
case 0: /*0x1010c72a*/
case 1: /*0x1010c72a*/
++v4; /*0x1010c735*/
*v5 = 2; /*0x1010c739*/
v15 = v4; /*0x1010c740*/
v14 += 2; /*0x1010c744*/
break; /*0x1010c748*/
case 44: /*0x1010c72a*/
case 48: /*0x1010c72a*/
case 49: /*0x1010c72a*/
++v4; /*0x1010c74e*/
*v5 = 50; /*0x1010c752*/
v15 = v4; /*0x1010c759*/
v14 += 2; /*0x1010c75d*/
break; /*0x1010c761*/
case 117: /*0x1010c72a*/
*v5 = 116; /*0x1010c763*/
default:
v15 = ++v4; /*0x1010c772*/
v14 += 2; /*0x1010c776*/
break; /*0x1010c77a*/
}
goto LABEL_15; /*0x1010c77a*/
}
}
return 0; /*0x1010c7cf*/
}
