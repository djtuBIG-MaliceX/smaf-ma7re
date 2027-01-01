// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101B5210
// address: 0x101b5210
// end: 0x101b54df
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101B5210(int a1, int a2)
{
int v2; // edi
CWnd *v3; // ecx
int v5; // edi
int v6; // edx
char v7; // al
int v8; // eax
int v9; // edi
int v10; // eax
unsigned int v11; // edx
unsigned int v12; // eax
int v13; // ebp
int v14; // ebx
__int16 v15; // bp
int v16; // eax
__int16 v17; // cx
char v18; // dl
int v19; // ecx
int v20; // edx
_BYTE *v21; // esi
int v22; // [esp+8h] [ebp-24h] BYREF
int v23; // [esp+Ch] [ebp-20h]
int v24; // [esp+10h] [ebp-1Ch]
int v25; // [esp+14h] [ebp-18h]
__int16 v26; // [esp+18h] [ebp-14h] BYREF
char v27; // [esp+1Ah] [ebp-12h]
char v28; // [esp+1Bh] [ebp-11h]
int v29; // [esp+1Ch] [ebp-10h]
int v30; // [esp+20h] [ebp-Ch]
int v31; // [esp+24h] [ebp-8h]

v2 = dword_10787D94; /*0x101b521c*/
v22 = 0; /*0x101b5226*/
v23 = 0; /*0x101b522a*/
v24 = 0; /*0x101b522e*/
sub_10027E70(); /*0x101b5232*/
if ( byte_10787CA0 == 0 || dword_10787DA4 != (CWnd *)1 ) /*0x101b5265*/
{
CWnd::UnlockRenderTarget(this: v3); /*0x101b523f*/
return -8; /*0x101b5257*/
}
if ( a1 != 1 || a2 == 0 ) /*0x101b52a8*/
goto LABEL_5; /*0x101b52a8*/
if ( dword_10787D9C != (CWnd *)12 ) /*0x101b52cd*/
{
if ( dword_10787D9C == (CWnd *)1 ) /*0x101b542b*/
{
v16 = sub_101CFFE0(a1: dword_10787DB0, a2: 65546, a3: a2); /*0x101b5439*/
}
else
{
if ( dword_10787D9C != (CWnd *)10 && dword_10787D9C != (CWnd *)11 ) /*0x101b5448*/
{
v17 = *(_WORD *)a2; /*0x101b544d*/
v18 = *(_BYTE *)(a2 + 2); /*0x101b5450*/
v28 = *(_BYTE *)(a2 + 3); /*0x101b5453*/
v26 = v17; /*0x101b545d*/
v19 = *(_DWORD *)(a2 + 4); /*0x101b5462*/
v27 = v18; /*0x101b5465*/
v20 = *(_DWORD *)(a2 + 8); /*0x101b5469*/
v29 = v19; /*0x101b5473*/
v30 = v20; /*0x101b5477*/
v9 = sub_101CB9A0(a1: 2304, a2: 10, a3: 0, a4: (int)&v26); /*0x101b5480*/
if ( v9 < 0 ) /*0x101b5487*/
goto LABEL_58; /*0x101b5487*/
v9 = v31; /*0x101b5489*/
goto LABEL_52; /*0x101b548d*/
}
v16 = sub_101B3720(a1: a2, a2: v2, a3: dword_10787DA8, a4: dword_10787DAC); /*0x101b549e*/
}
goto LABEL_51; /*0x101b543e*/
}
v5 = *(_DWORD *)(a2 + 4); /*0x101b52d3*/
if ( v5 == 0 || (v6 = *(_DWORD *)(a2 + 8)) == 0 ) /*0x101b52df*/
{
LABEL_5:
CWnd::UnlockRenderTarget(this: v3); /*0x101b5287*/
return -2; /*0x101b52a0*/
}
v7 = *(_BYTE *)(a2 + 2); /*0x101b52e1*/
if ( v7 != 83 || (LOBYTE(v3) = *(_BYTE *)(a2 + 3), (_BYTE)v3 != 84) ) /*0x101b52ee*/
{
if ( v7 != 67 ) /*0x101b52f2*/
goto LABEL_61; /*0x101b52f2*/
LOBYTE(v3) = *(_BYTE *)(a2 + 3); /*0x101b52f4*/
if ( (_BYTE)v3 == 82 ) /*0x101b52fa*/
goto LABEL_15; /*0x101b52fa*/
LOBYTE(v3) = *(_BYTE *)(a2 + 3); /*0x101b534e*/
if ( (_BYTE)v3 != 52 ) /*0x101b5354*/
{
LABEL_61:
if ( v7 != 87 || (LOBYTE(v3) = *(_BYTE *)(a2 + 3), (_BYTE)v3 != 55) ) /*0x101b5360*/
{
if ( v7 != 76 || (LOBYTE(v3) = *(_BYTE *)(a2 + 3), (_BYTE)v3 != 68) ) /*0x101b53d8*/
{
if ( v7 != 86 || (LOBYTE(v3) = *(_BYTE *)(a2 + 3), (_BYTE)v3 != 66) ) /*0x101b53e4*/
{
if ( v7 != 75 ) /*0x101b53e8*/
goto LABEL_57; /*0x101b53e8*/
LOBYTE(v3) = *(_BYTE *)(a2 + 3); /*0x101b53ee*/
if ( (_BYTE)v3 != 67 ) /*0x101b53f4*/
goto LABEL_57; /*0x101b53f4*/
}
}
v15 = *(_WORD *)a2; /*0x101b53fa*/
v30 = *(_DWORD *)(a2 + 8); /*0x101b53fd*/
v26 = v15; /*0x101b540e*/
v27 = v7; /*0x101b5413*/
v28 = (char)v3; /*0x101b5417*/
v29 = v5; /*0x101b541b*/
v16 = sub_101CB9A0(a1: 2304, a2: 10, a3: 0, a4: (int)&v26); /*0x101b541f*/
LABEL_51:
v9 = v16; /*0x101b54a6*/
LABEL_52:
if ( v9 < 0 ) /*0x101b54aa*/
goto LABEL_58; /*0x101b54aa*/
if ( *(_BYTE *)(a2 + 2) != 72 ) /*0x101b54b0*/
goto LABEL_58; /*0x101b54b0*/
if ( *(_BYTE *)(a2 + 3) != 86 ) /*0x101b54b6*/
goto LABEL_58; /*0x101b54b6*/
v21 = *(_BYTE **)(a2 + 4); /*0x101b54b8*/
if ( *v21 != 16 ) /*0x101b54be*/
goto LABEL_58; /*0x101b54be*/
*v21 = 0; /*0x101b54c0*/
goto LABEL_57; /*0x101b54c0*/
}
}
if ( v7 == 67 && (_BYTE)v3 == 52 ) /*0x101b5369*/
v10 = sub_101CF940(a1: dword_107896A4, a2: 0, a3: 0, a4: 0); /*0x101b536e*/
else
v10 = sub_101CF940(a1: dword_107896A4, a2: 6, a3: 0, a4: 0); /*0x101b5379*/
if ( v10 >= 0 ) /*0x101b5383*/
{
v11 = *(_DWORD *)(a2 + 8); /*0x101b5389*/
v25 = v10; /*0x101b538f*/
if ( v11 >= 4 ) /*0x101b5393*/
{
v11 = 4; /*0x101b539a*/
v9 = 4; /*0x101b539f*/
}
else
{
v9 = -1; /*0x101b5395*/
}
v12 = 0; /*0x101b53a1*/
if ( v11 != 0 ) /*0x101b53a5*/
{
v13 = 0; /*0x101b53ab*/
do /*0x101b53c5*/
{
v14 = v25 >> v13; /*0x101b53b6*/
v3 = *(CWnd **)(a2 + 4); /*0x101b53b8*/
++v12; /*0x101b53bb*/
v13 += 8; /*0x101b53bc*/
*((_BYTE *)v3 + v12 - 1) = v14; /*0x101b53c1*/
}
while ( v12 < v11 ); /*0x101b53c5*/
}
goto LABEL_52; /*0x101b53c5*/
}
LABEL_57:
v9 = -21; /*0x101b54c2*/
goto LABEL_58; /*0x101b54c2*/
}
LABEL_15:
v22 = 0; /*0x101b52fc*/
v23 = v5; /*0x101b5302*/
v24 = v6; /*0x101b5306*/
if ( v7 == 83 && (_BYTE)v3 == 84 ) /*0x101b530f*/
v8 = sub_101CF940(a1: dword_107896A4, a2: 1, a3: 8, a4: &v22); /*0x101b5318*/
else
v8 = sub_101CF940(a1: dword_107896A4, a2: 1, a3: 9, a4: &v22); /*0x101b5327*/
v9 = v8; /*0x101b532c*/
if ( v8 <= 0 ) /*0x101b5333*/
goto LABEL_57; /*0x101b5333*/
if ( (unsigned int)v8 <= *(_DWORD *)(a2 + 8) ) /*0x101b533c*/
goto LABEL_52; /*0x101b533c*/
v9 = -1; /*0x101b5342*/
LABEL_58:
CWnd::UnlockRenderTarget(this: v3); /*0x101b54c7*/
return v9; /*0x101b5244*/
}
