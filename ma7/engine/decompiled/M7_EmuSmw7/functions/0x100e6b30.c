// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100E6B30
// address: 0x100e6b30
// end: 0x100e6dff
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100E6B30(int a1, int a2)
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

v2 = dword_107777E4; /*0x100e6b3c*/
v22 = 0; /*0x100e6b46*/
v23 = 0; /*0x100e6b4a*/
v24 = 0; /*0x100e6b4e*/
sub_10027E70(); /*0x100e6b52*/
if ( byte_107776F0 == 0 || dword_107777F4 != (CWnd *)1 ) /*0x100e6b85*/
{
CWnd::UnlockRenderTarget(this: v3); /*0x100e6b5f*/
return -8; /*0x100e6b77*/
}
if ( a1 != 1 || a2 == 0 ) /*0x100e6bc8*/
goto LABEL_5; /*0x100e6bc8*/
if ( dword_107777EC != (CWnd *)12 ) /*0x100e6bed*/
{
if ( dword_107777EC == (CWnd *)1 ) /*0x100e6d4b*/
{
v16 = sub_101016F0(a1: dword_10777800, a2: 65546, a3: a2); /*0x100e6d59*/
}
else
{
if ( dword_107777EC != (CWnd *)10 && dword_107777EC != (CWnd *)11 ) /*0x100e6d68*/
{
v17 = *(_WORD *)a2; /*0x100e6d6d*/
v18 = *(_BYTE *)(a2 + 2); /*0x100e6d70*/
v28 = *(_BYTE *)(a2 + 3); /*0x100e6d73*/
v26 = v17; /*0x100e6d7d*/
v19 = *(_DWORD *)(a2 + 4); /*0x100e6d82*/
v27 = v18; /*0x100e6d85*/
v20 = *(_DWORD *)(a2 + 8); /*0x100e6d89*/
v29 = v19; /*0x100e6d93*/
v30 = v20; /*0x100e6d97*/
v9 = sub_100FD080(a1: 2304, a2: 10, a3: 0, a4: (int)&v26); /*0x100e6da0*/
if ( v9 < 0 ) /*0x100e6da7*/
goto LABEL_58; /*0x100e6da7*/
v9 = v31; /*0x100e6da9*/
goto LABEL_52; /*0x100e6dad*/
}
v16 = sub_100E5030(a1: a2, a2: v2, a3: dword_107777F8, a4: dword_107777FC); /*0x100e6dbe*/
}
goto LABEL_51; /*0x100e6d5e*/
}
v5 = *(_DWORD *)(a2 + 4); /*0x100e6bf3*/
if ( v5 == 0 || (v6 = *(_DWORD *)(a2 + 8)) == 0 ) /*0x100e6bff*/
{
LABEL_5:
CWnd::UnlockRenderTarget(this: v3); /*0x100e6ba7*/
return -2; /*0x100e6bc0*/
}
v7 = *(_BYTE *)(a2 + 2); /*0x100e6c01*/
if ( v7 != 83 || (LOBYTE(v3) = *(_BYTE *)(a2 + 3), (_BYTE)v3 != 84) ) /*0x100e6c0e*/
{
if ( v7 != 67 ) /*0x100e6c12*/
goto LABEL_61; /*0x100e6c12*/
LOBYTE(v3) = *(_BYTE *)(a2 + 3); /*0x100e6c14*/
if ( (_BYTE)v3 == 82 ) /*0x100e6c1a*/
goto LABEL_15; /*0x100e6c1a*/
LOBYTE(v3) = *(_BYTE *)(a2 + 3); /*0x100e6c6e*/
if ( (_BYTE)v3 != 52 ) /*0x100e6c74*/
{
LABEL_61:
if ( v7 != 87 || (LOBYTE(v3) = *(_BYTE *)(a2 + 3), (_BYTE)v3 != 55) ) /*0x100e6c80*/
{
if ( v7 != 76 || (LOBYTE(v3) = *(_BYTE *)(a2 + 3), (_BYTE)v3 != 68) ) /*0x100e6cf8*/
{
if ( v7 != 86 || (LOBYTE(v3) = *(_BYTE *)(a2 + 3), (_BYTE)v3 != 66) ) /*0x100e6d04*/
{
if ( v7 != 75 ) /*0x100e6d08*/
goto LABEL_57; /*0x100e6d08*/
LOBYTE(v3) = *(_BYTE *)(a2 + 3); /*0x100e6d0e*/
if ( (_BYTE)v3 != 67 ) /*0x100e6d14*/
goto LABEL_57; /*0x100e6d14*/
}
}
v15 = *(_WORD *)a2; /*0x100e6d1a*/
v30 = *(_DWORD *)(a2 + 8); /*0x100e6d1d*/
v26 = v15; /*0x100e6d2e*/
v27 = v7; /*0x100e6d33*/
v28 = (char)v3; /*0x100e6d37*/
v29 = v5; /*0x100e6d3b*/
v16 = sub_100FD080(a1: 2304, a2: 10, a3: 0, a4: (int)&v26); /*0x100e6d3f*/
LABEL_51:
v9 = v16; /*0x100e6dc6*/
LABEL_52:
if ( v9 < 0 ) /*0x100e6dca*/
goto LABEL_58; /*0x100e6dca*/
if ( *(_BYTE *)(a2 + 2) != 72 ) /*0x100e6dd0*/
goto LABEL_58; /*0x100e6dd0*/
if ( *(_BYTE *)(a2 + 3) != 86 ) /*0x100e6dd6*/
goto LABEL_58; /*0x100e6dd6*/
v21 = *(_BYTE **)(a2 + 4); /*0x100e6dd8*/
if ( *v21 != 16 ) /*0x100e6dde*/
goto LABEL_58; /*0x100e6dde*/
*v21 = 0; /*0x100e6de0*/
goto LABEL_57; /*0x100e6de0*/
}
}
if ( v7 == 67 && (_BYTE)v3 == 52 ) /*0x100e6c89*/
v10 = sub_10100FD0(a1: dword_107790F4, a2: 0, a3: 0, a4: 0); /*0x100e6c8e*/
else
v10 = sub_10100FD0(a1: dword_107790F4, a2: 6, a3: 0, a4: 0); /*0x100e6c99*/
if ( v10 >= 0 ) /*0x100e6ca3*/
{
v11 = *(_DWORD *)(a2 + 8); /*0x100e6ca9*/
v25 = v10; /*0x100e6caf*/
if ( v11 >= 4 ) /*0x100e6cb3*/
{
v11 = 4; /*0x100e6cba*/
v9 = 4; /*0x100e6cbf*/
}
else
{
v9 = -1; /*0x100e6cb5*/
}
v12 = 0; /*0x100e6cc1*/
if ( v11 != 0 ) /*0x100e6cc5*/
{
v13 = 0; /*0x100e6ccb*/
do /*0x100e6ce5*/
{
v14 = v25 >> v13; /*0x100e6cd6*/
v3 = *(CWnd **)(a2 + 4); /*0x100e6cd8*/
++v12; /*0x100e6cdb*/
v13 += 8; /*0x100e6cdc*/
*((_BYTE *)v3 + v12 - 1) = v14; /*0x100e6ce1*/
}
while ( v12 < v11 ); /*0x100e6ce5*/
}
goto LABEL_52; /*0x100e6ce5*/
}
LABEL_57:
v9 = -21; /*0x100e6de2*/
goto LABEL_58; /*0x100e6de2*/
}
LABEL_15:
v22 = 0; /*0x100e6c1c*/
v23 = v5; /*0x100e6c22*/
v24 = v6; /*0x100e6c26*/
if ( v7 == 83 && (_BYTE)v3 == 84 ) /*0x100e6c2f*/
v8 = sub_10100FD0(a1: dword_107790F4, a2: 1, a3: 8, a4: &v22); /*0x100e6c38*/
else
v8 = sub_10100FD0(a1: dword_107790F4, a2: 1, a3: 9, a4: &v22); /*0x100e6c47*/
v9 = v8; /*0x100e6c4c*/
if ( v8 <= 0 ) /*0x100e6c53*/
goto LABEL_57; /*0x100e6c53*/
if ( (unsigned int)v8 <= *(_DWORD *)(a2 + 8) ) /*0x100e6c5c*/
goto LABEL_52; /*0x100e6c5c*/
v9 = -1; /*0x100e6c62*/
LABEL_58:
CWnd::UnlockRenderTarget(this: v3); /*0x100e6de7*/
return v9; /*0x100e6b64*/
}
