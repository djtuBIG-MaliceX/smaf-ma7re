// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1020B2D0
// address: 0x1020b2d0
// end: 0x1020b76e
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1020B2D0(_BYTE *a1, int a2)
{
int v2; // esi
_BYTE *v3; // edi
unsigned __int8 v4; // al
int v5; // edx
int v6; // ecx
int v7; // eax
int v8; // ebx
char *v9; // esi
unsigned int v10; // ebp
int v11; // ebx
int v12; // edi
unsigned int v13; // eax
int v14; // ecx
int v15; // ecx
int v16; // eax
int v17; // eax
bool v18; // zf
int v19; // eax
int v20; // ecx
int v21; // eax
__int16 v22; // ax
unsigned int v23; // edx
char *v24; // esi
unsigned int v25; // ebp
int v26; // ebx
__int16 *v27; // edi
unsigned int v28; // eax
int v29; // ecx
int v30; // ecx
int v31; // ecx
int v32; // eax
int v33; // ecx
int v34; // eax
__int16 v35; // ax
unsigned int v37; // [esp+8h] [ebp-1Ch]
unsigned int v38; // [esp+8h] [ebp-1Ch]
unsigned int v39; // [esp+Ch] [ebp-18h]
unsigned int v40; // [esp+Ch] [ebp-18h]
int v41; // [esp+10h] [ebp-14h]
int v42; // [esp+10h] [ebp-14h]
_BYTE *v43; // [esp+14h] [ebp-10h]
int v44; // [esp+18h] [ebp-Ch]
int v45; // [esp+1Ch] [ebp-8h]
int v46; // [esp+1Ch] [ebp-8h]
int v47; // [esp+20h] [ebp-4h]
int v48; // [esp+20h] [ebp-4h]
int *v49; // [esp+28h] [ebp+4h]

v2 = a2; /*0x1020b2d4*/
v3 = a1; /*0x1020b2d9*/
if ( *a1 == 0 ) /*0x1020b2e0*/
return 0; /*0x1020b2e0*/
v4 = byte_1078E468; /*0x1020b2e6*/
v5 = (unsigned __int8)a1[1]; /*0x1020b2ed*/
if ( (unsigned __int8)byte_1078E468 >= 6u ) /*0x1020b2f1*/
{
v4 = 4; /*0x1020b2f3*/
byte_1078E468 = 4; /*0x1020b2f5*/
}
if ( byte_1078F116 == 1 ) /*0x1020b308*/
{
v6 = word_10674BC0[3 * v4]; /*0x1020b30d*/
}
else if ( byte_1078F116 == byte_1078F0F8 ) /*0x1020b31d*/
{
v6 = word_10674BC4[3 * v4]; /*0x1020b322*/
}
else
{
v6 = word_10674BC2[3 * v4]; /*0x1020b32f*/
}
v7 = v6 + dword_1078F110; /*0x1020b33c*/
v44 = v6; /*0x1020b343*/
if ( v6 + dword_1078F110 <= 0x1FFF ) /*0x1020b347*/
{
if ( v7 < -8192 ) /*0x1020b355*/
LOWORD(v7) = -8192; /*0x1020b357*/
}
else
{
LOWORD(v7) = 0x1FFF; /*0x1020b349*/
}
v8 = 1; /*0x1020b35e*/
*(_BYTE *)(a2 + 16) = 0; /*0x1020b363*/
*(_WORD *)(a2 + 18) = v7; /*0x1020b367*/
v37 = 1; /*0x1020b36b*/
if ( v5 != 0 ) /*0x1020b36f*/
{
v43 = a1 + 12; /*0x1020b378*/
v47 = v5; /*0x1020b37c*/
do /*0x1020b500*/
{
v45 = *(_DWORD *)v43; /*0x1020b389*/
v9 = &byte_10674AC0[18 * (unsigned __int8)*(v43 - 8)]; /*0x1020b3a0*/
v10 = 0; /*0x1020b3a7*/
v41 = (unsigned __int8)v43[4]; /*0x1020b3ab*/
v39 = (unsigned __int8)*v9; /*0x1020b3af*/
if ( *v9 != 0 ) /*0x1020b3b3*/
{
v11 = 127 * *((_DWORD *)v43 - 1); /*0x1020b3c3*/
v12 = a2 + 4 * v37 + 14; /*0x1020b3c6*/
do /*0x1020b48e*/
{
if ( *(_DWORD *)a2 != 0 ) /*0x1020b3e4*/
{
v13 = (v11 + v45 * (unsigned int)(unsigned __int8)v9[4 * v10 + 2]) / *(_DWORD *)a2; /*0x1020b3ec*/
if ( v13 > 0x7F ) /*0x1020b3f1*/
LOBYTE(v13) = 127; /*0x1020b3f3*/
}
else
{
LOBYTE(v13) = 0; /*0x1020b3e6*/
}
v14 = v44 + v41 * *(__int16 *)&v9[4 * v10 + 4]; /*0x1020b402*/
if ( v14 <= 69300 ) /*0x1020b40c*/
{
if ( v14 < -69300 ) /*0x1020b41b*/
v14 = -69300; /*0x1020b41d*/
}
else
{
v14 = 69300; /*0x1020b40e*/
}
if ( v37 <= 0x7F ) /*0x1020b427*/
{
v15 = dword_1078F110 + v14; /*0x1020b42f*/
if ( v15 <= 0x1FFF ) /*0x1020b437*/
{
if ( v15 < -8192 ) /*0x1020b446*/
LOWORD(v15) = -8192; /*0x1020b448*/
}
else
{
LOWORD(v15) = 0x1FFF; /*0x1020b439*/
}
if ( v37 == 0 || *(_BYTE *)(v12 - 2) != (_BYTE)v13 || *(_WORD *)v12 != (_WORD)v15 ) /*0x1020b45d*/
{
*(_WORD *)(v12 + 4) = v15; /*0x1020b45f*/
*(_BYTE *)(v12 + 2) = v13; /*0x1020b468*/
++v37; /*0x1020b46b*/
v12 += 4; /*0x1020b46f*/
}
}
if ( *(v43 - 8) == 0 ) /*0x1020b47b*/
dword_1078F110 = 0; /*0x1020b47d*/
++v10; /*0x1020b48b*/
}
while ( v10 < v39 ); /*0x1020b48e*/
if ( v39 != 0 ) /*0x1020b496*/
{
v16 = v41 * *(__int16 *)&v9[4 * v39]; /*0x1020b49c*/
if ( v16 <= 69300 ) /*0x1020b4a6*/
{
if ( v16 < -69300 ) /*0x1020b4b4*/
v16 = -69300; /*0x1020b4b6*/
}
else
{
v16 = 69300; /*0x1020b4a8*/
}
v17 = dword_1078F110 + v16; /*0x1020b4c1*/
if ( v17 <= 69300 ) /*0x1020b4c8*/
{
dword_1078F110 = -69300; /*0x1020b4db*/
if ( v17 >= -69300 ) /*0x1020b4e5*/
dword_1078F110 = v17; /*0x1020b4e7*/
}
else
{
dword_1078F110 = 69300; /*0x1020b4ca*/
}
}
}
v18 = v47 == 1; /*0x1020b4f7*/
v43 += 16; /*0x1020b4f8*/
--v47; /*0x1020b4fc*/
}
while ( !v18 ); /*0x1020b500*/
v8 = v37; /*0x1020b506*/
v3 = a1; /*0x1020b50d*/
v2 = a2; /*0x1020b511*/
if ( v37 >= 0x7F ) /*0x1020b515*/
goto LABEL_55; /*0x1020b515*/
v6 = v44; /*0x1020b517*/
}
if ( *(_BYTE *)(v2 + 4 * v8 + 12) != 127 ) /*0x1020b520*/
{
v19 = dword_1078F110 + v6; /*0x1020b528*/
if ( dword_1078F110 + v6 <= 0x1FFF ) /*0x1020b530*/
{
if ( v19 < -8192 ) /*0x1020b53e*/
LOWORD(v19) = -8192; /*0x1020b540*/
}
else
{
LOWORD(v19) = 0x1FFF; /*0x1020b532*/
}
*(_BYTE *)(v2 + 4 * v8 + 16) = 127; /*0x1020b545*/
*(_WORD *)(v2 + 4 * v8 + 18) = v19; /*0x1020b54a*/
LOBYTE(v8) = v8 + 1; /*0x1020b54f*/
}
LABEL_55:
*(_BYTE *)(v2 + 14) = v8; /*0x1020b550*/
v20 = (unsigned __int8)v3[2052]; /*0x1020b55a*/
v21 = word_1078F114 + 96; /*0x1020b561*/
if ( v21 <= 127 )
v22 = v21 < 0 ? 0 : v21;
else
v22 = 127; /*0x1020b569*/
v23 = 1; /*0x1020b57c*/
*(_BYTE *)(v2 + 530) = 0; /*0x1020b581*/
*(_WORD *)(v2 + 532) = v22; /*0x1020b588*/
v38 = 1; /*0x1020b58f*/
if ( v20 == 0 ) /*0x1020b593*/
goto LABEL_94; /*0x1020b593*/
v49 = (int *)(v3 + 2064); /*0x1020b59f*/
v48 = v20; /*0x1020b5a3*/
do
{
v46 = *v49; /*0x1020b5b0*/
v24 = &byte_10674B40[18 * *((unsigned __int8 *)v49 - 8)]; /*0x1020b5bf*/
v42 = *((unsigned __int8 *)v49 + 4); /*0x1020b5c6*/
v25 = 0; /*0x1020b5cd*/
v40 = (unsigned __int8)*v24; /*0x1020b5d1*/
if ( *v24 != 0 )
{
v26 = 127 * *(v49 - 1); /*0x1020b5e1*/
v27 = (__int16 *)(a2 + 4 * v23 + 528); /*0x1020b5e4*/
do
{
if ( *(_DWORD *)a2 != 0 ) /*0x1020b604*/
{
v28 = (v26 + v46 * (unsigned int)(unsigned __int8)v24[4 * v25 + 2]) / *(_DWORD *)a2; /*0x1020b60c*/
if ( v28 > 0x7F ) /*0x1020b611*/
v28 = 127; /*0x1020b613*/
}
else
{
v28 = 0; /*0x1020b606*/
}
v29 = v42 * *(__int16 *)&v24[4 * v25 + 4]; /*0x1020b61d*/
if ( v29 <= 99 ) /*0x1020b625*/
{
if ( v29 < -99 ) /*0x1020b631*/
v29 = -99; /*0x1020b633*/
}
else
{
v29 = 99; /*0x1020b627*/
}
if ( v38 <= 0x7F )
{
v30 = word_1078F114 + v29 + 96; /*0x1020b646*/
v31 = v30 <= 127 ? (v30 < 0 ? 0 : v30) : 127;
if ( v38 == 0 || *((unsigned __int8 *)v27 - 2) != v28 || *v27 != v31 ) /*0x1020b675*/
{
v27[2] = v31; /*0x1020b677*/
*((_BYTE *)v27 + 2) = v28; /*0x1020b680*/
++v38; /*0x1020b683*/
v27 += 2; /*0x1020b687*/
}
}
if ( *((_BYTE *)v49 - 8) == 0 ) /*0x1020b693*/
word_1078F114 = 0; /*0x1020b695*/
++v25; /*0x1020b6a2*/
}
while ( v25 < v40 );
if ( v40 != 0 ) /*0x1020b6ad*/
{
v32 = v42 * *(__int16 *)&v24[4 * v40]; /*0x1020b6b3*/
if ( v32 <= 99 ) /*0x1020b6bb*/
{
if ( v32 < -99 ) /*0x1020b6c7*/
v32 = -99; /*0x1020b6c9*/
}
else
{
v32 = 99; /*0x1020b6bd*/
}
v33 = v32 + word_1078F114; /*0x1020b6d5*/
if ( v33 <= 99 ) /*0x1020b6da*/
{
if ( v33 < -99 ) /*0x1020b6e6*/
LOWORD(v33) = -99; /*0x1020b6e8*/
}
else
{
LOWORD(v33) = 99; /*0x1020b6dc*/
}
word_1078F114 = v33; /*0x1020b6ed*/
}
v23 = v38; /*0x1020b6f4*/
}
v18 = v48 == 1; /*0x1020b703*/
v49 += 4; /*0x1020b704*/
--v48; /*0x1020b708*/
}
while ( !v18 );
if ( v23 < 0x7F )
{
LABEL_94:
if ( *(_BYTE *)(a2 + 4 * v23 + 526) != 127 )
{
v34 = word_1078F114 + 96; /*0x1020b72c*/
if ( v34 <= 127 )
v35 = v34 < 0 ? 0 : v34;
else
v35 = 127; /*0x1020b734*/
*(_BYTE *)(a2 + 4 * v23 + 530) = 127; /*0x1020b749*/
*(_WORD *)(a2 + 4 * v23 + 532) = v35; /*0x1020b751*/
LOBYTE(v23) = v23 + 1; /*0x1020b759*/
}
}
*(_BYTE *)(a2 + 528) = v23; /*0x1020b75f*/
return 0; /*0x1020b766*/
}
