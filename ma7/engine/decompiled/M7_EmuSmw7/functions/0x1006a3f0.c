// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1006A3F0
// address: 0x1006a3f0
// end: 0x1006a5ce
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1006A3F0(_WORD *a1, int a2)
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
_WORD v26[2]; // [esp+Ch] [ebp-8h] BYREF
__int16 v27; // [esp+10h] [ebp-4h]

v2 = v26; /*0x1006a3fa*/
v3 = (int)v26; /*0x1006a400*/
for ( i = 3; i != 0; --i ) /*0x1006a404*/
{
LOWORD(v3) = *(_WORD *)((char *)v2 + a2 - (_DWORD)v26); /*0x1006a410*/
if ( (_WORD)v3 != 0 ) /*0x1006a417*/
{
if ( (__int16)v3 <= 0 ) /*0x1006a420*/
{
for ( j = 0; (v3 & 0x4000) != 0; ++j ) /*0x1006a444*/
v3 *= 2; /*0x1006a446*/
}
else
{
for ( j = 0; (v3 & 0x4000) == 0; ++j ) /*0x1006a427*/
v3 *= 2; /*0x1006a430*/
}
*v2 = j; /*0x1006a44e*/
}
else
{
*v2 = 15; /*0x1006a419*/
}
++v2; /*0x1006a451*/
}
v6 = v26[1]; /*0x1006a457*/
if ( v26[1] >= v27 ) /*0x1006a462*/
v6 = v27; /*0x1006a464*/
if ( v26[0] < v6 ) /*0x1006a46d*/
v6 = v26[0]; /*0x1006a46f*/
v7 = v26; /*0x1006a471*/
v8 = v6 - 1; /*0x1006a477*/
for ( k = 3; k != 0; --k ) /*0x1006a47c*/
{
v10 = *(unsigned __int16 *)((char *)v7 + a2 - (_DWORD)v26); /*0x1006a486*/
if ( v8 >= 0 ) /*0x1006a48c*/
v10 <<= v8; /*0x1006a495*/
else
LOWORD(v10) = (__int16)v10 >> -(char)v8; /*0x1006a490*/
*v7++ = v10; /*0x1006a497*/
}
v11 = v27 * v27 + v26[1] * v26[1] + v26[0] * v26[0]; /*0x1006a4be*/
v12 = v11; /*0x1006a4c2*/
if ( v11 <= 0 ) /*0x1006a4c4*/
{
if ( v11 >= 0 ) /*0x1006a4de*/
{
v14 = 0; /*0x1006a4fe*/
}
else
{
v15 = 0; /*0x1006a4e0*/
if ( (v11 & 0x40000000) != 0 ) /*0x1006a4e8*/
{
do /*0x1006a4f8*/
{
v12 *= 2; /*0x1006a4f0*/
++v15; /*0x1006a4f2*/
}
while ( (v12 & 0x40000000) != 0 ); /*0x1006a4f8*/
}
v14 = v15; /*0x1006a4fa*/
}
}
else
{
v13 = 0; /*0x1006a4c6*/
if ( (v11 & 0x40000000) == 0 ) /*0x1006a4ce*/
{
do /*0x1006a4d8*/
{
v12 *= 2; /*0x1006a4d0*/
++v13; /*0x1006a4d2*/
}
while ( (v12 & 0x40000000) == 0 ); /*0x1006a4d8*/
}
v14 = v13; /*0x1006a4da*/
}
if ( v11 != 0 ) /*0x1006a502*/
{
v16 = v11 >> ((31 - v14) >> 1); /*0x1006a50f*/
v17 = 0; /*0x1006a511*/
do /*0x1006a52b*/
{
if ( (unsigned __int16)(((__int16)v16 + v11 / (__int16)v16) >> 1) == (_WORD)v16 ) /*0x1006a522*/
break; /*0x1006a522*/
++v17; /*0x1006a524*/
v16 = ((__int16)v16 + v11 / (__int16)v16) >> 1; /*0x1006a529*/
}
while ( (__int16)v17 < 6 ); /*0x1006a52b*/
if ( (_WORD)v16 != 0 ) /*0x1006a530*/
{
v19 = (__int16)v16; /*0x1006a549*/
v20 = a1; /*0x1006a551*/
v21 = (char *)((char *)v26 - (char *)a1); /*0x1006a553*/
v22 = 3; /*0x1006a555*/
while ( 1 ) /*0x1006a568*/
{
v23 = (*(__int16 *)((char *)v20 + (_DWORD)v21) << 14) / v19; /*0x1006a568*/
if ( (_WORD)v23 != 0 ) /*0x1006a56d*/
break; /*0x1006a56d*/
result = 0; /*0x1006a56f*/
LABEL_48:
*v20++ = result; /*0x1006a5bd*/
if ( --v22 == 0 ) /*0x1006a5c4*/
return result; /*0x1006a5c4*/
}
v24 = (*(__int16 *)((char *)v20 + (_DWORD)v21) << 14) / v19; /*0x1006a576*/
if ( (__int16)v23 <= 0 ) /*0x1006a578*/
{
v25 = 0; /*0x1006a58d*/
if ( (v23 & 0x4000) != 0 ) /*0x1006a592*/
{
do /*0x1006a59a*/
{
v24 *= 2; /*0x1006a594*/
++v25; /*0x1006a596*/
}
while ( (v24 & 0x4000) != 0 ); /*0x1006a59a*/
LABEL_45:
if ( v25 >= 1 ) /*0x1006a5a0*/
{
result = 2 * v23; /*0x1006a5bb*/
goto LABEL_48; /*0x1006a5bb*/
}
}
}
else
{
v25 = 0; /*0x1006a57a*/
if ( (v23 & 0x4000) == 0 ) /*0x1006a57f*/
{
do /*0x1006a587*/
{
v24 *= 2; /*0x1006a581*/
++v25; /*0x1006a583*/
}
while ( (v24 & 0x4000) == 0 ); /*0x1006a587*/
goto LABEL_45; /*0x1006a587*/
}
}
result = (unsigned __int16)(((__int16)v23 <= 0) - 1) - 0x8000; /*0x1006a5a2*/
goto LABEL_48; /*0x1006a5b9*/
}
}
*(_DWORD *)a1 = 0; /*0x1006a539*/
a1[2] = 0; /*0x1006a53c*/
return (int)a1; /*0x1006a536*/
}
