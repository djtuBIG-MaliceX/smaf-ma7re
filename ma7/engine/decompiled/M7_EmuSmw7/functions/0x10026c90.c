// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10026C90
// address: 0x10026c90
// end: 0x10026e54
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10026C90@<eax>(int a1@<eax>, _DWORD *a2, unsigned int a3)
{
int result; // eax
unsigned int v4; // edx
unsigned __int16 v5; // cx
unsigned int v6; // ecx
unsigned __int16 v7; // bx
unsigned int v8; // edi
unsigned __int8 *v9; // esi
int v10; // ecx
unsigned __int16 v11; // ax
unsigned __int16 v12; // bx
unsigned __int8 *v13; // esi
int v14; // eax
unsigned int v15; // ebx
unsigned int v16; // eax

if ( a1 == 0 ) /*0x10026c97*/
return -2; /*0x10026c97*/
v4 = a3; /*0x10026ca0*/
if ( a3 == 0 ) /*0x10026ca6*/
return -2; /*0x10026c99*/
HIBYTE(v5) = *(_BYTE *)a1; /*0x10026caa*/
LOBYTE(v5) = *(_BYTE *)(a1 + 1); /*0x10026cb1*/
if ( (*(unsigned __int8 *)(a1 + 3) | ((*(unsigned __int8 *)(a1 + 2) | (v5 << 8)) << 8)) != 0x52494646 ) /*0x10026cc8*/
return -16; /*0x10026ccb*/
v6 = *(unsigned __int8 *)(a1 + 4) | ((*(unsigned __int8 *)(a1 + 5) | (*(unsigned __int16 *)(a1 + 6) << 8)) << 8); /*0x10026cea*/
if ( v6 == 0 || v6 > a3 ) /*0x10026cf8*/
return -19; /*0x10026cef*/
HIBYTE(v7) = *(_BYTE *)(a1 + 8); /*0x10026d01*/
LOBYTE(v7) = *(_BYTE *)(a1 + 9); /*0x10026d04*/
if ( (*(unsigned __int8 *)(a1 + 11) | ((*(unsigned __int8 *)(a1 + 10) | (v7 << 8)) << 8)) != 0x444C5320 ) /*0x10026d1b*/
return -16; /*0x10026d1f*/
if ( v6 < 4 ) /*0x10026d29*/
return -19; /*0x10026d2d*/
v8 = v6 - 4; /*0x10026d35*/
v9 = (unsigned __int8 *)(a1 + 12); /*0x10026d3b*/
if ( v6 - 4 <= 8 )
{
LABEL_28:
if ( a2[20] + 1 == a2[19] )
return a2[25] != a2[23] ? 0xFFFFFFF0 : 0;
else
return -16; /*0x10026e31*/
}
else
{
while ( 1 ) /*0x10026d44*/
{
v10 = v9[2]; /*0x10026d44*/
HIBYTE(v11) = *v9; /*0x10026d4a*/
HIBYTE(v12) = v9[7]; /*0x10026d4e*/
v13 = v9 + 8; /*0x10026d51*/
LOBYTE(v11) = *(v13 - 7); /*0x10026d54*/
LOBYTE(v12) = *(v13 - 2); /*0x10026d57*/
v14 = *(v13 - 5) | ((v10 | (v11 << 8)) << 8); /*0x10026d66*/
v15 = *(v13 - 4) | ((*(v13 - 3) | (v12 << 8)) << 8); /*0x10026d78*/
if ( v15 < 4 || v15 > v4 || v8 < v15 + 8 ) /*0x10026d90*/
return -19; /*0x10026e3b*/
switch ( v14 ) /*0x10026d9b*/
{
case 1279873876: /*0x10026d9b*/
result = sub_10026AF0(a1: (int)a2, a2: v13, a3: v15); /*0x10026df9*/
if ( result < 0 ) /*0x10026e03*/
return result; /*0x10026e03*/
v4 = a3; /*0x10026e05*/
break;
case 1668246632: /*0x10026d9b*/
v16 = *v13 | ((v13[1] | (*((unsigned __int16 *)v13 + 1) << 8)) << 8); /*0x10026de1*/
a2[19] = v16; /*0x10026de8*/
if ( v16 > 0x100 ) /*0x10026deb*/
a2[19] = 256; /*0x10026ded*/
break;
case 1886675564: /*0x10026d9b*/
a2[25] = v13[4] | ((v13[5] | (*((unsigned __int16 *)v13 + 3) << 8)) << 8); /*0x10026dc5*/
break;
default:
break; /*0x10026d9b*/
}
v9 = &v13[v15]; /*0x10026e09*/
if ( (v15 & 1) != 0 ) /*0x10026e0e*/
++v9; /*0x10026e10*/
v8 += -8 - v15; /*0x10026e18*/
if ( v8 <= 8 ) /*0x10026e1d*/
goto LABEL_28; /*0x10026e1d*/
}
}
}
