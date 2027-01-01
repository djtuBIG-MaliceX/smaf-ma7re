// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10119DD0
// address: 0x10119dd0
// end: 0x1011a03d
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10119DD0(int a1, unsigned int a2)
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

v2 = a1; /*0x10119ddc*/
if ( a2 < 4 ) /*0x10119df5*/
return -16; /*0x10119df8*/
memset(v18, 255, 129); /*0x10119e22*/
memset(v17, 255, 129); /*0x10119e31*/
v4 = 0; /*0x10119e33*/
v5 = 0; /*0x10119e36*/
v6 = 0; /*0x10119e38*/
v16 = 0; /*0x10119e3c*/
LABEL_4:
v7 = *(unsigned __int8 *)(v2 + v6 + 1); /*0x10119e50*/
if ( (v7 & 0x80u) == 0 || *(unsigned __int8 *)(v6 + v2) == 254 ) /*0x10119e63*/
{
switch ( *(_BYTE *)(v6 + v2) ) /*0x10119e74*/
{
case 0xF7: /*0x10119e74*/
if ( *(unsigned __int8 *)(v2 + v6 + 1) < 2u /*0x10119f5b*/
|| *(unsigned __int8 *)(v2 + v6 + 1) > 0x7Fu
|| v6 + 2 == a2
|| *(char *)(v6 + v2 + 2) < -1 )
{
return -16; /*0x10119f5b*/
}
goto LABEL_47; /*0x10119f5b*/
case 0xF8: /*0x10119e74*/
v9 = *(unsigned __int8 *)(v2 + v6 + 1) <= 0x64u; /*0x10119ede*/
goto LABEL_46; /*0x10119ee1*/
case 0xF9: /*0x10119e74*/
if ( *(unsigned __int8 *)(v2 + v6 + 1) > 0x7Fu ) /*0x10119eed*/
return -16; /*0x10119eed*/
v10 = 0; /*0x10119eef*/
v11 = v18; /*0x10119ef3*/
if ( v5 == 0 ) /*0x10119efa*/
return -16; /*0x10119efa*/
while ( *v11 != v7 ) /*0x10119f05*/
{
++v10; /*0x10119f07*/
++v11; /*0x10119f08*/
if ( v10 >= v5 ) /*0x10119f0b*/
return -16; /*0x10119f0b*/
}
if ( sub_101813B0(a1: v17) == -1 ) /*0x10119f20*/
return -16; /*0x10119f20*/
v2 = a1; /*0x10119f26*/
goto LABEL_47; /*0x10119f2d*/
case 0xFA: /*0x10119e74*/
if ( v4 == 0 ) /*0x10119fb4*/
return -16; /*0x10119fb4*/
v14 = v17[v4 - 1]; /*0x10119fba*/
if ( v14 == -1 || v14 != v7 ) /*0x10119fcc*/
return -16; /*0x10119fcc*/
v17[--v4] = -1; /*0x10119fd3*/
goto LABEL_47; /*0x10119fd8*/
case 0xFB: /*0x10119e74*/
if ( v17[v4] != 0xFF ) /*0x10119f6b*/
return -16; /*0x10119f6b*/
v17[v4++] = v7; /*0x10119f71*/
if ( v4 > 0x80 ) /*0x10119f7c*/
return -16; /*0x10119f7c*/
v12 = 0; /*0x10119f82*/
v13 = v18; /*0x10119f86*/
if ( v5 == 0 ) /*0x10119f8d*/
goto LABEL_37; /*0x10119f8d*/
break; /*0x10119f8d*/
case 0xFC: /*0x10119e74*/
if ( v16 == 1 || v6 != 2 && v6 != 4 || *(_BYTE *)(v2 + v6 + 1) == 0 || *(unsigned __int8 *)(v2 + v6 + 1) > 0x7Fu ) /*0x10119ecf*/
return -16; /*0x10119ecf*/
v16 = 1; /*0x10119ed1*/
goto LABEL_47; /*0x10119ed5*/
case 0xFD: /*0x10119e74*/
if ( v6 != 2 ) /*0x10119ea7*/
return -16; /*0x10119ea7*/
v8 = *(unsigned __int8 *)(v2 + 3) < 5u; /*0x10119ea9*/
goto LABEL_44; /*0x10119eac*/
case 0xFE: /*0x10119e74*/
if ( v6 != 0 || v7 != 1 ) /*0x10119e82*/
return -16; /*0x10119e82*/
goto LABEL_47; /*0x10119e82*/
case 0xFF: /*0x10119e74*/
goto LABEL_43;
default:
if ( *(unsigned __int8 *)(v6 + v2) > 0x7Fu ) /*0x10119fe5*/
return -16; /*0x10119fe5*/
LABEL_43:
v8 = *(_BYTE *)(v2 + v6 + 1) == 0; /*0x10119feb*/
LABEL_44:
if ( !v8 ) /*0x10119fee*/
{
v9 = *(unsigned __int8 *)(v2 + v6 + 1) <= 0x7Fu; /*0x10119ff4*/
LABEL_46:
if ( v9 ) /*0x10119ff7*/
goto LABEL_47; /*0x10119ff7*/
}
return -16; /*0x10119ff7*/
}
while ( *v13 != v7 ) /*0x10119f95*/
{
++v12; /*0x10119f9b*/
++v13; /*0x10119f9c*/
if ( v12 >= v5 ) /*0x10119f9f*/
{
v2 = a1; /*0x10119fa1*/
LABEL_37:
v18[v5++] = v7; /*0x10119fa8*/
LABEL_47:
v6 += 2; /*0x10119ffd*/
if ( v6 >= a2 ) /*0x1011a009*/
{
v15 = 0; /*0x1011a00f*/
while ( v17[v15] == 0xFF ) /*0x1011a016*/
{
if ( (unsigned int)++v15 >= 0x80 ) /*0x1011a022*/
return 0; /*0x1011a02e*/
}
return -16; /*0x1011a016*/
}
goto LABEL_4; /*0x1011a009*/
}
}
}
return -16; /*0x10119df7*/
}
