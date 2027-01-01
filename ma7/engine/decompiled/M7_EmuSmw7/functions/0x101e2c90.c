// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101E2C90
// address: 0x101e2c90
// end: 0x101e2df9
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_101E2C90@<eax>(unsigned int a1@<eax>, _DWORD *a2@<ebx>, _DWORD *a3@<esi>)
{
int v3; // ecx
int v4; // edi
int v5; // edx
int v6; // ecx
int v7; // ecx
int v8; // eax
int v9; // ecx
int v10; // edx
int v11; // eax
int v12; // ecx
int v13; // eax
_DWORD *v15; // eax
unsigned int v16; // ebp
int v17; // [esp+8h] [ebp-8h]
_DWORD *v18; // [esp+Ch] [ebp-4h]

v3 = a3[5]; /*0x101e2c93*/
v4 = a3[12]; /*0x101e2c98*/
v5 = *(unsigned __int8 *)(v3 + v4); /*0x101e2c9b*/
v6 = v3 + 1; /*0x101e2c9f*/
v17 = v5; /*0x101e2ca2*/
a3[5] = v6; /*0x101e2ca6*/
if ( (v5 & 0x80u) != 0 ) /*0x101e2ca9*/
{
v17 = (((v5 & 0x7F) + 1) << 7) + *(unsigned __int8 *)(v6 + v4); /*0x101e2cb9*/
a3[5] = v6 + 1; /*0x101e2cbd*/
}
if ( *a3 == 1 ) /*0x101e2cc5*/
{
v7 = (unsigned __int8)a1 >> 6; /*0x101e2ccc*/
v8 = (a1 & 0xF) + 12 * (a3[10 * v7 + 20] + ((a1 >> 4) & 3) + 3); /*0x101e2ce6*/
if ( v8 >= 0 ) /*0x101e2ceb*/
{
if ( v8 > 127 ) /*0x101e2cf4*/
v8 = 127; /*0x101e2cf6*/
}
else
{
v8 = 0; /*0x101e2ced*/
}
if ( v17 != 0 && a2 != nullptr ) /*0x101e2d09*/
{
a2[2] = v7; /*0x101e2d0f*/
a2[3] = v8; /*0x101e2d12*/
a2[4] = 127; /*0x101e2d15*/
LABEL_19:
*a2 = 28; /*0x101e2d8f*/
}
}
else
{
v9 = a1 & 0xF; /*0x101e2d26*/
v10 = (unsigned __int8)a1 >> 6; /*0x101e2d29*/
v11 = (a1 >> 4) & 3; /*0x101e2d2c*/
if ( v9 == 0 || v9 > 12 ) /*0x101e2d37*/
return 1; /*0x101e2d37*/
v18 = &a3[10 * v10]; /*0x101e2d3f*/
switch ( v18[13] ) /*0x101e2d55*/
{
case 0: /*0x101e2d55*/
case 1: /*0x101e2d55*/
v12 = v9 + 12 * (a3[10 * v10 + 20] + v11 + 3); /*0x101e2d6a*/
if ( v12 >= 0 ) /*0x101e2d6f*/
{
if ( v12 > 127 ) /*0x101e2dad*/
v12 = 127; /*0x101e2daf*/
}
else
{
v12 = 0; /*0x101e2d71*/
}
goto LABEL_16; /*0x101e2d71*/
case 0x80: /*0x101e2d55*/
v12 = v9 + 12 * v11 + 34; /*0x101e2db9*/
goto LABEL_16; /*0x101e2dbd*/
case 0x81: /*0x101e2d55*/
v12 = v9 + 12 * v11; /*0x101e2dc2*/
v15 = a3 + 1076; /*0x101e2dc5*/
if ( a3 == (_DWORD *)-4304 ) /*0x101e2dcd*/
return 1; /*0x101e2dcd*/
v16 = 0; /*0x101e2dcf*/
break; /*0x101e2dcf*/
default:
return 1;
}
while ( *v15 != 129 || v15[1] != v12 ) /*0x101e2dde*/
{
if ( *v15 == -1 ) /*0x101e2de3*/
return 1; /*0x101e2de3*/
++v16; /*0x101e2de5*/
v15 += 2; /*0x101e2de6*/
if ( v16 >= 0x10 ) /*0x101e2dec*/
return 1; /*0x101e2def*/
}
LABEL_16:
if ( v17 != 0 ) /*0x101e2d79*/
{
v13 = v18[19]; /*0x101e2d81*/
if ( a2 != nullptr ) /*0x101e2d84*/
{
a2[2] = v10; /*0x101e2d86*/
a2[3] = v12; /*0x101e2d89*/
a2[4] = v13; /*0x101e2d8c*/
goto LABEL_19; /*0x101e2d8c*/
}
}
}
a3[1074] = v17; /*0x101e2d99*/
return 1; /*0x101e2d9f*/
}
