// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101E3210
// address: 0x101e3210
// end: 0x101e3363
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101E3210(int a1)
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

v1 = *(unsigned int **)(a1 + 4); /*0x101e3214*/
if ( v1[16] != 0 ) /*0x101e321f*/
{
v2 = v1[6]; /*0x101e3225*/
v3 = (_BYTE *)v1[16]; /*0x101e3229*/
v4 = 0; /*0x101e322b*/
v16 = v2; /*0x101e3230*/
v15 = 0; /*0x101e3234*/
if ( v2 >= 8 ) /*0x101e3238*/
{
v5 = (int *)(v1 + 1082); /*0x101e323f*/
v14 = v1 + 1081; /*0x101e324b*/
while ( 1 ) /*0x101e3250*/
{
if ( v4 >= 4 ) /*0x101e3253*/
return 0; /*0x101e3253*/
v6 = (unsigned __int8)v3[2]; /*0x101e3259*/
HIBYTE(v7) = *v3; /*0x101e325f*/
HIBYTE(v8) = v3[4]; /*0x101e3263*/
v9 = v3 + 8; /*0x101e3266*/
LOBYTE(v7) = *(v9 - 7); /*0x101e3269*/
LOBYTE(v8) = *(v9 - 3); /*0x101e326c*/
v10 = (unsigned __int8)*(v9 - 5) | ((v6 | (v7 << 8)) << 8); /*0x101e327b*/
v11 = (((unsigned __int8)*(v9 - 2) | (v8 << 8)) << 8) | (unsigned __int8)*(v9 - 1); /*0x101e328d*/
if ( v10 == 1145394767 ) /*0x101e3294*/
break; /*0x101e3294*/
if ( v10 == 1163417167 ) /*0x101e3311*/
{
sub_101E30A0(a1: v11, a2: v9, a3: a1, a4: v4); /*0x101e331c*/
v14 += 2; /*0x101e3330*/
v4 = ++v15; /*0x101e3338*/
v2 = v16; /*0x101e333a*/
LABEL_15:
v5 += 2; /*0x101e333e*/
}
v2 += -8 - v11; /*0x101e3341*/
v3 = &v9[v11]; /*0x101e334a*/
v16 = v2; /*0x101e334f*/
if ( v2 < 8 ) /*0x101e3353*/
return 0; /*0x101e3353*/
}
*v14 = 0; /*0x101e329a*/
v12 = 0; /*0x101e32a0*/
if ( v11 != 0 ) /*0x101e32a4*/
v12 = *v9 & 0x7F; /*0x101e32a8*/
*v5 = v12; /*0x101e32ae*/
switch ( v12 ) /*0x101e32ba*/
{
case 0: /*0x101e32ba*/
case 1: /*0x101e32ba*/
++v4; /*0x101e32c5*/
*v5 = 2; /*0x101e32c9*/
v15 = v4; /*0x101e32d0*/
v14 += 2; /*0x101e32d4*/
break; /*0x101e32d8*/
case 44: /*0x101e32ba*/
case 48: /*0x101e32ba*/
case 49: /*0x101e32ba*/
++v4; /*0x101e32de*/
*v5 = 50; /*0x101e32e2*/
v15 = v4; /*0x101e32e9*/
v14 += 2; /*0x101e32ed*/
break; /*0x101e32f1*/
case 117: /*0x101e32ba*/
*v5 = 116; /*0x101e32f3*/
default:
v15 = ++v4; /*0x101e3302*/
v14 += 2; /*0x101e3306*/
break; /*0x101e330a*/
}
goto LABEL_15; /*0x101e330a*/
}
}
return 0; /*0x101e335f*/
}
