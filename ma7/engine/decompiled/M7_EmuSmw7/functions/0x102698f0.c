// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_102698F0
// address: 0x102698f0
// end: 0x10269d8c
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_102698F0(_BYTE *a1, int a2)
{
_BYTE *v2; // ebp
_BYTE *v3; // esi
unsigned __int8 v4; // al
int v5; // edx
int v6; // edi
int v7; // eax
int v8; // eax
unsigned int v9; // ecx
int v10; // ebx
_BYTE *v11; // edi
unsigned int v12; // ebp
unsigned int v13; // eax
int v14; // edx
int v15; // eax
int v16; // eax
bool v17; // zf
int v18; // ecx
int v19; // eax
unsigned int v20; // edx
_BYTE *v21; // esi
unsigned int v22; // ebp
int v23; // ebx
unsigned __int8 *v24; // edi
unsigned int v25; // eax
int v26; // ecx
int v27; // ecx
int v28; // eax
int v29; // ecx
int v30; // eax
int v32; // [esp+8h] [ebp-18h]
int v33; // [esp+8h] [ebp-18h]
_BYTE *v34; // [esp+Ch] [ebp-14h]
int v35; // [esp+10h] [ebp-10h]
int *v36; // [esp+10h] [ebp-10h]
unsigned int v37; // [esp+14h] [ebp-Ch]
unsigned int v38; // [esp+14h] [ebp-Ch]
int v39; // [esp+18h] [ebp-8h]
int v40; // [esp+18h] [ebp-8h]
int v41; // [esp+1Ch] [ebp-4h]
int v42; // [esp+1Ch] [ebp-4h]
unsigned int v43; // [esp+24h] [ebp+4h]

v2 = a1; /*0x102698f4*/
v3 = (_BYTE *)a2; /*0x102698fd*/
if ( *a1 == 0 ) /*0x10269901*/
return 0; /*0x10269901*/
v4 = byte_10795D58; /*0x10269907*/
v5 = (unsigned __int8)a1[1]; /*0x1026990e*/
if ( (unsigned __int8)byte_10795D58 >= 6u ) /*0x10269912*/
{
v4 = 4; /*0x10269914*/
byte_10795D58 = 4; /*0x10269916*/
}
if ( byte_107966E6 == 1 ) /*0x10269929*/
{
v6 = word_1073B1B8[3 * v4]; /*0x1026992e*/
}
else if ( byte_107966E6 == byte_107966C8 ) /*0x1026993e*/
{
v6 = word_1073B1BC[3 * v4]; /*0x10269943*/
}
else
{
v6 = word_1073B1BA[3 * v4]; /*0x10269950*/
}
v7 = dword_107966E0 + v6; /*0x1026995e*/
v35 = v6; /*0x10269966*/
if ( dword_107966E0 + v6 > 69300 ) /*0x1026996a*/
{
if ( v7 >= -69300 ) /*0x1026997a*/
v7 = 69300; /*0x10269983*/
else
v7 = -69300; /*0x1026997c*/
}
else if ( v7 < -69300 ) /*0x10269971*/
{
v7 = -69300; /*0x1026997c*/
}
v8 = v7 + 0x2000; /*0x10269988*/
if ( v8 <= 0x3FFF ) /*0x10269992*/
{
if ( v8 < 0 ) /*0x1026999d*/
v8 = 0; /*0x1026999f*/
}
else
{
v8 = 0x3FFF; /*0x10269994*/
}
*(_BYTE *)(a2 + 270) = v8 & 0x7F; /*0x102699ad*/
*(_BYTE *)(a2 + 269) = 0; /*0x102699b3*/
*(_BYTE *)(a2 + 271) = ((unsigned int)v8 >> 7) & 0x7F; /*0x102699ba*/
v9 = 1; /*0x102699c0*/
if ( v5 != 0 ) /*0x102699c5*/
{
v34 = a1 + 12; /*0x102699ce*/
v39 = v5; /*0x102699d2*/
do /*0x10269b31*/
{
v10 = *(_DWORD *)v34; /*0x102699eb*/
v11 = (char *)&unk_1073B0B8 + 18 * (unsigned __int8)*(v34 - 8); /*0x102699f4*/
v32 = (unsigned __int8)v34[4]; /*0x102699fb*/
v12 = 0; /*0x10269a02*/
v37 = (unsigned __int8)*v11; /*0x10269a06*/
if ( *v11 != 0 ) /*0x10269a0a*/
{
v41 = 127 * *((_DWORD *)v34 - 1); /*0x10269a13*/
do /*0x10269aad*/
{
if ( *(_DWORD *)a2 != 0 ) /*0x10269a36*/
{
v13 = (v41 + v10 * (unsigned int)(unsigned __int8)v11[4 * v12 + 2]) / *(_DWORD *)a2; /*0x10269a3e*/
if ( v13 > 0x7F ) /*0x10269a43*/
LOBYTE(v13) = 127; /*0x10269a45*/
}
else
{
LOBYTE(v13) = 0; /*0x10269a38*/
}
v14 = v35 + v32 * *(__int16 *)&v11[4 * v12 + 4]; /*0x10269a54*/
if ( v14 > 69300 ) /*0x10269a5e*/
{
v14 = 69300; /*0x10269a79*/
}
else if ( v14 < -69300 ) /*0x10269a66*/
{
v14 = -69300; /*0x10269a72*/
}
if ( sub_10269830(a1: a2, a2: v9, a3: v13, a4: v14) == 0 ) /*0x10269a8e*/
++v9; /*0x10269a90*/
if ( *(v34 - 8) == 0 ) /*0x10269a9a*/
dword_107966E0 = 0; /*0x10269a9c*/
++v12; /*0x10269aaa*/
}
while ( v12 < v37 ); /*0x10269aad*/
if ( v37 != 0 ) /*0x10269ab5*/
{
v15 = v32 * *(__int16 *)&v11[4 * v37]; /*0x10269abb*/
if ( v15 > 69300 ) /*0x10269ac5*/
{
v15 = 69300; /*0x10269ade*/
}
else if ( v15 < -69300 ) /*0x10269acc*/
{
v15 = -69300; /*0x10269ad7*/
}
v16 = dword_107966E0 + v15; /*0x10269ae9*/
if ( v16 > 69300 ) /*0x10269af0*/
{
dword_107966E0 = 69300; /*0x10269b13*/
}
else if ( v16 < -69300 ) /*0x10269af7*/
{
dword_107966E0 = -69300; /*0x10269b07*/
}
else
{
dword_107966E0 = v16; /*0x10269af9*/
}
}
}
v17 = v39 == 1; /*0x10269b28*/
v34 += 16; /*0x10269b29*/
--v39; /*0x10269b2d*/
}
while ( !v17 ); /*0x10269b31*/
v3 = (_BYTE *)a2; /*0x10269b3a*/
v2 = a1; /*0x10269b3e*/
if ( v9 >= 0x7F ) /*0x10269b42*/
goto LABEL_56; /*0x10269b42*/
v6 = v35; /*0x10269b44*/
}
if ( v3[2 * v9 + 266 + v9] != 127 ) /*0x10269b53*/
{
sub_10269830(a1: (int)v3, a2: v9, a3: 127, a4: v6); /*0x10269b5a*/
LOBYTE(v9) = v9 + 1; /*0x10269b62*/
}
LABEL_56:
v3[268] = v9; /*0x10269b63*/
v18 = (unsigned __int8)v2[2052]; /*0x10269b70*/
v19 = word_107966E4 + 96; /*0x10269b77*/
if ( v19 <= 127 ) /*0x10269b7d*/
{
if ( v19 < 0 ) /*0x10269b88*/
LOBYTE(v19) = 0; /*0x10269b8a*/
}
else
{
LOBYTE(v19) = 127; /*0x10269b7f*/
}
v20 = 1; /*0x10269b8e*/
v3[654] = 0; /*0x10269b93*/
v3[655] = v19; /*0x10269b9a*/
v43 = 1; /*0x10269ba0*/
if ( v18 == 0 ) /*0x10269ba4*/
goto LABEL_103; /*0x10269ba4*/
v36 = (int *)(v2 + 2064); /*0x10269bb0*/
v40 = v18; /*0x10269bb4*/
do /*0x10269d37*/
{
v42 = *v36; /*0x10269bc9*/
v21 = (char *)&unk_1073B138 + 18 * *((unsigned __int8 *)v36 - 8); /*0x10269bd8*/
v33 = *((unsigned __int8 *)v36 + 4); /*0x10269bdf*/
v22 = 0; /*0x10269be6*/
v38 = (unsigned __int8)*v21; /*0x10269bea*/
if ( *v21 != 0 ) /*0x10269bee*/
{
v23 = 127 * *(v36 - 1); /*0x10269bfa*/
v24 = (unsigned __int8 *)(a2 + 2 * v20 + 653); /*0x10269bfd*/
do /*0x10269cc2*/
{
if ( *(_DWORD *)a2 != 0 ) /*0x10269c24*/
{
v25 = (v23 + v42 * (unsigned int)(unsigned __int8)v21[4 * v22 + 2]) / *(_DWORD *)a2; /*0x10269c2c*/
if ( v25 > 0x7F ) /*0x10269c31*/
v25 = 127; /*0x10269c33*/
}
else
{
v25 = 0; /*0x10269c26*/
}
v26 = v33 * *(__int16 *)&v21[4 * v22 + 4]; /*0x10269c3d*/
if ( v26 > 99 ) /*0x10269c45*/
{
v26 = 99; /*0x10269c5a*/
}
else if ( v26 < -99 ) /*0x10269c4a*/
{
v26 = -99; /*0x10269c53*/
}
if ( v43 <= 0x7F ) /*0x10269c64*/
{
v27 = word_107966E4 + v26 + 96; /*0x10269c6d*/
if ( v27 <= 127 ) /*0x10269c74*/
{
if ( v27 < 0 ) /*0x10269c7f*/
v27 = 0; /*0x10269c81*/
}
else
{
v27 = 127; /*0x10269c76*/
}
if ( v43 == 0 || *(v24 - 1) != v25 || *v24 != v27 ) /*0x10269c98*/
{
v24[1] = v25; /*0x10269c9a*/
v24[2] = v27; /*0x10269c9d*/
++v43; /*0x10269ca0*/
v24 += 2; /*0x10269ca4*/
}
}
if ( *((_BYTE *)v36 - 8) == 0 ) /*0x10269cb0*/
word_107966E4 = 0; /*0x10269cb2*/
++v22; /*0x10269cbf*/
}
while ( v22 < v38 ); /*0x10269cc2*/
if ( v38 != 0 ) /*0x10269cca*/
{
v28 = v33 * *(__int16 *)&v21[4 * v38]; /*0x10269cd0*/
if ( v28 > 99 ) /*0x10269cd8*/
{
v28 = 99; /*0x10269ced*/
}
else if ( v28 < -99 ) /*0x10269cdd*/
{
v28 = -99; /*0x10269ce6*/
}
v29 = v28 + word_107966E4; /*0x10269cf9*/
if ( v29 > 99 ) /*0x10269cfe*/
{
LOWORD(v29) = 99; /*0x10269d13*/
}
else if ( v29 < -99 ) /*0x10269d03*/
{
LOWORD(v29) = -99; /*0x10269d0c*/
}
word_107966E4 = v29; /*0x10269d18*/
}
v20 = v43; /*0x10269d1f*/
}
v17 = v40 == 1; /*0x10269d2e*/
v36 += 4; /*0x10269d2f*/
--v40; /*0x10269d33*/
}
while ( !v17 ); /*0x10269d37*/
v3 = (_BYTE *)a2; /*0x10269d40*/
if ( v20 < 0x7F ) /*0x10269d44*/
{
LABEL_103:
if ( v3[2 * v20 + 652] != 127 ) /*0x10269d4e*/
{
v30 = word_107966E4 + 96; /*0x10269d57*/
if ( v30 <= 127 ) /*0x10269d5d*/
{
if ( v30 < 0 ) /*0x10269d68*/
LOBYTE(v30) = 0; /*0x10269d6a*/
}
else
{
LOBYTE(v30) = 127; /*0x10269d5f*/
}
v3[2 * v20 + 654] = 127; /*0x10269d6c*/
v3[2 * v20 + 655] = v30; /*0x10269d74*/
LOBYTE(v20) = v20 + 1; /*0x10269d7b*/
}
}
v3[653] = v20; /*0x10269d7d*/
return 0; /*0x10269d84*/
}
