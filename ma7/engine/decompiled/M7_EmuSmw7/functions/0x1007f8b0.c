// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1007F8B0
// address: 0x1007f8b0
// end: 0x1007fb7f
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1007F8B0(int a1, int a2)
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

v2 = dword_1076F50C; /*0x1007f8bc*/
v22 = 0; /*0x1007f8c6*/
v23 = 0; /*0x1007f8ca*/
v24 = 0; /*0x1007f8ce*/
sub_10027E70(); /*0x1007f8d2*/
if ( byte_1076F418 == 0 || dword_1076F51C != (CWnd *)1 ) /*0x1007f905*/
{
CWnd::UnlockRenderTarget(this: v3); /*0x1007f8df*/
return -8; /*0x1007f8f7*/
}
if ( a1 != 1 || a2 == 0 ) /*0x1007f948*/
goto LABEL_5; /*0x1007f948*/
if ( dword_1076F514 != (CWnd *)12 ) /*0x1007f96d*/
{
if ( dword_1076F514 == (CWnd *)1 ) /*0x1007facb*/
{
v16 = sub_1009A3D0(a1: dword_1076F528, a2: 65546, a3: a2); /*0x1007fad9*/
}
else
{
if ( dword_1076F514 != (CWnd *)10 && dword_1076F514 != (CWnd *)11 ) /*0x1007fae8*/
{
v17 = *(_WORD *)a2; /*0x1007faed*/
v18 = *(_BYTE *)(a2 + 2); /*0x1007faf0*/
v28 = *(_BYTE *)(a2 + 3); /*0x1007faf3*/
v26 = v17; /*0x1007fafd*/
v19 = *(_DWORD *)(a2 + 4); /*0x1007fb02*/
v27 = v18; /*0x1007fb05*/
v20 = *(_DWORD *)(a2 + 8); /*0x1007fb09*/
v29 = v19; /*0x1007fb13*/
v30 = v20; /*0x1007fb17*/
v9 = sub_10095DE0(a1: 2304, a2: 10, a3: 0, a4: (int)&v26); /*0x1007fb20*/
if ( v9 < 0 ) /*0x1007fb27*/
goto LABEL_58; /*0x1007fb27*/
v9 = v31; /*0x1007fb29*/
goto LABEL_52; /*0x1007fb2d*/
}
v16 = sub_1007DDC0(a1: a2, a2: v2, a3: dword_1076F520, a4: dword_1076F524); /*0x1007fb3e*/
}
goto LABEL_51; /*0x1007fade*/
}
v5 = *(_DWORD *)(a2 + 4); /*0x1007f973*/
if ( v5 == 0 || (v6 = *(_DWORD *)(a2 + 8)) == 0 ) /*0x1007f97f*/
{
LABEL_5:
CWnd::UnlockRenderTarget(this: v3); /*0x1007f927*/
return -2; /*0x1007f940*/
}
v7 = *(_BYTE *)(a2 + 2); /*0x1007f981*/
if ( v7 != 83 || (LOBYTE(v3) = *(_BYTE *)(a2 + 3), (_BYTE)v3 != 84) ) /*0x1007f98e*/
{
if ( v7 != 67 ) /*0x1007f992*/
goto LABEL_61; /*0x1007f992*/
LOBYTE(v3) = *(_BYTE *)(a2 + 3); /*0x1007f994*/
if ( (_BYTE)v3 == 82 ) /*0x1007f99a*/
goto LABEL_15; /*0x1007f99a*/
LOBYTE(v3) = *(_BYTE *)(a2 + 3); /*0x1007f9ee*/
if ( (_BYTE)v3 != 52 ) /*0x1007f9f4*/
{
LABEL_61:
if ( v7 != 87 || (LOBYTE(v3) = *(_BYTE *)(a2 + 3), (_BYTE)v3 != 55) ) /*0x1007fa00*/
{
if ( v7 != 76 || (LOBYTE(v3) = *(_BYTE *)(a2 + 3), (_BYTE)v3 != 68) ) /*0x1007fa78*/
{
if ( v7 != 86 || (LOBYTE(v3) = *(_BYTE *)(a2 + 3), (_BYTE)v3 != 66) ) /*0x1007fa84*/
{
if ( v7 != 75 ) /*0x1007fa88*/
goto LABEL_57; /*0x1007fa88*/
LOBYTE(v3) = *(_BYTE *)(a2 + 3); /*0x1007fa8e*/
if ( (_BYTE)v3 != 67 ) /*0x1007fa94*/
goto LABEL_57; /*0x1007fa94*/
}
}
v15 = *(_WORD *)a2; /*0x1007fa9a*/
v30 = *(_DWORD *)(a2 + 8); /*0x1007fa9d*/
v26 = v15; /*0x1007faae*/
v27 = v7; /*0x1007fab3*/
v28 = (char)v3; /*0x1007fab7*/
v29 = v5; /*0x1007fabb*/
v16 = sub_10095DE0(a1: 2304, a2: 10, a3: 0, a4: (int)&v26); /*0x1007fabf*/
LABEL_51:
v9 = v16; /*0x1007fb46*/
LABEL_52:
if ( v9 < 0 ) /*0x1007fb4a*/
goto LABEL_58; /*0x1007fb4a*/
if ( *(_BYTE *)(a2 + 2) != 72 ) /*0x1007fb50*/
goto LABEL_58; /*0x1007fb50*/
if ( *(_BYTE *)(a2 + 3) != 86 ) /*0x1007fb56*/
goto LABEL_58; /*0x1007fb56*/
v21 = *(_BYTE **)(a2 + 4); /*0x1007fb58*/
if ( *v21 != 16 ) /*0x1007fb5e*/
goto LABEL_58; /*0x1007fb5e*/
*v21 = 0; /*0x1007fb60*/
goto LABEL_57; /*0x1007fb60*/
}
}
if ( v7 == 67 && (_BYTE)v3 == 52 ) /*0x1007fa09*/
v10 = sub_10099D30(a1: &unk_10770E1C, a2: 0, a3: 0, a4: 0); /*0x1007fa0e*/
else
v10 = sub_10099D30(a1: &unk_10770E1C, a2: 6, a3: 0, a4: 0); /*0x1007fa19*/
if ( v10 >= 0 ) /*0x1007fa23*/
{
v11 = *(_DWORD *)(a2 + 8); /*0x1007fa29*/
v25 = v10; /*0x1007fa2f*/
if ( v11 >= 4 ) /*0x1007fa33*/
{
v11 = 4; /*0x1007fa3a*/
v9 = 4; /*0x1007fa3f*/
}
else
{
v9 = -1; /*0x1007fa35*/
}
v12 = 0; /*0x1007fa41*/
if ( v11 != 0 ) /*0x1007fa45*/
{
v13 = 0; /*0x1007fa4b*/
do /*0x1007fa65*/
{
v14 = v25 >> v13; /*0x1007fa56*/
v3 = *(CWnd **)(a2 + 4); /*0x1007fa58*/
++v12; /*0x1007fa5b*/
v13 += 8; /*0x1007fa5c*/
*((_BYTE *)v3 + v12 - 1) = v14; /*0x1007fa61*/
}
while ( v12 < v11 ); /*0x1007fa65*/
}
goto LABEL_52; /*0x1007fa65*/
}
LABEL_57:
v9 = -21; /*0x1007fb62*/
goto LABEL_58; /*0x1007fb62*/
}
LABEL_15:
v22 = 0; /*0x1007f99c*/
v23 = v5; /*0x1007f9a2*/
v24 = v6; /*0x1007f9a6*/
if ( v7 == 83 && (_BYTE)v3 == 84 ) /*0x1007f9af*/
v8 = sub_10099D30(a1: &unk_10770E1C, a2: 1, a3: 8, a4: &v22); /*0x1007f9b8*/
else
v8 = sub_10099D30(a1: &unk_10770E1C, a2: 1, a3: 9, a4: &v22); /*0x1007f9c7*/
v9 = v8; /*0x1007f9cc*/
if ( v8 <= 0 ) /*0x1007f9d3*/
goto LABEL_57; /*0x1007f9d3*/
if ( (unsigned int)v8 <= *(_DWORD *)(a2 + 8) ) /*0x1007f9dc*/
goto LABEL_52; /*0x1007f9dc*/
v9 = -1; /*0x1007f9e2*/
LABEL_58:
CWnd::UnlockRenderTarget(this: v3); /*0x1007fb67*/
return v9; /*0x1007f8e4*/
}
