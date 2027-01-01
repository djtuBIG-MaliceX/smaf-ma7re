// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101388F0
// address: 0x101388f0
// end: 0x10138ada
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101388F0(_WORD *a1, int a2)
{
_WORD *v2; // edx
int v3; // eax
int i; // ebx
__int16 j; // cx
__int16 v6; // ax
_WORD *v7; // edx
__int16 v8; // bx
int k; // edi
int v10; // eax
int v11; // esi
int v12; // eax
int v13; // ecx
int v14; // eax
int v15; // ecx
int v16; // edi
int v17; // ebx
int result; // eax
int v19; // ebx
_WORD *v20; // esi
char *v21; // edi
int v22; // ebp
int v23; // eax
int v24; // ecx
__int16 v25; // dx
_WORD v26[2]; // [esp+Ch] [ebp-Ch] BYREF
__int16 v27; // [esp+10h] [ebp-8h]

v2 = v26; /*0x101388ff*/
v3 = (int)v26; /*0x10138909*/
for ( i = 3; i != 0; --i ) /*0x1013890d*/
{
LOWORD(v3) = *(_WORD *)((char *)v2 + a2 - (_DWORD)v26); /*0x10138912*/
if ( (_WORD)v3 != 0 ) /*0x10138919*/
{
if ( (__int16)v3 <= 0 ) /*0x10138922*/
{
for ( j = 0; (v3 & 0x4000) != 0; ++j ) /*0x10138944*/
v3 *= 2; /*0x10138946*/
}
else
{
for ( j = 0; (v3 & 0x4000) == 0; ++j ) /*0x10138929*/
v3 *= 2; /*0x10138930*/
}
*v2 = j; /*0x1013894e*/
}
else
{
*v2 = 15; /*0x1013891b*/
}
++v2; /*0x10138951*/
}
v6 = v26[1]; /*0x10138957*/
if ( v26[1] >= v27 ) /*0x10138962*/
v6 = v27; /*0x10138964*/
if ( v26[0] < v6 ) /*0x1013896d*/
v6 = v26[0]; /*0x1013896f*/
v7 = v26; /*0x10138971*/
v8 = v6 - 1; /*0x10138977*/
for ( k = 3; k != 0; --k ) /*0x1013897c*/
{
v10 = *(unsigned __int16 *)((char *)v7 + a2 - (_DWORD)v26); /*0x10138986*/
if ( v8 >= 0 ) /*0x1013898c*/
v10 <<= v8; /*0x10138995*/
else
LOWORD(v10) = (__int16)v10 >> -(char)v8; /*0x10138990*/
*v7++ = v10; /*0x10138997*/
}
v11 = v27 * v27 + v26[1] * v26[1] + v26[0] * v26[0]; /*0x101389be*/
v12 = v11; /*0x101389c2*/
if ( v11 <= 0 ) /*0x101389c4*/
{
if ( v11 >= 0 ) /*0x101389de*/
{
v14 = 0; /*0x101389fe*/
}
else
{
v15 = 0; /*0x101389e0*/
if ( (v11 & 0x40000000) != 0 ) /*0x101389e8*/
{
do /*0x101389f8*/
{
v12 *= 2; /*0x101389f0*/
++v15; /*0x101389f2*/
}
while ( (v12 & 0x40000000) != 0 ); /*0x101389f8*/
}
v14 = v15; /*0x101389fa*/
}
}
else
{
v13 = 0; /*0x101389c6*/
if ( (v11 & 0x40000000) == 0 ) /*0x101389ce*/
{
do /*0x101389d8*/
{
v12 *= 2; /*0x101389d0*/
++v13; /*0x101389d2*/
}
while ( (v12 & 0x40000000) == 0 ); /*0x101389d8*/
}
v14 = v13; /*0x101389da*/
}
if ( v11 != 0 ) /*0x10138a02*/
{
v16 = v11 >> ((31 - v14) >> 1); /*0x10138a0f*/
v17 = 0; /*0x10138a11*/
do /*0x10138a2b*/
{
if ( (unsigned __int16)(((__int16)v16 + v11 / (__int16)v16) >> 1) == (_WORD)v16 ) /*0x10138a22*/
break; /*0x10138a22*/
++v17; /*0x10138a24*/
v16 = ((__int16)v16 + v11 / (__int16)v16) >> 1; /*0x10138a29*/
}
while ( (__int16)v17 < 6 ); /*0x10138a2b*/
if ( (_WORD)v16 != 0 ) /*0x10138a30*/
{
v19 = (__int16)v16; /*0x10138a52*/
v20 = a1; /*0x10138a5a*/
v21 = (char *)((char *)v26 - (char *)a1); /*0x10138a5c*/
v22 = 3; /*0x10138a5e*/
while ( 1 ) /*0x10138a6b*/
{
v23 = (*(__int16 *)((char *)v20 + (_DWORD)v21) << 14) / v19; /*0x10138a6b*/
if ( (_WORD)v23 != 0 ) /*0x10138a70*/
break; /*0x10138a70*/
result = 0; /*0x10138a72*/
LABEL_48:
*v20++ = result; /*0x10138ac0*/
if ( --v22 == 0 ) /*0x10138ac7*/
return result; /*0x10138ac7*/
}
v24 = (*(__int16 *)((char *)v20 + (_DWORD)v21) << 14) / v19; /*0x10138a79*/
if ( (__int16)v23 <= 0 ) /*0x10138a7b*/
{
v25 = 0; /*0x10138a90*/
if ( (v23 & 0x4000) != 0 ) /*0x10138a95*/
{
do /*0x10138a9d*/
{
v24 *= 2; /*0x10138a97*/
++v25; /*0x10138a99*/
}
while ( (v24 & 0x4000) != 0 ); /*0x10138a9d*/
LABEL_45:
if ( v25 >= 1 ) /*0x10138aa3*/
{
result = 2 * v23; /*0x10138abe*/
goto LABEL_48; /*0x10138abe*/
}
}
}
else
{
v25 = 0; /*0x10138a7d*/
if ( (v23 & 0x4000) == 0 ) /*0x10138a82*/
{
do /*0x10138a8a*/
{
v24 *= 2; /*0x10138a84*/
++v25; /*0x10138a86*/
}
while ( (v24 & 0x4000) == 0 ); /*0x10138a8a*/
goto LABEL_45; /*0x10138a8a*/
}
}
result = (unsigned __int16)(((__int16)v23 <= 0) - 1) - 0x8000; /*0x10138aa5*/
goto LABEL_48; /*0x10138abc*/
}
}
*(_DWORD *)a1 = 0; /*0x10138a39*/
a1[2] = 0; /*0x10138a3c*/
return (int)a1; /*0x10138a36*/
}
