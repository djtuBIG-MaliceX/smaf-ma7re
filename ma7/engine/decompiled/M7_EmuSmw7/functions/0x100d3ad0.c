// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100D3AD0
// address: 0x100d3ad0
// end: 0x100d3c24
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_100D3AD0()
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

v0 = (int *)dword_1099A5A8; /*0x100d3add*/
result = -3; /*0x100d3ae6*/
if ( *(int *)dword_1099A5A8 >= 7 ) /*0x100d3aeb*/
{
v2 = 0; /*0x100d3af1*/
v15[0] = 0; /*0x100d3af3*/
v15[1] = 0; /*0x100d3af8*/
v16 = 0; /*0x100d3afd*/
v3 = 0; /*0x100d3b01*/
for ( i = 0; ; v2 = i ) /*0x100d3b03*/
{
if ( result >= 0 ) /*0x100d3b12*/
goto LABEL_14; /*0x100d3b12*/
v4 = (_BYTE *)v0[1]; /*0x100d3b18*/
HIBYTE(v5) = *v4; /*0x100d3b1d*/
LOBYTE(v5) = v4[1]; /*0x100d3b1f*/
if ( (v5 & 0xFFF0) != 0xFFF0 ) /*0x100d3b2e*/
break; /*0x100d3b2e*/
LABEL_9:
result = sub_100D39B0(a1: (int)v15, a2: &i); /*0x100d3b67*/
if ( result < 0 ) /*0x100d3b7a*/
{
v9 = *v0 - 1; /*0x100d3b82*/
++v0[1]; /*0x100d3b83*/
*v0 = v9; /*0x100d3b86*/
++v3; /*0x100d3b88*/
}
if ( v3 > 0x1000 ) /*0x100d3b8f*/
{
if ( result < 0 ) /*0x100d3b97*/
return result; /*0x100d3b97*/
v2 = i; /*0x100d3b9d*/
LABEL_14:
v0[2] += v3; /*0x100d3ba1*/
v10 = result; /*0x100d3ba7*/
if ( *v0 <= 7 ) /*0x100d3ba9*/
{
v11 = result < 0; /*0x100d3bdc*/
}
else
{
while ( 1 ) /*0x100d3bb4*/
{
result = sub_100D3910(a1: (int)v15); /*0x100d3bb4*/
v11 = result < 0; /*0x100d3bb9*/
if ( result != 0 ) /*0x100d3bbb*/
break; /*0x100d3bbb*/
if ( *v0 >= 0 ) /*0x100d3bc1*/
{
v10 += v16; /*0x100d3bc3*/
++v2; /*0x100d3bc7*/
if ( *v0 > 7 ) /*0x100d3bcb*/
continue; /*0x100d3bcb*/
}
goto LABEL_22; /*0x100d3bcb*/
}
}
if ( !v11 ) /*0x100d3bde*/
{
LABEL_22:
v12 = v0[5]; /*0x100d3be0*/
v0[3] = v10; /*0x100d3bec*/
v13 = (v2 << 10) / v12; /*0x100d3bef*/
v0[6] = 8 * v10 / v13; /*0x100d3c0c*/
v0[8] = 1000 * v13 + (1000 * ((v2 << 10) % v12) + v12 - 1) / v12; /*0x100d3c17*/
return 0; /*0x100d3c1a*/
}
return result; /*0x100d3c1a*/
}
}
while ( 1 ) /*0x100d3b35*/
{
v6 = (_BYTE *)(v0[1] + 1); /*0x100d3b35*/
v7 = *v0 - 1; /*0x100d3b36*/
v0[1] = (int)v6; /*0x100d3b37*/
++v3; /*0x100d3b3e*/
*v0 = v7; /*0x100d3b42*/
if ( v7 < 7 || v3 > 0x1000 ) /*0x100d3b50*/
return -3; /*0x100d3bcf*/
LOBYTE(v8) = v6[1]; /*0x100d3b52*/
HIBYTE(v8) = *v6; /*0x100d3b57*/
if ( (v8 & 0xFFF0) == 0xFFF0 ) /*0x100d3b65*/
goto LABEL_9; /*0x100d3b65*/
}
}
return result; /*0x100d3bd4*/
}
