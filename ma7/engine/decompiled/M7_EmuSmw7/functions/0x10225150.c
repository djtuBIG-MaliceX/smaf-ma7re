// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10225150
// address: 0x10225150
// end: 0x1022541c
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10225150(int a1, __int16 *a2)
{
CWnd *v2; // ecx
int v4; // edi
int v5; // edx
char v6; // al
int v7; // eax
int v8; // edi
int v9; // eax
unsigned int v10; // edx
unsigned int v11; // eax
int v12; // ebp
int v13; // ebx
__int16 v14; // bp
__int16 v15; // cx
char v16; // dl
int v17; // ecx
int v18; // edx
_BYTE *v19; // esi
int v20; // [esp+4h] [ebp-24h] BYREF
int v21; // [esp+8h] [ebp-20h]
int v22; // [esp+Ch] [ebp-1Ch]
int v23; // [esp+10h] [ebp-18h]
__int16 v24; // [esp+14h] [ebp-14h] BYREF
char v25; // [esp+16h] [ebp-12h]
char v26; // [esp+17h] [ebp-11h]
int v27; // [esp+18h] [ebp-10h]
int v28; // [esp+1Ch] [ebp-Ch]
int v29; // [esp+20h] [ebp-8h]

v20 = 0; /*0x1022515f*/
v21 = 0; /*0x10225163*/
v22 = 0; /*0x10225167*/
sub_10027E70(); /*0x1022516b*/
if ( byte_1078FF78 == 0 || dword_10790070 != (CWnd *)1 ) /*0x1022519d*/
{
CWnd::UnlockRenderTarget(this: v2); /*0x10225178*/
return -8; /*0x1022518f*/
}
if ( a1 != 1 || a2 == nullptr ) /*0x102251de*/
goto LABEL_6; /*0x102251de*/
if ( dword_10790068 != (CWnd *)12 ) /*0x10225203*/
{
if ( dword_10790068 == (CWnd *)1 ) /*0x10225388*/
{
v8 = sub_1023F1A0(a1: dword_1079007C, a2: 65546, a3: a2); /*0x1022539e*/
}
else
{
v15 = *a2; /*0x102253a5*/
v16 = *((_BYTE *)a2 + 2); /*0x102253a8*/
v26 = *((_BYTE *)a2 + 3); /*0x102253ab*/
v24 = v15; /*0x102253b5*/
v17 = *((_DWORD *)a2 + 1); /*0x102253ba*/
v25 = v16; /*0x102253bd*/
v18 = *((_DWORD *)a2 + 2); /*0x102253c1*/
v27 = v17; /*0x102253cb*/
v28 = v18; /*0x102253cf*/
v8 = sub_1023B630(a1: 2304, a2: 10, a3: 0, a4: (int)&v24); /*0x102253d8*/
if ( v8 < 0 ) /*0x102253df*/
goto LABEL_54; /*0x102253df*/
v8 = v29; /*0x102253e1*/
}
goto LABEL_48; /*0x102253a0*/
}
v4 = *((_DWORD *)a2 + 1); /*0x10225209*/
if ( v4 == 0 || (v5 = *((_DWORD *)a2 + 2)) == 0 ) /*0x10225219*/
{
LABEL_6:
CWnd::UnlockRenderTarget(this: v2); /*0x102251e0*/
return -2; /*0x102251f9*/
}
v6 = *((_BYTE *)a2 + 2); /*0x1022521f*/
if ( v6 != 83 || (LOBYTE(v2) = *((_BYTE *)a2 + 3), (_BYTE)v2 != 84) ) /*0x1022522c*/
{
if ( v6 == 67 ) /*0x10225230*/
{
LOBYTE(v2) = *((_BYTE *)a2 + 3); /*0x10225232*/
if ( (_BYTE)v2 == 82 ) /*0x10225238*/
goto LABEL_14; /*0x10225238*/
LOBYTE(v2) = *((_BYTE *)a2 + 3); /*0x1022528c*/
if ( (_BYTE)v2 == 52 ) /*0x10225292*/
goto LABEL_25; /*0x10225292*/
}
if ( v6 == 87 && (LOBYTE(v2) = *((_BYTE *)a2 + 3), (_BYTE)v2 == 55) ) /*0x1022529e*/
{
LABEL_25:
if ( v6 == 67 && (_BYTE)v2 == 52 ) /*0x102252a7*/
v9 = sub_1023EB00(a1: dword_10791970, a2: 0, a3: 0, a4: 0); /*0x102252ac*/
else
v9 = sub_1023EB00(a1: dword_10791970, a2: 6, a3: 0, a4: 0); /*0x102252b7*/
if ( v9 >= 0 ) /*0x102252c1*/
{
v10 = *((_DWORD *)a2 + 2); /*0x102252c7*/
v23 = v9; /*0x102252cd*/
if ( v10 >= 4 ) /*0x102252d1*/
{
v10 = 4; /*0x102252d8*/
v8 = 4; /*0x102252dd*/
}
else
{
v8 = -1; /*0x102252d3*/
}
v11 = 0; /*0x102252df*/
if ( v10 != 0 ) /*0x102252e3*/
{
v12 = 0; /*0x102252e9*/
do /*0x10225305*/
{
v13 = v23 >> v12; /*0x102252f6*/
v2 = *((CWnd **)a2 + 1); /*0x102252f8*/
++v11; /*0x102252fb*/
v12 += 8; /*0x102252fc*/
*((_BYTE *)v2 + v11 - 1) = v13; /*0x10225301*/
}
while ( v11 < v10 ); /*0x10225305*/
}
goto LABEL_48; /*0x10225305*/
}
}
else if ( v6 == 76 && (LOBYTE(v2) = *((_BYTE *)a2 + 3), (_BYTE)v2 == 68) /*0x10225334*/
|| v6 == 86 && (LOBYTE(v2) = *((_BYTE *)a2 + 3), (_BYTE)v2 == 66)
|| v6 == 75 && (LOBYTE(v2) = *((_BYTE *)a2 + 3), (_BYTE)v2 == 67) )
{
v14 = *a2; /*0x1022533a*/
v28 = *((_DWORD *)a2 + 2); /*0x1022533d*/
v24 = v14; /*0x1022534e*/
v25 = v6; /*0x10225353*/
v26 = (char)v2; /*0x10225357*/
v27 = v4; /*0x1022535b*/
v8 = sub_1023B630(a1: 2304, a2: 10, a3: 0, a4: (int)&v24); /*0x10225367*/
LABEL_48:
if ( v8 < 0 ) /*0x102253e7*/
goto LABEL_54; /*0x102253e7*/
if ( *((_BYTE *)a2 + 2) != 72 ) /*0x102253ed*/
goto LABEL_54; /*0x102253ed*/
if ( *((_BYTE *)a2 + 3) != 86 ) /*0x102253f3*/
goto LABEL_54; /*0x102253f3*/
v19 = *((_BYTE **)a2 + 1); /*0x102253f5*/
if ( *v19 != 16 ) /*0x102253fb*/
goto LABEL_54; /*0x102253fb*/
*v19 = 0; /*0x102253fd*/
}
LABEL_53:
v8 = -21; /*0x102253ff*/
goto LABEL_54; /*0x102253ff*/
}
LABEL_14:
v20 = 0; /*0x1022523a*/
v21 = v4; /*0x10225240*/
v22 = v5; /*0x10225244*/
if ( v6 == 83 && (_BYTE)v2 == 84 ) /*0x1022524d*/
v7 = sub_1023EB00(a1: dword_10791970, a2: 1, a3: 8, a4: &v20); /*0x10225256*/
else
v7 = sub_1023EB00(a1: dword_10791970, a2: 1, a3: 9, a4: &v20); /*0x10225265*/
v8 = v7; /*0x1022526a*/
if ( v7 <= 0 ) /*0x10225271*/
goto LABEL_53; /*0x10225271*/
if ( (unsigned int)v7 <= *((_DWORD *)a2 + 2) ) /*0x1022527a*/
goto LABEL_48; /*0x1022527a*/
v8 = -1; /*0x10225280*/
LABEL_54:
CWnd::UnlockRenderTarget(this: v2); /*0x10225404*/
return v8; /*0x10225182*/
}
