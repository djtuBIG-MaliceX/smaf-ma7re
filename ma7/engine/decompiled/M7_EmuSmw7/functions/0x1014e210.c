// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1014E210
// address: 0x1014e210
// end: 0x1014e4b6
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1014E210(int a1, int a2)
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
int v22; // [esp+8h] [ebp-20h]
int v23; // [esp+Ch] [ebp-1Ch] BYREF
int v24; // [esp+10h] [ebp-18h]
int v25; // [esp+14h] [ebp-14h]
__int16 v26; // [esp+18h] [ebp-10h] BYREF
char v27; // [esp+1Ah] [ebp-Eh]
char v28; // [esp+1Bh] [ebp-Dh]
int v29; // [esp+1Ch] [ebp-Ch]
int v30; // [esp+20h] [ebp-8h]
int v31; // [esp+24h] [ebp-4h]

v2 = dword_1077FABC; /*0x1014e217*/
v23 = 0; /*0x1014e21d*/
v24 = 0; /*0x1014e221*/
v25 = 0; /*0x1014e225*/
sub_10027E70(); /*0x1014e229*/
if ( byte_1077F9C8 == 0 || dword_1077FACC != (CWnd *)1 ) /*0x1014e253*/
{
CWnd::UnlockRenderTarget(this: v3); /*0x1014e236*/
return -8; /*0x1014e245*/
}
if ( a1 != 1 || a2 == 0 ) /*0x1014e284*/
goto LABEL_5; /*0x1014e284*/
if ( dword_1077FAC4 == (CWnd *)12 ) /*0x1014e2a0*/
{
v5 = *(_DWORD *)(a2 + 4); /*0x1014e2a6*/
if ( v5 == 0 || (v6 = *(_DWORD *)(a2 + 8)) == 0 ) /*0x1014e2b2*/
{
LABEL_5:
CWnd::UnlockRenderTarget(this: v3); /*0x1014e26c*/
return -2; /*0x1014e27c*/
}
v7 = *(_BYTE *)(a2 + 2); /*0x1014e2b4*/
if ( v7 == 83 ) /*0x1014e2b9*/
{
LOBYTE(v3) = *(_BYTE *)(a2 + 3); /*0x1014e2bb*/
if ( (_BYTE)v3 == 84 ) /*0x1014e2c1*/
{
LABEL_15:
v23 = 0; /*0x1014e2cf*/
v24 = v5; /*0x1014e2d5*/
v25 = v6; /*0x1014e2d9*/
if ( v7 == 83 && (_BYTE)v3 == 84 ) /*0x1014e2e2*/
v8 = sub_10167F20(a1: dword_107813CC, a2: 1, a3: 8, a4: &v23); /*0x1014e2eb*/
else
v8 = sub_10167F20(a1: dword_107813CC, a2: 1, a3: 9, a4: &v23); /*0x1014e2fa*/
v9 = v8; /*0x1014e2ff*/
if ( v8 > 0 ) /*0x1014e306*/
{
if ( (unsigned int)v8 > *(_DWORD *)(a2 + 8) ) /*0x1014e30f*/
{
CWnd::UnlockRenderTarget(this: v3); /*0x1014e318*/
return -1; /*0x1014e326*/
}
goto LABEL_52; /*0x1014e30f*/
}
LABEL_57:
v9 = -21; /*0x1014e4a2*/
goto LABEL_58; /*0x1014e4a2*/
}
}
if ( v7 != 67 ) /*0x1014e2c5*/
goto LABEL_61; /*0x1014e2c5*/
LOBYTE(v3) = *(_BYTE *)(a2 + 3); /*0x1014e2c7*/
if ( (_BYTE)v3 == 82 ) /*0x1014e2cd*/
goto LABEL_15; /*0x1014e2cd*/
LOBYTE(v3) = *(_BYTE *)(a2 + 3); /*0x1014e32b*/
if ( (_BYTE)v3 != 52 ) /*0x1014e331*/
{
LABEL_61:
if ( v7 != 87 || (LOBYTE(v3) = *(_BYTE *)(a2 + 3), (_BYTE)v3 != 55) ) /*0x1014e33d*/
{
if ( v7 != 76 || (LOBYTE(v3) = *(_BYTE *)(a2 + 3), (_BYTE)v3 != 68) ) /*0x1014e3b8*/
{
if ( v7 != 86 || (LOBYTE(v3) = *(_BYTE *)(a2 + 3), (_BYTE)v3 != 66) ) /*0x1014e3c4*/
{
if ( v7 != 75 ) /*0x1014e3c8*/
goto LABEL_57; /*0x1014e3c8*/
LOBYTE(v3) = *(_BYTE *)(a2 + 3); /*0x1014e3ce*/
if ( (_BYTE)v3 != 67 ) /*0x1014e3d4*/
goto LABEL_57; /*0x1014e3d4*/
}
}
v15 = *(_WORD *)a2; /*0x1014e3da*/
v30 = *(_DWORD *)(a2 + 8); /*0x1014e3dd*/
v26 = v15; /*0x1014e3ee*/
v27 = v7; /*0x1014e3f3*/
v28 = (char)v3; /*0x1014e3f7*/
v29 = v5; /*0x1014e3fb*/
v16 = sub_10164260(a1: 2304, a2: 10, a3: 0, a4: (int)&v26); /*0x1014e3ff*/
LABEL_51:
v9 = v16; /*0x1014e486*/
goto LABEL_52; /*0x1014e486*/
}
}
if ( v7 == 67 && (_BYTE)v3 == 52 ) /*0x1014e346*/
v10 = sub_10167F20(a1: dword_107813CC, a2: 0, a3: 0, a4: 0); /*0x1014e34b*/
else
v10 = sub_10167F20(a1: dword_107813CC, a2: 6, a3: 0, a4: 0); /*0x1014e356*/
if ( v10 < 0 ) /*0x1014e360*/
goto LABEL_57; /*0x1014e360*/
v11 = *(_DWORD *)(a2 + 8); /*0x1014e366*/
v22 = v10; /*0x1014e36c*/
if ( v11 >= 4 ) /*0x1014e370*/
{
v11 = 4; /*0x1014e377*/
v9 = 4; /*0x1014e37c*/
}
else
{
v9 = -1; /*0x1014e372*/
}
v12 = 0; /*0x1014e37e*/
if ( v11 != 0 ) /*0x1014e382*/
{
v13 = 0; /*0x1014e388*/
do /*0x1014e3a5*/
{
v14 = v22 >> v13; /*0x1014e396*/
v3 = *(CWnd **)(a2 + 4); /*0x1014e398*/
++v12; /*0x1014e39b*/
v13 += 8; /*0x1014e39c*/
*((_BYTE *)v3 + v12 - 1) = v14; /*0x1014e3a1*/
}
while ( v12 < v11 ); /*0x1014e3a5*/
}
LABEL_52:
if ( v9 < 0 ) /*0x1014e48a*/
goto LABEL_58; /*0x1014e48a*/
if ( *(_BYTE *)(a2 + 2) != 72 ) /*0x1014e490*/
goto LABEL_58; /*0x1014e490*/
if ( *(_BYTE *)(a2 + 3) != 86 ) /*0x1014e496*/
goto LABEL_58; /*0x1014e496*/
v21 = *(_BYTE **)(a2 + 4); /*0x1014e498*/
if ( *v21 != 16 ) /*0x1014e49e*/
goto LABEL_58; /*0x1014e49e*/
*v21 = 0; /*0x1014e4a0*/
goto LABEL_57; /*0x1014e4a0*/
}
if ( dword_1077FAC4 == (CWnd *)1 ) /*0x1014e40b*/
{
v16 = sub_101685C0(a1: dword_1077FAD8, a2: 65546, a3: a2); /*0x1014e419*/
goto LABEL_51; /*0x1014e41e*/
}
if ( dword_1077FAC4 == (CWnd *)10 || dword_1077FAC4 == (CWnd *)11 ) /*0x1014e428*/
{
v16 = sub_1014C740(a1: a2, a2: v2, a3: dword_1077FAD0, a4: dword_1077FAD4); /*0x1014e47e*/
goto LABEL_51; /*0x1014e47e*/
}
v17 = *(_WORD *)a2; /*0x1014e42d*/
v18 = *(_BYTE *)(a2 + 2); /*0x1014e430*/
v28 = *(_BYTE *)(a2 + 3); /*0x1014e433*/
v26 = v17; /*0x1014e43d*/
v19 = *(_DWORD *)(a2 + 4); /*0x1014e442*/
v27 = v18; /*0x1014e445*/
v20 = *(_DWORD *)(a2 + 8); /*0x1014e449*/
v29 = v19; /*0x1014e453*/
v30 = v20; /*0x1014e457*/
v9 = sub_10164260(a1: 2304, a2: 10, a3: 0, a4: (int)&v26); /*0x1014e460*/
if ( v9 >= 0 ) /*0x1014e467*/
{
v9 = v31; /*0x1014e469*/
goto LABEL_52; /*0x1014e46d*/
}
LABEL_58:
CWnd::UnlockRenderTarget(this: v3); /*0x1014e4a7*/
return v9; /*0x1014e23b*/
}
