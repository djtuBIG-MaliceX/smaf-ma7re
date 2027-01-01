// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10010720
// address: 0x10010720
// end: 0x10010956
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10010720(int a1)
{
int v1; // ebp
CWnd *v2; // ecx
int v4; // esi
char *v5; // ebp
int v6; // eax
int *v7; // ebp
CWnd *v8; // ecx
int v9; // edi
CWnd **v10; // eax
unsigned int v11; // eax
int v12; // eax
CWnd *v13; // [esp+8h] [ebp-14h] BYREF
int v14; // [esp+Ch] [ebp-10h]
CWnd *v15; // [esp+10h] [ebp-Ch]
int v16; // [esp+14h] [ebp-8h]
int v17; // [esp+18h] [ebp-4h]

v1 = dword_10767230; /*0x10010729*/
v13 = nullptr; /*0x10010732*/
v14 = dword_10767238; /*0x10010736*/
sub_10027E70(); /*0x1001073a*/
if ( byte_10767140 == 0 ) /*0x10010746*/
goto LABEL_2; /*0x10010746*/
if ( dword_10767144 != (CWnd *)1 ) /*0x1001075f*/
{
CWnd::UnlockRenderTarget(this: v2); /*0x10010761*/
return -1; /*0x1001076e*/
}
if ( a1 > 0 && a1 <= 9 ) /*0x1001077f*/
{
if ( dword_1076725C[11 * a1] != 4 ) /*0x1001078f*/
{
LABEL_2:
CWnd::UnlockRenderTarget(this: v2); /*0x10010748*/
return -8; /*0x10010757*/
}
v2 = (CWnd *)dword_10767258[11 * a1]; /*0x100107a2*/
v4 = dword_10767254[11 * a1]; /*0x100107a9*/
v15 = v2; /*0x100107b2*/
v16 = 0; /*0x100107b6*/
v17 = 0; /*0x100107ba*/
switch ( v4 ) /*0x100107c7*/
{
case 1: /*0x100107c7*/
case 16: /*0x100107c7*/
v9 = sub_10027B70(a1: dword_10767148); /*0x100108a8*/
v13 = (CWnd *)sub_10027C10(a1: dword_10767148, a2: &loc_10100004, a3: 0); /*0x100108ba*/
break;
case 4: /*0x100107c7*/
case 5: /*0x100107c7*/
case 6: /*0x100107c7*/
case 7: /*0x100107c7*/
case 8: /*0x100107c7*/
case 12: /*0x100107c7*/
case 13: /*0x100107c7*/
case 14: /*0x100107c7*/
case 15: /*0x100107c7*/
v5 = (char *)v2 + 4 * v4 + v4; /*0x100107f4*/
v6 = dword_102957B8[(_DWORD)v5]; /*0x100107f6*/
v7 = &dword_102957B8[(_DWORD)v5]; /*0x100107fd*/
v9 = sub_10023690(a1: v6); /*0x1001080c*/
if ( v9 < 0 ) /*0x10010813*/
goto LABEL_31; /*0x10010813*/
sub_10023610(a1: *v7, a2: 43, a3: 0, a4: (int)&v13); /*0x10010826*/
v10 = (CWnd **)dword_10767260[11 * a1]; /*0x1001082b*/
if ( v10 != nullptr ) /*0x10010836*/
{
v8 = v13; /*0x1001083c*/
*v10 = v13; /*0x10010840*/
}
break; /*0x10010842*/
case 10: /*0x100107c7*/
case 11: /*0x100107c7*/
v9 = sub_100288E0(a1: v1, a2: v14); /*0x10010863*/
if ( v9 < 0 ) /*0x1001086a*/
{
LABEL_31:
CWnd::UnlockRenderTarget(this: v8); /*0x10010936*/
return v9; /*0x10010944*/
}
if ( dword_10767260[11 * a1] != 0 ) /*0x10010878*/
{
v11 = sub_10028940(a1: v1, a2: v14, a3: 286326827, a4: 0); /*0x10010887*/
v8 = (CWnd *)dword_10767260[11 * a1]; /*0x1001088c*/
v13 = (CWnd *)v11; /*0x10010892*/
*(_DWORD *)v8 = v11; /*0x10010896*/
}
break;
default:
goto LABEL_32;
}
if ( v9 >= 0 ) /*0x100108c3*/
{
if ( v4 == 1 || v4 == 15 ) /*0x100108cd*/
{
sub_1000BDD0(); /*0x100108cf*/
if ( byte_1079A20C == 1 ) /*0x100108db*/
{
v12 = sub_1000BCE0(a1: (unsigned int)v13); /*0x100108e1*/
if ( v12 >= 0 && (unsigned int)v13 < v12 ) /*0x100108ee*/
{
v13 = (CWnd *)v12; /*0x100108f3*/
if ( v4 == 1 ) /*0x100108f7*/
sub_10027A90(a1: dword_10767148, a2: v12); /*0x10010901*/
else
sub_10023640(a1: dword_102957B8[(_DWORD)v15 + 4 * v4 + v4], a2: v12); /*0x10010922*/
}
v9 = 0; /*0x1001092a*/
}
}
dword_1076725C[11 * a1] = 3; /*0x1001092c*/
}
goto LABEL_31; /*0x1001092c*/
}
LABEL_32:
CWnd::UnlockRenderTarget(this: v2); /*0x10010945*/
return -2; /*0x1001074d*/
}
