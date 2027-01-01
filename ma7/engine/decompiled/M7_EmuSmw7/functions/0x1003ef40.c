// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1003EF40
// address: 0x1003ef40
// end: 0x1003f00b
// pseudocode: provider-specific Hex-Rays C (not original source)

_BYTE *__cdecl sub_1003EF40(_DWORD *a1)
{
_DWORD *v1; // ebp
int v2; // esi
int v3; // eax
char v4; // cl
char v5; // al
char v6; // cl
int *v7; // edi
int i; // ebx
int v9; // eax
char v10; // dl
char v11; // al
int v12; // edi
int v13; // ecx
_BYTE *result; // eax
int j; // esi

v1 = a1; /*0x1003ef41*/
v2 = 0; /*0x1003ef49*/
if ( a1[6] == 1 ) /*0x1003ef4f*/
{
v3 = a1[15]; /*0x1003ef51*/
v4 = *(_BYTE *)(v3 + 4); /*0x1003ef54*/
v5 = *(_BYTE *)(v3 + 5); /*0x1003ef59*/
LOWORD(v2) = v4 < 0; /*0x1003ef5e*/
if ( (v4 & 8) != 0 ) /*0x1003ef66*/
LOWORD(v2) = v2 | 2; /*0x1003ef68*/
if ( v5 < 0 ) /*0x1003ef6d*/
LOWORD(v2) = v2 | 4; /*0x1003ef6f*/
if ( (v5 & 8) != 0 ) /*0x1003ef74*/
LOWORD(v2) = v2 | 8; /*0x1003ef76*/
}
else
{
v6 = 0; /*0x1003ef7c*/
v7 = a1 + 33; /*0x1003ef7e*/
for ( i = 4; i != 0; --i ) /*0x1003ef84*/
{
v9 = *v7; /*0x1003ef90*/
if ( *v7 != 0 ) /*0x1003ef94*/
{
v10 = *(_BYTE *)(v9 + 4); /*0x1003ef96*/
v11 = *(_BYTE *)(v9 + 5); /*0x1003ef9b*/
if ( v10 < 0 ) /*0x1003ef9e*/
{
v2 |= 1 << v6; /*0x1003efa7*/
v1 = a1; /*0x1003efa9*/
}
if ( (v10 & 8) != 0 ) /*0x1003efb0*/
v2 |= 2 << v6; /*0x1003efb9*/
if ( v11 < 0 ) /*0x1003efbd*/
v2 |= 4 << v6; /*0x1003efc6*/
if ( (v11 & 8) != 0 ) /*0x1003efca*/
v2 |= 8 << v6; /*0x1003efd3*/
}
v7 += 18; /*0x1003efd5*/
v6 += 4; /*0x1003efd8*/
}
}
v12 = (unsigned __int16)v2; /*0x1003efdf*/
v13 = 0; /*0x1003efe2*/
result = (char *)v1 + 8609; /*0x1003efe4*/
for ( j = 16; j != 0; --j ) /*0x1003efea*/
{
*result = (((1 << v13++) & v12) != 0) + 1; /*0x1003effe*/
result += 32; /*0x1003f001*/
}
return result; /*0x1003f007*/
}
