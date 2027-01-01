// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101BCD70
// address: 0x101bcd70
// end: 0x101bd0a0
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101BCD70(int a1, _DWORD *a2)
{
int v2; // ebx
int v3; // edi
int v4; // ecx
_DWORD *v6; // edx
int v7; // ecx
int v8; // esi
int v9; // edx
int v10; // eax
int v11; // ebx
int v12; // eax
int v13; // edx
char v14; // cl
unsigned int v15; // eax
int v16; // eax
int v17; // ecx
int v18; // ecx
CWnd *v19; // ecx
int v20; // [esp-18h] [ebp-6Ch]
int v21; // [esp-18h] [ebp-6Ch]
int v22; // [esp-10h] [ebp-64h]
int v23; // [esp+8h] [ebp-4Ch]
_DWORD v24[2]; // [esp+Ch] [ebp-48h] BYREF
_BYTE v25[4]; // [esp+14h] [ebp-40h] BYREF
char v26[4]; // [esp+18h] [ebp-3Ch] BYREF
int v27; // [esp+1Ch] [ebp-38h]
_DWORD v28[4]; // [esp+20h] [ebp-34h] BYREF
__int16 v29; // [esp+30h] [ebp-24h]
int v30; // [esp+34h] [ebp-20h]
int v31; // [esp+38h] [ebp-1Ch] BYREF
int v32; // [esp+3Ch] [ebp-18h]
int v33; // [esp+40h] [ebp-14h]
int v34; // [esp+44h] [ebp-10h]
void (__cdecl *v35)(unsigned int, unsigned int); // [esp+48h] [ebp-Ch]
int v36; // [esp+4Ch] [ebp-8h]
int v37; // [esp+50h] [ebp-4h]

v2 = dword_10787D98; /*0x101bcd74*/
v3 = dword_10787D90; /*0x101bcd7b*/
sub_10027E70(); /*0x101bcd81*/
if ( byte_10787CA0 == 0 ) /*0x101bcd8d*/
goto LABEL_2; /*0x101bcd8d*/
v4 = 1; /*0x101bcda4*/
if ( dword_10787CA4 != (CWnd *)1 ) /*0x101bcdab*/
{
CWnd::UnlockRenderTarget(this: (CWnd *)1); /*0x101bcdad*/
return -1; /*0x101bcdba*/
}
v6 = a2; /*0x101bcdbb*/
if ( a2 != nullptr && a1 > 0 && a1 <= 9 ) /*0x101bcdd6*/
{
if ( dword_10787DBC[11 * a1] != 1 ) /*0x101bcde8*/
{
LABEL_2:
CWnd::UnlockRenderTarget(this: (CWnd *)v4); /*0x101bcd8f*/
return -8; /*0x101bcd9e*/
}
v7 = dword_10787DB4[11 * a1]; /*0x101bcdfb*/
v8 = dword_10787DB8[11 * a1]; /*0x101bce05*/
v23 = v7; /*0x101bce0b*/
if ( v7 != 1 && v7 != 16 ) /*0x101bce18*/
{
if ( v7 == 10 || v7 == 11 ) /*0x101bce2a*/
{
v11 = sub_101D0700(a1: v3, a2: v2, a3: a2[4], a4: sub_101B2810); /*0x101bcfe8*/
}
else
{
switch ( v7 ) /*0x101bce3c*/
{
case 4: /*0x101bce3c*/
case 5: /*0x101bce3c*/
case 12: /*0x101bce3c*/
v32 = 4; /*0x101bcf39*/
goto LABEL_15; /*0x101bcf41*/
case 6: /*0x101bce3c*/
v32 = 1; /*0x101bcf6d*/
goto LABEL_15; /*0x101bcf75*/
case 7: /*0x101bce3c*/
v32 = 2; /*0x101bcf60*/
goto LABEL_15; /*0x101bcf68*/
case 8: /*0x101bce3c*/
v32 = 3; /*0x101bcf53*/
goto LABEL_15; /*0x101bcf5b*/
case 13: /*0x101bce3c*/
case 14: /*0x101bce3c*/
v32 = 9; /*0x101bcf46*/
goto LABEL_15; /*0x101bcf4e*/
case 15: /*0x101bce3c*/
v32 = 5; /*0x101bce43*/
LABEL_15:
v9 = a2[4]; /*0x101bce4b*/
v33 = dword_10787DC8[11 * a1]; /*0x101bce54*/
v34 = dword_10787DCC[11 * a1]; /*0x101bce5e*/
v36 = 0; /*0x101bce6a*/
v37 = 0; /*0x101bce6e*/
v31 = v9 & 0xFFF00; /*0x101bce75*/
v22 = dword_105C9D80[4 * v7 + v7 + v8]; /*0x101bce87*/
v35 = sub_101BC6F0; /*0x101bce88*/
v10 = sub_101CB950(a1: v22, a2: (int)&v31); /*0x101bce90*/
v6 = a2; /*0x101bce95*/
v7 = v23; /*0x101bce99*/
v11 = v10; /*0x101bcea0*/
break; /*0x101bcea0*/
default:
v11 = -2; /*0x101bcf7a*/
break; /*0x101bcf7f*/
}
if ( v7 != 12 ) /*0x101bcea5*/
goto LABEL_34; /*0x101bcea5*/
if ( v11 < 0 ) /*0x101bcead*/
{
LABEL_39:
CWnd::UnlockRenderTarget(this: (CWnd *)v7); /*0x101bd028*/
return v11; /*0x101bd036*/
}
dword_10788618 = 0; /*0x101bceb3*/
while ( 1 ) /*0x101bcece*/
{
v12 = sub_101CF940(a1: dword_10788608, a2: 8, a3: 0, a4: v26); /*0x101bcece*/
if ( v12 < 0 ) /*0x101bced8*/
break; /*0x101bced8*/
if ( v12 == 0x7FFFFFFF ) /*0x101bcee3*/
{
dword_10788658 = 0; /*0x101bcf86*/
dword_1078865C = 0; /*0x101bcf8b*/
while ( 1 ) /*0x101bcf9f*/
{
v15 = sub_101CF940(a1: dword_10788608, a2: 9, a3: 0, a4: &unk_10A1AB54); /*0x101bcf9f*/
if ( v15 > 0x7FFFFFFE ) /*0x101bcfa9*/
break; /*0x101bcfa9*/
v21 = dword_105C9E70[v8]; /*0x101bcfc2*/
v24[0] = &unk_10A1AB54; /*0x101bcfc3*/
v24[1] = v15; /*0x101bcfc7*/
sub_101CB9A0(a1: v21, a2: 65, a3: 0, a4: (int)v24); /*0x101bcfcb*/
}
break; /*0x101bcfa9*/
}
v13 = 5 * dword_10788660 - 5; /*0x101bceef*/
if ( dword_10788670[v13] != 0 ) /*0x101bcefc*/
{
v25[0] = byte_10788680[20 * dword_10788660 - 20]; /*0x101bcf09*/
v14 = *(_BYTE *)dword_10788670[v13]; /*0x101bcf14*/
v27 = v12; /*0x101bcf1d*/
v20 = dword_105C9E70[v8]; /*0x101bcf2a*/
v25[1] = v14; /*0x101bcf2b*/
sub_101CB9A0(a1: v20, a2: 64, a3: 0, a4: (int)v25); /*0x101bcf2f*/
}
}
}
LABEL_33:
v6 = a2; /*0x101bcfea*/
v7 = v23; /*0x101bcfee*/
LABEL_34:
if ( v11 >= 0 ) /*0x101bcff4*/
{
if ( v7 == 1 || v7 == 15 ) /*0x101bcffe*/
{
sub_101B3BB0(a1: v6[4]); /*0x101bd003*/
v6 = a2; /*0x101bd008*/
}
dword_10787DBC[11 * a1] = 2; /*0x101bd00c*/
v7 = v6[2]; /*0x101bd016*/
dword_10787DC0[11 * a1] = v7; /*0x101bd019*/
*(&off_10787DC4 + 11 * a1) = (int (*)())v6[1]; /*0x101bd022*/
}
goto LABEL_39; /*0x101bd022*/
}
v16 = a2[2]; /*0x101bd039*/
v28[0] = *a2; /*0x101bd03c*/
v17 = a2[3]; /*0x101bd040*/
v28[2] = v16; /*0x101bd043*/
LOWORD(v16) = *((_WORD *)a2 + 8); /*0x101bd047*/
v28[3] = v17; /*0x101bd04b*/
v18 = a2[5]; /*0x101bd04f*/
v29 = v16; /*0x101bd056*/
v28[1] = sub_101BC5E0; /*0x101bd062*/
v30 = v18; /*0x101bd06a*/
v11 = sub_101CFD10(a1: dword_10787CA8, a2: v28); /*0x101bd073*/
if ( v11 != -26 ) /*0x101bd07b*/
goto LABEL_33; /*0x101bd07b*/
CWnd::UnlockRenderTarget(this: v19); /*0x101bd081*/
return -26; /*0x101bd089*/
}
else
{
CWnd::UnlockRenderTarget(this: (CWnd *)1); /*0x101bd090*/
return -2; /*0x101bd096*/
}
}
