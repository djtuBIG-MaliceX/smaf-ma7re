// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1000D150
// address: 0x1000d150
// end: 0x1000d3f6
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1000D150(int a1, int a2)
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

v2 = dword_10767234; /*0x1000d157*/
v23 = 0; /*0x1000d15d*/
v24 = 0; /*0x1000d161*/
v25 = 0; /*0x1000d165*/
sub_10027E70(); /*0x1000d169*/
if ( byte_10767140 == 0 || dword_10767244 != (CWnd *)1 ) /*0x1000d193*/
{
CWnd::UnlockRenderTarget(this: v3); /*0x1000d176*/
return -8; /*0x1000d185*/
}
if ( a1 != 1 || a2 == 0 ) /*0x1000d1c4*/
goto LABEL_5; /*0x1000d1c4*/
if ( dword_1076723C == (CWnd *)12 ) /*0x1000d1e0*/
{
v5 = *(_DWORD *)(a2 + 4); /*0x1000d1e6*/
if ( v5 == 0 || (v6 = *(_DWORD *)(a2 + 8)) == 0 ) /*0x1000d1f2*/
{
LABEL_5:
CWnd::UnlockRenderTarget(this: v3); /*0x1000d1ac*/
return -2; /*0x1000d1bc*/
}
v7 = *(_BYTE *)(a2 + 2); /*0x1000d1f4*/
if ( v7 == 83 ) /*0x1000d1f9*/
{
LOBYTE(v3) = *(_BYTE *)(a2 + 3); /*0x1000d1fb*/
if ( (_BYTE)v3 == 84 ) /*0x1000d201*/
{
LABEL_15:
v23 = 0; /*0x1000d20f*/
v24 = v5; /*0x1000d215*/
v25 = v6; /*0x1000d219*/
if ( v7 == 83 && (_BYTE)v3 == 84 ) /*0x1000d222*/
v8 = sub_100274F0(a1: &unk_10768B44, a2: 1, a3: 8, a4: &v23); /*0x1000d22b*/
else
v8 = sub_100274F0(a1: &unk_10768B44, a2: 1, a3: 9, a4: &v23); /*0x1000d23a*/
v9 = v8; /*0x1000d23f*/
if ( v8 > 0 ) /*0x1000d246*/
{
if ( (unsigned int)v8 > *(_DWORD *)(a2 + 8) ) /*0x1000d24f*/
{
CWnd::UnlockRenderTarget(this: v3); /*0x1000d258*/
return -1; /*0x1000d266*/
}
goto LABEL_52; /*0x1000d24f*/
}
LABEL_57:
v9 = -21; /*0x1000d3e2*/
goto LABEL_58; /*0x1000d3e2*/
}
}
if ( v7 != 67 ) /*0x1000d205*/
goto LABEL_61; /*0x1000d205*/
LOBYTE(v3) = *(_BYTE *)(a2 + 3); /*0x1000d207*/
if ( (_BYTE)v3 == 82 ) /*0x1000d20d*/
goto LABEL_15; /*0x1000d20d*/
LOBYTE(v3) = *(_BYTE *)(a2 + 3); /*0x1000d26b*/
if ( (_BYTE)v3 != 52 ) /*0x1000d271*/
{
LABEL_61:
if ( v7 != 87 || (LOBYTE(v3) = *(_BYTE *)(a2 + 3), (_BYTE)v3 != 55) ) /*0x1000d27d*/
{
if ( v7 != 76 || (LOBYTE(v3) = *(_BYTE *)(a2 + 3), (_BYTE)v3 != 68) ) /*0x1000d2f8*/
{
if ( v7 != 86 || (LOBYTE(v3) = *(_BYTE *)(a2 + 3), (_BYTE)v3 != 66) ) /*0x1000d304*/
{
if ( v7 != 75 ) /*0x1000d308*/
goto LABEL_57; /*0x1000d308*/
LOBYTE(v3) = *(_BYTE *)(a2 + 3); /*0x1000d30e*/
if ( (_BYTE)v3 != 67 ) /*0x1000d314*/
goto LABEL_57; /*0x1000d314*/
}
}
v15 = *(_WORD *)a2; /*0x1000d31a*/
v30 = *(_DWORD *)(a2 + 8); /*0x1000d31d*/
v26 = v15; /*0x1000d32e*/
v27 = v7; /*0x1000d333*/
v28 = (char)v3; /*0x1000d337*/
v29 = v5; /*0x1000d33b*/
v16 = sub_10023610(a1: 2304, a2: 10, a3: 0, a4: (int)&v26); /*0x1000d33f*/
LABEL_51:
v9 = v16; /*0x1000d3c6*/
goto LABEL_52; /*0x1000d3c6*/
}
}
if ( v7 == 67 && (_BYTE)v3 == 52 ) /*0x1000d286*/
v10 = sub_100274F0(a1: &unk_10768B44, a2: 0, a3: 0, a4: 0); /*0x1000d28b*/
else
v10 = sub_100274F0(a1: &unk_10768B44, a2: 6, a3: 0, a4: 0); /*0x1000d296*/
if ( v10 < 0 ) /*0x1000d2a0*/
goto LABEL_57; /*0x1000d2a0*/
v11 = *(_DWORD *)(a2 + 8); /*0x1000d2a6*/
v22 = v10; /*0x1000d2ac*/
if ( v11 >= 4 ) /*0x1000d2b0*/
{
v11 = 4; /*0x1000d2b7*/
v9 = 4; /*0x1000d2bc*/
}
else
{
v9 = -1; /*0x1000d2b2*/
}
v12 = 0; /*0x1000d2be*/
if ( v11 != 0 ) /*0x1000d2c2*/
{
v13 = 0; /*0x1000d2c8*/
do /*0x1000d2e5*/
{
v14 = v22 >> v13; /*0x1000d2d6*/
v3 = *(CWnd **)(a2 + 4); /*0x1000d2d8*/
++v12; /*0x1000d2db*/
v13 += 8; /*0x1000d2dc*/
*((_BYTE *)v3 + v12 - 1) = v14; /*0x1000d2e1*/
}
while ( v12 < v11 ); /*0x1000d2e5*/
}
LABEL_52:
if ( v9 < 0 ) /*0x1000d3ca*/
goto LABEL_58; /*0x1000d3ca*/
if ( *(_BYTE *)(a2 + 2) != 72 ) /*0x1000d3d0*/
goto LABEL_58; /*0x1000d3d0*/
if ( *(_BYTE *)(a2 + 3) != 86 ) /*0x1000d3d6*/
goto LABEL_58; /*0x1000d3d6*/
v21 = *(_BYTE **)(a2 + 4); /*0x1000d3d8*/
if ( *v21 != 16 ) /*0x1000d3de*/
goto LABEL_58; /*0x1000d3de*/
*v21 = 0; /*0x1000d3e0*/
goto LABEL_57; /*0x1000d3e0*/
}
if ( dword_1076723C == (CWnd *)1 ) /*0x1000d34b*/
{
v16 = sub_10027C10(a1: dword_10767250, a2: 65546, a3: a2); /*0x1000d359*/
goto LABEL_51; /*0x1000d35e*/
}
if ( dword_1076723C == (CWnd *)10 || dword_1076723C == (CWnd *)11 ) /*0x1000d368*/
{
v16 = sub_1000B690(a1: a2, a2: v2, a3: dword_10767248, a4: dword_1076724C); /*0x1000d3be*/
goto LABEL_51; /*0x1000d3be*/
}
v17 = *(_WORD *)a2; /*0x1000d36d*/
v18 = *(_BYTE *)(a2 + 2); /*0x1000d370*/
v28 = *(_BYTE *)(a2 + 3); /*0x1000d373*/
v26 = v17; /*0x1000d37d*/
v19 = *(_DWORD *)(a2 + 4); /*0x1000d382*/
v27 = v18; /*0x1000d385*/
v20 = *(_DWORD *)(a2 + 8); /*0x1000d389*/
v29 = v19; /*0x1000d393*/
v30 = v20; /*0x1000d397*/
v9 = sub_10023610(a1: 2304, a2: 10, a3: 0, a4: (int)&v26); /*0x1000d3a0*/
if ( v9 >= 0 ) /*0x1000d3a7*/
{
v9 = v31; /*0x1000d3a9*/
goto LABEL_52; /*0x1000d3ad*/
}
LABEL_58:
CWnd::UnlockRenderTarget(this: v3); /*0x1000d3e7*/
return v9; /*0x1000d17b*/
}
