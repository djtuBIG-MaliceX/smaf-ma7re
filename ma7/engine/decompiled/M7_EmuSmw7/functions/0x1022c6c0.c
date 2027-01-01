// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1022C6C0
// address: 0x1022c6c0
// end: 0x1022c99d
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1022C6C0(int a1, int a2)
{
int v2; // ecx
int v4; // edx
int v5; // esi
int v6; // edi
int v7; // eax
int v8; // edx
int v9; // eax
int v10; // eax
int v11; // edx
char v12; // cl
unsigned int v13; // eax
int v14; // ecx
int v15; // eax
int v16; // edx
int v17; // [esp-1Ch] [ebp-6Ch]
int v18; // [esp-1Ch] [ebp-6Ch]
int v19; // [esp-14h] [ebp-64h]
int v20; // [esp+4h] [ebp-4Ch]
_DWORD v21[2]; // [esp+8h] [ebp-48h] BYREF
_BYTE v22[4]; // [esp+10h] [ebp-40h] BYREF
char v23[4]; // [esp+14h] [ebp-3Ch] BYREF
int v24; // [esp+18h] [ebp-38h]
_DWORD v25[4]; // [esp+1Ch] [ebp-34h] BYREF
__int16 v26; // [esp+2Ch] [ebp-24h]
int v27; // [esp+30h] [ebp-20h]
int v28; // [esp+34h] [ebp-1Ch] BYREF
int v29; // [esp+38h] [ebp-18h]
int v30; // [esp+3Ch] [ebp-14h]
int v31; // [esp+40h] [ebp-10h]
void (__cdecl *v32)(unsigned int, unsigned int); // [esp+44h] [ebp-Ch]
int v33; // [esp+48h] [ebp-8h]
int v34; // [esp+4Ch] [ebp-4h]

sub_10027E70(); /*0x1022c6c4*/
if ( byte_1078FF78 == 0 ) /*0x1022c6d2*/
goto LABEL_2; /*0x1022c6d2*/
v2 = 1; /*0x1022c6e8*/
if ( dword_1078FF7C != (CWnd *)1 ) /*0x1022c6ef*/
{
CWnd::UnlockRenderTarget(this: (CWnd *)1); /*0x1022c6f1*/
return -1; /*0x1022c6fd*/
}
v4 = a2; /*0x1022c6fe*/
if ( a2 != 0 && a1 > 0 && a1 <= 9 ) /*0x1022c719*/
{
if ( dword_10790088[11 * a1] != 1 ) /*0x1022c72b*/
{
LABEL_2:
CWnd::UnlockRenderTarget(this: (CWnd *)v2); /*0x1022c6d4*/
return -8; /*0x1022c6e2*/
}
v5 = dword_10790080[11 * a1]; /*0x1022c73e*/
v6 = dword_10790084[11 * a1]; /*0x1022c747*/
if ( v5 == 1 || v5 == 16 ) /*0x1022c756*/
{
v14 = *(_DWORD *)(a2 + 8); /*0x1022c8fb*/
v25[0] = *(_DWORD *)a2; /*0x1022c8fe*/
v15 = *(_DWORD *)(a2 + 12); /*0x1022c902*/
v25[2] = v14; /*0x1022c905*/
LOWORD(v14) = *(_WORD *)(a2 + 16); /*0x1022c909*/
v16 = *(_DWORD *)(a2 + 20); /*0x1022c90d*/
v25[3] = v15; /*0x1022c910*/
v26 = v14; /*0x1022c918*/
v25[1] = sub_1022BF80; /*0x1022c925*/
v27 = v16; /*0x1022c92d*/
v20 = sub_1023EED0(a1: dword_1078FF80, a2: v25); /*0x1022c93c*/
if ( v20 == -26 ) /*0x1022c940*/
{
CWnd::UnlockRenderTarget(this: (CWnd *)v2); /*0x1022c946*/
return -26; /*0x1022c956*/
}
}
else
{
switch ( v5 ) /*0x1022c768*/
{
case 4: /*0x1022c768*/
case 5: /*0x1022c768*/
case 12: /*0x1022c768*/
v29 = 4; /*0x1022c858*/
goto LABEL_13; /*0x1022c860*/
case 6: /*0x1022c768*/
v29 = 1; /*0x1022c88c*/
goto LABEL_13; /*0x1022c890*/
case 7: /*0x1022c768*/
v29 = 2; /*0x1022c87f*/
goto LABEL_13; /*0x1022c887*/
case 8: /*0x1022c768*/
v29 = 3; /*0x1022c872*/
goto LABEL_13; /*0x1022c87a*/
case 13: /*0x1022c768*/
case 14: /*0x1022c768*/
v29 = 9; /*0x1022c865*/
goto LABEL_13; /*0x1022c86d*/
case 15: /*0x1022c768*/
v29 = 5; /*0x1022c76f*/
LABEL_13:
v7 = dword_10790094[11 * a1]; /*0x1022c777*/
v8 = dword_10790098[11 * a1]; /*0x1022c780*/
v28 = *(_DWORD *)(a2 + 16) & 0xFFF00; /*0x1022c78c*/
v30 = v7; /*0x1022c790*/
v31 = v8; /*0x1022c79d*/
v19 = dword_10697DB8[4 * v5 + v5 + v6]; /*0x1022c7a9*/
v32 = sub_1022C070; /*0x1022c7aa*/
v33 = 0; /*0x1022c7b2*/
v34 = 0; /*0x1022c7b6*/
v9 = sub_1023B5E0(a1: v19, a2: (int)&v28); /*0x1022c7ba*/
v4 = a2; /*0x1022c7bf*/
v20 = v9; /*0x1022c7c6*/
break; /*0x1022c7c6*/
default:
v20 = -2; /*0x1022c895*/
break; /*0x1022c89d*/
}
if ( v5 != 12 ) /*0x1022c7cd*/
goto LABEL_33; /*0x1022c7cd*/
if ( v20 < 0 ) /*0x1022c7d7*/
{
LABEL_35:
CWnd::UnlockRenderTarget(this: (CWnd *)v2); /*0x1022c97d*/
return v20; /*0x1022c98d*/
}
dword_107908E4 = 0; /*0x1022c7dd*/
while ( 1 ) /*0x1022c7f0*/
{
v10 = sub_1023EB00(a1: dword_107908D4, a2: 8, a3: 0, a4: v23); /*0x1022c7f0*/
if ( v10 < 0 ) /*0x1022c7fa*/
break; /*0x1022c7fa*/
if ( v10 == 0x7FFFFFFF ) /*0x1022c805*/
{
dword_10790924 = 0; /*0x1022c8a2*/
dword_10790928 = 0; /*0x1022c8a8*/
while ( 1 ) /*0x1022c8bc*/
{
v13 = sub_1023EB00(a1: dword_107908D4, a2: 9, a3: 0, a4: &unk_10A75474); /*0x1022c8bc*/
if ( v13 > 0x7FFFFFFE ) /*0x1022c8c6*/
break; /*0x1022c8c6*/
v18 = dword_10697EA8[v6]; /*0x1022c8e6*/
v21[0] = &unk_10A75474; /*0x1022c8e7*/
v21[1] = v13; /*0x1022c8eb*/
sub_1023B630(a1: v18, a2: 65, a3: 0, a4: (int)v21); /*0x1022c8ef*/
}
break; /*0x1022c8c6*/
}
v11 = 5 * dword_1079092C - 5; /*0x1022c811*/
if ( dword_1079093C[v11] != 0 ) /*0x1022c81c*/
{
v22[0] = byte_1079094C[20 * dword_1079092C - 20]; /*0x1022c829*/
v12 = *(_BYTE *)dword_1079093C[v11]; /*0x1022c834*/
v24 = v10; /*0x1022c83c*/
v17 = dword_10697EA8[v6]; /*0x1022c849*/
v22[1] = v12; /*0x1022c84a*/
sub_1023B630(a1: v17, a2: 64, a3: 0, a4: (int)v22); /*0x1022c84e*/
}
}
}
v4 = a2; /*0x1022c957*/
LABEL_33:
if ( v20 >= 0 ) /*0x1022c95f*/
{
dword_10790088[11 * a1] = 2; /*0x1022c961*/
dword_1079008C[11 * a1] = *(_DWORD *)(v4 + 8); /*0x1022c96e*/
v2 = *(_DWORD *)(v4 + 4); /*0x1022c974*/
*(&off_10790090 + 11 * a1) = (int (*)())v2; /*0x1022c977*/
}
goto LABEL_35; /*0x1022c977*/
}
CWnd::UnlockRenderTarget(this: (CWnd *)1); /*0x1022c98e*/
return -2; /*0x1022c6de*/
}
