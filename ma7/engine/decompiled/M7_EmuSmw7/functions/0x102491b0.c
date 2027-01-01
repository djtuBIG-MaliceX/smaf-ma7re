// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_102491B0
// address: 0x102491b0
// end: 0x10249303
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_102491B0(int a1)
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

v1 = *(unsigned int **)(a1 + 4); /*0x102491b4*/
if ( v1[16] != 0 ) /*0x102491bf*/
{
v2 = v1[6]; /*0x102491c5*/
v3 = (_BYTE *)v1[16]; /*0x102491c9*/
v4 = 0; /*0x102491cb*/
v16 = v2; /*0x102491d0*/
v15 = 0; /*0x102491d4*/
if ( v2 >= 8 ) /*0x102491d8*/
{
v5 = (int *)(v1 + 1082); /*0x102491df*/
v14 = v1 + 1081; /*0x102491eb*/
while ( 1 ) /*0x102491f0*/
{
if ( v4 >= 4 ) /*0x102491f3*/
return 0; /*0x102491f3*/
v6 = (unsigned __int8)v3[2]; /*0x102491f9*/
HIBYTE(v7) = *v3; /*0x102491ff*/
HIBYTE(v8) = v3[4]; /*0x10249203*/
v9 = v3 + 8; /*0x10249206*/
LOBYTE(v7) = *(v9 - 7); /*0x10249209*/
LOBYTE(v8) = *(v9 - 3); /*0x1024920c*/
v10 = (unsigned __int8)*(v9 - 5) | ((v6 | (v7 << 8)) << 8); /*0x1024921b*/
v11 = (((unsigned __int8)*(v9 - 2) | (v8 << 8)) << 8) | (unsigned __int8)*(v9 - 1); /*0x1024922d*/
if ( v10 == 1145394767 ) /*0x10249234*/
break; /*0x10249234*/
if ( v10 == 1163417167 ) /*0x102492b1*/
{
sub_10249040(a1: v11, a2: v9, a3: a1, a4: v4); /*0x102492bc*/
v14 += 2; /*0x102492d0*/
v4 = ++v15; /*0x102492d8*/
v2 = v16; /*0x102492da*/
LABEL_15:
v5 += 2; /*0x102492de*/
}
v2 += -8 - v11; /*0x102492e1*/
v3 = &v9[v11]; /*0x102492ea*/
v16 = v2; /*0x102492ef*/
if ( v2 < 8 ) /*0x102492f3*/
return 0; /*0x102492f3*/
}
*v14 = 0; /*0x1024923a*/
v12 = 0; /*0x10249240*/
if ( v11 != 0 ) /*0x10249244*/
v12 = *v9 & 0x7F; /*0x10249248*/
*v5 = v12; /*0x1024924e*/
switch ( v12 ) /*0x1024925a*/
{
case 0: /*0x1024925a*/
case 1: /*0x1024925a*/
++v4; /*0x10249265*/
*v5 = 2; /*0x10249269*/
v15 = v4; /*0x10249270*/
v14 += 2; /*0x10249274*/
break; /*0x10249278*/
case 44: /*0x1024925a*/
case 48: /*0x1024925a*/
case 49: /*0x1024925a*/
++v4; /*0x1024927e*/
*v5 = 50; /*0x10249282*/
v15 = v4; /*0x10249289*/
v14 += 2; /*0x1024928d*/
break; /*0x10249291*/
case 117: /*0x1024925a*/
*v5 = 116; /*0x10249293*/
default:
v15 = ++v4; /*0x102492a2*/
v14 += 2; /*0x102492a6*/
break; /*0x102492aa*/
}
goto LABEL_15; /*0x102492aa*/
}
}
return 0; /*0x102492ff*/
}
