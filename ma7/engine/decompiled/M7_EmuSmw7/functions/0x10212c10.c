// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10212C10
// address: 0x10212c10
// end: 0x10212d64
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_10212C10()
{
int *v0; // edi
int result; // eax
unsigned int v2; // ebx
unsigned int v3; // esi
_BYTE *v4; // eax
__int16 v5; // cx
_BYTE *v6; // eax
int v7; // ebp
__int16 v8; // dx
int v9; // edx
int v10; // ebp
bool v11; // sf
unsigned int v12; // esi
unsigned int v13; // ecx
unsigned int i; // [esp+14h] [ebp-Ch] BYREF
_BYTE v15[4]; // [esp+18h] [ebp-8h] BYREF
int v16; // [esp+1Ch] [ebp-4h]

v0 = (int *)dword_10A75398; /*0x10212c1d*/
result = -3; /*0x10212c26*/
if ( *(int *)dword_10A75398 >= 7 ) /*0x10212c2b*/
{
v2 = 0; /*0x10212c31*/
v15[0] = 0; /*0x10212c33*/
v15[1] = 0; /*0x10212c38*/
v16 = 0; /*0x10212c3d*/
v3 = 0; /*0x10212c41*/
for ( i = 0; ; v2 = i ) /*0x10212c43*/
{
if ( result >= 0 ) /*0x10212c52*/
goto LABEL_14; /*0x10212c52*/
v4 = (_BYTE *)v0[1]; /*0x10212c58*/
HIBYTE(v5) = *v4; /*0x10212c5d*/
LOBYTE(v5) = v4[1]; /*0x10212c5f*/
if ( (v5 & 0xFFF0) != 0xFFF0 ) /*0x10212c6e*/
break; /*0x10212c6e*/
LABEL_9:
result = sub_10212AF0(a1: (int)v15, a2: &i); /*0x10212ca7*/
if ( result < 0 ) /*0x10212cba*/
{
v9 = *v0 - 1; /*0x10212cc2*/
++v0[1]; /*0x10212cc3*/
*v0 = v9; /*0x10212cc6*/
++v3; /*0x10212cc8*/
}
if ( v3 > 0x1000 ) /*0x10212ccf*/
{
if ( result < 0 ) /*0x10212cd7*/
return result; /*0x10212cd7*/
v2 = i; /*0x10212cdd*/
LABEL_14:
v0[2] += v3; /*0x10212ce1*/
v10 = result; /*0x10212ce7*/
if ( *v0 <= 7 ) /*0x10212ce9*/
{
v11 = result < 0; /*0x10212d1c*/
}
else
{
while ( 1 ) /*0x10212cf4*/
{
result = sub_10212A50(a1: (int)v15); /*0x10212cf4*/
v11 = result < 0; /*0x10212cf9*/
if ( result != 0 ) /*0x10212cfb*/
break; /*0x10212cfb*/
if ( *v0 >= 0 ) /*0x10212d01*/
{
v10 += v16; /*0x10212d03*/
++v2; /*0x10212d07*/
if ( *v0 > 7 ) /*0x10212d0b*/
continue; /*0x10212d0b*/
}
goto LABEL_22; /*0x10212d0b*/
}
}
if ( !v11 ) /*0x10212d1e*/
{
LABEL_22:
v12 = v0[5]; /*0x10212d20*/
v0[3] = v10; /*0x10212d2c*/
v13 = (v2 << 10) / v12; /*0x10212d2f*/
v0[6] = 8 * v10 / v13; /*0x10212d4c*/
v0[8] = 1000 * v13 + (1000 * ((v2 << 10) % v12) + v12 - 1) / v12; /*0x10212d57*/
return 0; /*0x10212d5a*/
}
return result; /*0x10212d5a*/
}
}
while ( 1 ) /*0x10212c75*/
{
v6 = (_BYTE *)(v0[1] + 1); /*0x10212c75*/
v7 = *v0 - 1; /*0x10212c76*/
v0[1] = (int)v6; /*0x10212c77*/
++v3; /*0x10212c7e*/
*v0 = v7; /*0x10212c82*/
if ( v7 < 7 || v3 > 0x1000 ) /*0x10212c90*/
return -3; /*0x10212d0f*/
LOBYTE(v8) = v6[1]; /*0x10212c92*/
HIBYTE(v8) = *v6; /*0x10212c97*/
if ( (v8 & 0xFFF0) == 0xFFF0 ) /*0x10212ca5*/
goto LABEL_9; /*0x10212ca5*/
}
}
return result; /*0x10212d14*/
}
