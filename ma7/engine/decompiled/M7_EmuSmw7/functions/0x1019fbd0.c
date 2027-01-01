// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1019FBD0
// address: 0x1019fbd0
// end: 0x1019fd84
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1019FBD0(int a1)
{
_WORD *v1; // edx
int i; // ebx
int v3; // eax
__int16 j; // cx
__int16 v5; // ax
__int16 v6; // bp
_WORD *v7; // edx
__int16 v8; // bx
int k; // edi
int v10; // eax
int v11; // esi
int v12; // ebx
int v13; // eax
int v14; // ecx
int v15; // eax
int v16; // ecx
int v17; // edi
__int16 v18; // si
int v20; // eax
__int16 v21; // cx
_WORD v22[2]; // [esp+10h] [ebp-8h] BYREF
__int16 v23; // [esp+14h] [ebp-4h]
int v24; // [esp+1Ch] [ebp+4h]

v1 = v22; /*0x1019fbdb*/
for ( i = 3; i != 0; --i ) /*0x1019fbe5*/
{
v3 = *(unsigned __int16 *)((char *)v1 + a1 - (_DWORD)v22); /*0x1019fbf2*/
if ( (__int16)v3 <= 0 ) /*0x1019fbf9*/
{
if ( (v3 & 0x8000u) == 0 ) /*0x1019fc0c*/
{
j = 0; /*0x1019fc1f*/
}
else
{
for ( j = 0; (v3 & 0x4000) != 0; ++j ) /*0x1019fc13*/
v3 *= 2; /*0x1019fc15*/
}
}
else
{
for ( j = 0; (v3 & 0x4000) == 0; ++j ) /*0x1019fc00*/
v3 *= 2; /*0x1019fc02*/
}
*v1++ = j; /*0x1019fc21*/
}
v5 = v22[1]; /*0x1019fc2a*/
if ( v22[1] >= v23 ) /*0x1019fc35*/
v5 = v23; /*0x1019fc37*/
v6 = v22[0]; /*0x1019fc40*/
if ( v22[0] >= v5 ) /*0x1019fc42*/
v6 = v5; /*0x1019fc44*/
v7 = v22; /*0x1019fc46*/
v8 = v6 - 1; /*0x1019fc4c*/
for ( k = 3; k != 0; --k ) /*0x1019fc51*/
{
v10 = *(unsigned __int16 *)((char *)v7 + a1 - (_DWORD)v22); /*0x1019fc5b*/
if ( v8 >= 0 ) /*0x1019fc61*/
v10 <<= v8; /*0x1019fc6a*/
else
LOWORD(v10) = (__int16)v10 >> (1 - v6); /*0x1019fc65*/
*v7++ = v10; /*0x1019fc6c*/
}
v11 = v23 * v23 + v22[1] * v22[1] + v22[0] * v22[0]; /*0x1019fc93*/
v12 = 0; /*0x1019fc95*/
v13 = v11; /*0x1019fc99*/
if ( v11 <= 0 ) /*0x1019fc9b*/
{
if ( v11 >= 0 ) /*0x1019fcb5*/
{
v15 = 0; /*0x1019fccf*/
}
else
{
v16 = 0; /*0x1019fcb7*/
if ( (v11 & 0x40000000) != 0 ) /*0x1019fcbf*/
{
do /*0x1019fcc9*/
{
v13 *= 2; /*0x1019fcc1*/
++v16; /*0x1019fcc3*/
}
while ( (v13 & 0x40000000) != 0 ); /*0x1019fcc9*/
}
v15 = v16; /*0x1019fccb*/
}
}
else
{
v14 = 0; /*0x1019fc9d*/
if ( (v11 & 0x40000000) == 0 ) /*0x1019fca5*/
{
do /*0x1019fcaf*/
{
v13 *= 2; /*0x1019fca7*/
++v14; /*0x1019fca9*/
}
while ( (v13 & 0x40000000) == 0 ); /*0x1019fcaf*/
}
v15 = v14; /*0x1019fcb1*/
}
if ( v11 != 0 ) /*0x1019fcd3*/
{
v17 = v11 >> ((31 - v15) >> 1); /*0x1019fce6*/
do /*0x1019fd00*/
{
if ( (unsigned __int16)(((__int16)v17 + v11 / (__int16)v17) >> 1) == (_WORD)v17 ) /*0x1019fcf7*/
break; /*0x1019fcf7*/
++v12; /*0x1019fcf9*/
v17 = ((__int16)v17 + v11 / (__int16)v17) >> 1; /*0x1019fcfe*/
}
while ( (__int16)v12 < 6 ); /*0x1019fd00*/
v24 = v17; /*0x1019fd02*/
}
else
{
v24 = 0; /*0x1019fcd5*/
}
v18 = (__int16)v24 >> v6; /*0x1019fd0e*/
LOWORD(v24) = (__int16)v24 >> v6; /*0x1019fd14*/
if ( (_WORD)v24 == 0 ) /*0x1019fd19*/
return 0; /*0x1019fd24*/
v20 = v24; /*0x1019fd2c*/
if ( v18 <= 0 ) /*0x1019fd2e*/
{
if ( v18 >= 0 ) /*0x1019fd41*/
return (unsigned __int16)((v18 <= 0) - 1) - 0x8000; /*0x1019fd41*/
v21 = 0; /*0x1019fd43*/
if ( (v24 & 0x4000) == 0 ) /*0x1019fd48*/
return (unsigned __int16)((v18 <= 0) - 1) - 0x8000; /*0x1019fd48*/
do /*0x1019fd56*/
{
v20 *= 2; /*0x1019fd50*/
++v21; /*0x1019fd52*/
}
while ( (v20 & 0x4000) != 0 ); /*0x1019fd56*/
}
else
{
v21 = 0; /*0x1019fd30*/
if ( (v24 & 0x4000) != 0 ) /*0x1019fd35*/
return (unsigned __int16)((v18 <= 0) - 1) - 0x8000; /*0x1019fd78*/
do /*0x1019fd3d*/
{
v20 *= 2; /*0x1019fd37*/
++v21; /*0x1019fd39*/
}
while ( (v20 & 0x4000) == 0 ); /*0x1019fd3d*/
}
if ( v21 < 1 ) /*0x1019fd5c*/
return (unsigned __int16)((v18 <= 0) - 1) - 0x8000; /*0x1019fd5c*/
return 2 * v24; /*0x1019fd1b*/
}
