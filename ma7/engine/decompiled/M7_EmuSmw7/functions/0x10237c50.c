// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10237C50
// address: 0x10237c50
// end: 0x10237f88
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10237C50(int a1, int a2, int a3, unsigned int a4, int a5)
{
int v5; // ecx
int result; // eax
unsigned int v7; // edx
char v8; // dl
_WORD *v9; // esi
int i; // edi
unsigned int v11; // edx
__int16 v12; // ax
char v13; // dl
_WORD *v14; // esi
int j; // edi

switch ( a1 ) /*0x10237c63*/
{
case 0: /*0x10237c63*/
if ( *(_BYTE *)(v5 + 32) == 1 ) /*0x10237c9a*/
goto LABEL_56; /*0x10237c9a*/
if ( a5 == 0 ) /*0x10237ca6*/
goto LABEL_3; /*0x10237ca6*/
v7 = a4 % 0xC; /*0x10237cb5*/
if ( *(_BYTE *)(v5 + 33) == 1 ) /*0x10237cbb*/
{
*(_DWORD *)v5 = 0; /*0x10237cc1*/
*(_DWORD *)(v5 + 4) = 0; /*0x10237cc3*/
*(_DWORD *)(v5 + 8) = 0; /*0x10237cc6*/
*(_DWORD *)(v5 + 12) = 0; /*0x10237cc9*/
*(_DWORD *)(v5 + 16) = 0; /*0x10237ccc*/
*(_DWORD *)(v5 + 20) = 0; /*0x10237ccf*/
*(_WORD *)(v5 + 2 * v7) = 1; /*0x10237cd2*/
*(_BYTE *)(v5 + 34) = a4; /*0x10237cd9*/
result = 1 << v7; /*0x10237ce4*/
}
else
{
result = 0; /*0x10237ce8*/
++*(_WORD *)(v5 + 2 * v7); /*0x10237cea*/
v8 = 2; /*0x10237cee*/
v9 = (_WORD *)(v5 + 4); /*0x10237cf3*/
for ( i = 2; i != 0; --i ) /*0x10237cf6*/
{
if ( *(v9 - 2) != 0 ) /*0x10237cfd*/
result |= 1 << (v8 - 2); /*0x10237d09*/
if ( *(v9 - 1) != 0 ) /*0x10237d10*/
result |= 1 << (v8 - 1); /*0x10237d1c*/
if ( *v9 != 0 ) /*0x10237d22*/
result |= 1 << v8; /*0x10237d2d*/
if ( v9[1] != 0 ) /*0x10237d34*/
result |= 1 << (v8 + 1); /*0x10237d40*/
if ( v9[2] != 0 ) /*0x10237d47*/
result |= 1 << (v8 + 2); /*0x10237d53*/
if ( v9[3] != 0 ) /*0x10237d5a*/
result |= 1 << (v8 + 3); /*0x10237d66*/
v9 += 6; /*0x10237d68*/
v8 += 6; /*0x10237d6b*/
}
}
break; /*0x10237ce7*/
case 1: /*0x10237c63*/
if ( *(_BYTE *)(v5 + 32) == 1 ) /*0x10237d79*/
goto LABEL_56; /*0x10237d79*/
v11 = a4 % 0xC; /*0x10237d8c*/
if ( *(_BYTE *)(v5 + 33) == 1 ) /*0x10237d92*/
{
if ( *(_WORD *)(v5 + 2 * v11) == 0 || *(unsigned __int8 *)(v5 + 34) != a4 ) /*0x10237da5*/
goto LABEL_3; /*0x10237da5*/
*(_DWORD *)v5 = 0; /*0x10237daf*/
*(_DWORD *)(v5 + 4) = 0; /*0x10237db1*/
*(_DWORD *)(v5 + 8) = 0; /*0x10237db4*/
*(_DWORD *)(v5 + 12) = 0; /*0x10237db7*/
*(_DWORD *)(v5 + 16) = 0; /*0x10237dbb*/
*(_DWORD *)(v5 + 20) = 0; /*0x10237dbf*/
*(_BYTE *)(v5 + 34) = 0; /*0x10237dc2*/
result = 0; /*0x10237dab*/
}
else
{
v12 = *(_WORD *)(v5 + 2 * v11); /*0x10237dc9*/
if ( v12 == 0 ) /*0x10237dd0*/
goto LABEL_3; /*0x10237dd0*/
*(_WORD *)(v5 + 2 * v11) = v12 - 1; /*0x10237dd7*/
v13 = 2; /*0x10237ddb*/
result = 0; /*0x10237de0*/
v14 = (_WORD *)(v5 + 4); /*0x10237de2*/
for ( j = 2; j != 0; --j ) /*0x10237de5*/
{
if ( *(v14 - 2) != 0 ) /*0x10237dec*/
result |= 1 << (v13 - 2); /*0x10237df8*/
if ( *(v14 - 1) != 0 ) /*0x10237dff*/
result |= 1 << (v13 - 1); /*0x10237e0b*/
if ( *v14 != 0 ) /*0x10237e11*/
result |= 1 << v13; /*0x10237e1c*/
if ( v14[1] != 0 ) /*0x10237e23*/
result |= 1 << (v13 + 1); /*0x10237e2f*/
if ( v14[2] != 0 ) /*0x10237e36*/
result |= 1 << (v13 + 2); /*0x10237e42*/
if ( v14[3] != 0 ) /*0x10237e49*/
result |= 1 << (v13 + 3); /*0x10237e55*/
v14 += 6; /*0x10237e57*/
v13 += 6; /*0x10237e5a*/
}
}
break; /*0x10237dc6*/
case 2: /*0x10237c63*/
*(_BYTE *)(v5 + 32) = a4 >= 0x80; /*0x10237c76*/
goto LABEL_3; /*0x10237c76*/
case 13: /*0x10237c63*/
if ( a4 <= 0x18 ) /*0x10237e6b*/
*(_BYTE *)(v5 + 29) = a4; /*0x10237e7a*/
else
*(_BYTE *)(v5 + 29) = 24; /*0x10237e6f*/
result = -1; /*0x10237e73*/
break; /*0x10237e77*/
case 14: /*0x10237c63*/
*(_WORD *)(v5 + 24) = (a4 >> 4) & 0x3FF; /*0x10237eac*/
result = (unsigned __int16)sub_1001FBD0(this: v5) | 0x8000; /*0x10237eba*/
break; /*0x10237ec0*/
case 15: /*0x10237c63*/
*(_BYTE *)(v5 + 30) = a4 & 0x7F; /*0x10237ec7*/
result = (unsigned __int16)sub_1001FBD0(this: v5) | 0x8000; /*0x10237ed4*/
break; /*0x10237eda*/
case 16: /*0x10237c63*/
case 18: /*0x10237c63*/
*(_DWORD *)v5 = 0; /*0x10237f5c*/
*(_DWORD *)(v5 + 4) = 0; /*0x10237f5e*/
*(_DWORD *)(v5 + 8) = 0; /*0x10237f61*/
*(_DWORD *)(v5 + 12) = 0; /*0x10237f64*/
*(_DWORD *)(v5 + 16) = 0; /*0x10237f68*/
*(_DWORD *)(v5 + 20) = 0; /*0x10237f6c*/
result = 0; /*0x10237f6f*/
break; /*0x10237f72*/
case 17: /*0x10237c63*/
*(_BYTE *)(v5 + 28) = 64; /*0x10237f73*/
result = (unsigned __int16)sub_1001FBD0(this: v5) | 0x8000; /*0x10237f81*/
break; /*0x10237f81*/
case 19: /*0x10237c63*/
*(_BYTE *)(v5 + 33) = 1; /*0x10237c82*/
result = -1; /*0x10237c86*/
break; /*0x10237c8a*/
case 20: /*0x10237c63*/
*(_BYTE *)(v5 + 33) = 0; /*0x10237c8d*/
result = -1; /*0x10237c91*/
break; /*0x10237c95*/
case 21: /*0x10237c63*/
*(_BYTE *)(v5 + 28) = (a4 >> 7) & 0x7F; /*0x10237e8b*/
result = (unsigned __int16)sub_1001FBD0(this: v5) | 0x8000; /*0x10237e98*/
break; /*0x10237e9e*/
case 23: /*0x10237c63*/
*(_BYTE *)(v5 + 31) = a4 & 0x7F; /*0x10237f03*/
result = (unsigned __int16)sub_1001FBD0(this: v5) | 0x8000; /*0x10237f10*/
break; /*0x10237f16*/
case 24: /*0x10237c63*/
*(_WORD *)(v5 + 26) = (a4 >> 4) & 0x3FF; /*0x10237ee8*/
result = (unsigned __int16)sub_1001FBD0(this: v5) | 0x8000; /*0x10237ef6*/
break; /*0x10237efc*/
case 26: /*0x10237c63*/
*(_DWORD *)v5 = 0; /*0x10237f1b*/
*(_DWORD *)(v5 + 4) = 0; /*0x10237f1d*/
*(_DWORD *)(v5 + 8) = 0; /*0x10237f20*/
*(_DWORD *)(v5 + 12) = 0; /*0x10237f23*/
*(_DWORD *)(v5 + 16) = 0; /*0x10237f26*/
*(_DWORD *)(v5 + 20) = 0; /*0x10237f29*/
*(_WORD *)(v5 + 24) = 512; /*0x10237f31*/
*(_WORD *)(v5 + 26) = 512; /*0x10237f35*/
*(_BYTE *)(v5 + 28) = 64; /*0x10237f3b*/
*(_BYTE *)(v5 + 29) = 2; /*0x10237f3e*/
*(_BYTE *)(v5 + 30) = 64; /*0x10237f42*/
*(_BYTE *)(v5 + 31) = 64; /*0x10237f45*/
*(_BYTE *)(v5 + 32) = 0; /*0x10237f48*/
*(_BYTE *)(v5 + 33) = 0; /*0x10237f4b*/
*(_BYTE *)(v5 + 34) = 0; /*0x10237f4e*/
LABEL_56:
result = -1; /*0x10237f51*/
break; /*0x10237f59*/
default:
LABEL_3:
result = -1; /*0x10237c79*/
break; /*0x10237c7f*/
}
return result; /*0x10237c79*/
}
