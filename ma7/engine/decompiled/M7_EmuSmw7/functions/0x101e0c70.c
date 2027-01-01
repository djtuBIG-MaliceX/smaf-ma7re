// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101E0C70
// address: 0x101e0c70
// end: 0x101e0e4f
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101E0C70(int *a1, _DWORD *a2)
{
int v3; // esi
char v4; // al
_DWORD *v5; // ecx
int v6; // eax
int v7; // eax
int v8; // eax
int v9; // eax
unsigned int i; // edi
char v11; // al
int v12; // eax
int v13; // edx

if ( a1 == nullptr ) /*0x101e0c77*/
return -2; /*0x101e0c79*/
v3 = a1[1]; /*0x101e0c81*/
if ( v3 == 0 ) /*0x101e0c86*/
return -2; /*0x101e0c89*/
if ( a2 == nullptr ) /*0x101e0c97*/
return -2; /*0x101e0c9b*/
if ( *(_BYTE *)v3 != 1 ) /*0x101e0ca5*/
return -1; /*0x101e0ca9*/
v4 = *(_BYTE *)(v3 + 439); /*0x101e0cb0*/
if ( v4 != 0 ) /*0x101e0cb9*/
{
*(_BYTE *)(v3 + 439) = v4 - 1; /*0x101e0cc1*/
v5 = (_DWORD *)(v3 + 20 * *(unsigned __int8 *)(v3 + 440) + 28952); /*0x101e0cd1*/
LABEL_27:
*a2 = *v5; /*0x101e0e04*/
if ( *(_BYTE *)(v3 + 16) == 1 ) /*0x101e0e0d*/
{
v12 = *(_DWORD *)(v3 + 492); /*0x101e0e1b*/
if ( *(_DWORD *)(v3 + 508) != 0 ) /*0x101e0e21*/
{
v13 = *(_DWORD *)(v3 + 512); /*0x101e0e27*/
*(_DWORD *)(v3 + 500) = v13; /*0x101e0e2d*/
v6 = v12 - v13; /*0x101e0e33*/
*(_DWORD *)(v3 + 508) = 0; /*0x101e0e35*/
}
else
{
v6 = v12 - *(_DWORD *)(v3 + 500); /*0x101e0cdd*/
}
v7 = *(_DWORD *)(v3 + 460) * (v6 >> 10) + 512; /*0x101e0ced*/
if ( v7 < 0 ) /*0x101e0cf2*/
v7 = 0; /*0x101e0cf4*/
a2[1] = v7 >> 10; /*0x101e0cf9*/
a2[2] = v5[2]; /*0x101e0cff*/
a2[3] = v5[3]; /*0x101e0d05*/
a2[4] = v5[4]; /*0x101e0d0b*/
v8 = *(_DWORD *)(v3 + 500); /*0x101e0d14*/
++*(_BYTE *)(v3 + 440); /*0x101e0d1c*/
*(_DWORD *)(v3 + 500) = *(_DWORD *)(v3 + 456) * (a2[1] << 10) + v8; /*0x101e0d33*/
return 1; /*0x101e0d3a*/
}
else
{
a2[1] = (v5[1] * *(_DWORD *)(v3 + 460) * *(unsigned __int8 *)(v3 + 1)) >> 10; /*0x101e0d53*/
a2[2] = v5[2]; /*0x101e0d59*/
a2[3] = v5[3]; /*0x101e0d5f*/
a2[4] = v5[4]; /*0x101e0d65*/
++*(_BYTE *)(v3 + 440); /*0x101e0d72*/
return 1; /*0x101e0d79*/
}
}
else
{
if ( *(_BYTE *)(v3 + 21) == 2 ) /*0x101e0d86*/
*(_BYTE *)(v3 + 21) = 0; /*0x101e0d88*/
*(_BYTE *)(v3 + 440) = 0; /*0x101e0d8e*/
do /*0x101e0ddf*/
{
if ( sub_101DFBD0(a1) <= 0 ) /*0x101e0da2*/
{
if ( *(_BYTE *)(v3 + 21) != 0 ) /*0x101e0da9*/
{
*(_BYTE *)(v3 + 21) = 2; /*0x101e0e44*/
return 0; /*0x101e0e44*/
}
v9 = sub_10037920(this: v3); /*0x101e0db1*/
sub_101D9C10(result: v9, a2: v3, a3: 0); /*0x101e0dba*/
for ( i = 1; i < 0x20; ++i ) /*0x101e0dbf*/
sub_101D9C10(result: 0, a2: v3, a3: i); /*0x101e0dc8*/
*(_BYTE *)(v3 + 21) = 1; /*0x101e0dd3*/
}
}
while ( *(_BYTE *)(v3 + 439) == 0 ); /*0x101e0ddf*/
v11 = *(_BYTE *)(v3 + 439); /*0x101e0de1*/
if ( v11 != 0 ) /*0x101e0de9*/
{
*(_BYTE *)(v3 + 439) = v11 - 1; /*0x101e0ded*/
v5 = (_DWORD *)(v3 + 20 * *(unsigned __int8 *)(v3 + 440) + 28952); /*0x101e0dfd*/
goto LABEL_27; /*0x101e0dfd*/
}
return 0; /*0x101e0e48*/
}
}
