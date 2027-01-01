// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100B2960
// address: 0x100b2960
// end: 0x100b2bcd
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100B2960(int a1, unsigned int a2)
{
int v2; // ebx
unsigned int v4; // ebp
unsigned int v5; // edx
unsigned int v6; // edi
int v7; // eax
bool v8; // cc
bool v9; // cc
unsigned int v10; // ecx
unsigned __int8 *v11; // esi
unsigned int v12; // ecx
unsigned __int8 *v13; // esi
char v14; // cl
int v15; // eax
int v16; // [esp+8h] [ebp-110h]
_BYTE v17[132]; // [esp+Ch] [ebp-10Ch] BYREF
_BYTE v18[132]; // [esp+90h] [ebp-88h] BYREF

v2 = a1; /*0x100b296c*/
if ( a2 < 4 ) /*0x100b2985*/
return -16; /*0x100b2988*/
memset(v18, 255, 129); /*0x100b29b2*/
memset(v17, 255, 129); /*0x100b29c1*/
v4 = 0; /*0x100b29c3*/
v5 = 0; /*0x100b29c6*/
v6 = 0; /*0x100b29c8*/
v16 = 0; /*0x100b29cc*/
LABEL_4:
v7 = *(unsigned __int8 *)(v2 + v6 + 1); /*0x100b29e0*/
if ( (v7 & 0x80u) == 0 || *(unsigned __int8 *)(v6 + v2) == 254 ) /*0x100b29f3*/
{
switch ( *(_BYTE *)(v6 + v2) ) /*0x100b2a04*/
{
case 0xF7: /*0x100b2a04*/
if ( *(unsigned __int8 *)(v2 + v6 + 1) < 2u /*0x100b2aeb*/
|| *(unsigned __int8 *)(v2 + v6 + 1) > 0x7Fu
|| v6 + 2 == a2
|| *(char *)(v6 + v2 + 2) < -1 )
{
return -16; /*0x100b2aeb*/
}
goto LABEL_47; /*0x100b2aeb*/
case 0xF8: /*0x100b2a04*/
v9 = *(unsigned __int8 *)(v2 + v6 + 1) <= 0x64u; /*0x100b2a6e*/
goto LABEL_46; /*0x100b2a71*/
case 0xF9: /*0x100b2a04*/
if ( *(unsigned __int8 *)(v2 + v6 + 1) > 0x7Fu ) /*0x100b2a7d*/
return -16; /*0x100b2a7d*/
v10 = 0; /*0x100b2a7f*/
v11 = v18; /*0x100b2a83*/
if ( v5 == 0 ) /*0x100b2a8a*/
return -16; /*0x100b2a8a*/
while ( *v11 != v7 ) /*0x100b2a95*/
{
++v10; /*0x100b2a97*/
++v11; /*0x100b2a98*/
if ( v10 >= v5 ) /*0x100b2a9b*/
return -16; /*0x100b2a9b*/
}
if ( sub_101813B0(a1: v17) == -1 ) /*0x100b2ab0*/
return -16; /*0x100b2ab0*/
v2 = a1; /*0x100b2ab6*/
goto LABEL_47; /*0x100b2abd*/
case 0xFA: /*0x100b2a04*/
if ( v4 == 0 ) /*0x100b2b44*/
return -16; /*0x100b2b44*/
v14 = v17[v4 - 1]; /*0x100b2b4a*/
if ( v14 == -1 || v14 != v7 ) /*0x100b2b5c*/
return -16; /*0x100b2b5c*/
v17[--v4] = -1; /*0x100b2b63*/
goto LABEL_47; /*0x100b2b68*/
case 0xFB: /*0x100b2a04*/
if ( v17[v4] != 0xFF ) /*0x100b2afb*/
return -16; /*0x100b2afb*/
v17[v4++] = v7; /*0x100b2b01*/
if ( v4 > 0x80 ) /*0x100b2b0c*/
return -16; /*0x100b2b0c*/
v12 = 0; /*0x100b2b12*/
v13 = v18; /*0x100b2b16*/
if ( v5 == 0 ) /*0x100b2b1d*/
goto LABEL_37; /*0x100b2b1d*/
break; /*0x100b2b1d*/
case 0xFC: /*0x100b2a04*/
if ( v16 == 1 || v6 != 2 && v6 != 4 || *(_BYTE *)(v2 + v6 + 1) == 0 || *(unsigned __int8 *)(v2 + v6 + 1) > 0x7Fu ) /*0x100b2a5f*/
return -16; /*0x100b2a5f*/
v16 = 1; /*0x100b2a61*/
goto LABEL_47; /*0x100b2a65*/
case 0xFD: /*0x100b2a04*/
if ( v6 != 2 ) /*0x100b2a37*/
return -16; /*0x100b2a37*/
v8 = *(unsigned __int8 *)(v2 + 3) < 5u; /*0x100b2a39*/
goto LABEL_44; /*0x100b2a3c*/
case 0xFE: /*0x100b2a04*/
if ( v6 != 0 || v7 != 1 ) /*0x100b2a12*/
return -16; /*0x100b2a12*/
goto LABEL_47; /*0x100b2a12*/
case 0xFF: /*0x100b2a04*/
goto LABEL_43;
default:
if ( *(unsigned __int8 *)(v6 + v2) > 0x7Fu ) /*0x100b2b75*/
return -16; /*0x100b2b75*/
LABEL_43:
v8 = *(_BYTE *)(v2 + v6 + 1) == 0; /*0x100b2b7b*/
LABEL_44:
if ( !v8 ) /*0x100b2b7e*/
{
v9 = *(unsigned __int8 *)(v2 + v6 + 1) <= 0x7Fu; /*0x100b2b84*/
LABEL_46:
if ( v9 ) /*0x100b2b87*/
goto LABEL_47; /*0x100b2b87*/
}
return -16; /*0x100b2b87*/
}
while ( *v13 != v7 ) /*0x100b2b25*/
{
++v12; /*0x100b2b2b*/
++v13; /*0x100b2b2c*/
if ( v12 >= v5 ) /*0x100b2b2f*/
{
v2 = a1; /*0x100b2b31*/
LABEL_37:
v18[v5++] = v7; /*0x100b2b38*/
LABEL_47:
v6 += 2; /*0x100b2b8d*/
if ( v6 >= a2 ) /*0x100b2b99*/
{
v15 = 0; /*0x100b2b9f*/
while ( v17[v15] == 0xFF ) /*0x100b2ba6*/
{
if ( (unsigned int)++v15 >= 0x80 ) /*0x100b2bb2*/
return 0; /*0x100b2bbe*/
}
return -16; /*0x100b2ba6*/
}
goto LABEL_4; /*0x100b2b99*/
}
}
}
return -16; /*0x100b2987*/
}
