// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10153EB0
// address: 0x10153eb0
// end: 0x10153fb6
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10153EB0(CWnd *a1)
{
int v2; // esi
int v3; // edi
int v4; // ebp
CWnd *v5; // ecx
int *v7; // edi
CWnd *v8; // ecx
int v9; // ebx
CWnd *v10; // [esp+14h] [ebp+4h]

v2 = 11 * (_DWORD)a1; /*0x10153eb9*/
v3 = dword_1077FDB4[11 * (_DWORD)a1]; /*0x10153ec3*/
v10 = (CWnd *)dword_1077FDB8[11 * (_DWORD)a1]; /*0x10153ed1*/
v4 = 2 * (v3 != 17) + 7; /*0x10153ed9*/
sub_10027E70(); /*0x10153edb*/
if ( byte_1077F9C8 == 0 ) /*0x10153ee7*/
goto LABEL_5; /*0x10153ee7*/
if ( (int)a1 <= 0 || (int)a1 > 5 ) /*0x10153ef4*/
{
CWnd::UnlockRenderTarget(this: v5); /*0x10153fa7*/
return -2; /*0x10153faf*/
}
else
{
if ( dword_1077FDBC[v2] <= 1 ) /*0x10153f01*/
{
LABEL_5:
CWnd::UnlockRenderTarget(this: v5); /*0x10153f03*/
return -8; /*0x10153f11*/
}
v7 = &dword_104FD1B8[(_DWORD)v10 + 4 * v3 + v3]; /*0x10153f22*/
sub_101642E0(a1: *v7); /*0x10153f2c*/
v9 = sub_10164240(a1: *v7); /*0x10153f3b*/
if ( v9 >= 0 ) /*0x10153f42*/
{
v9 = sub_101641A0(a1: *v7); /*0x10153f4e*/
if ( v9 >= 0 ) /*0x10153f57*/
{
v8 = v10; /*0x10153f59*/
*(int (**)())((char *)&off_1077FDC0 + v2 * 4) = sub_100E40C0; /*0x10153f5d*/
dword_1077FDBC[v2] = 1; /*0x10153f67*/
dword_1077FDB4[v2] = 0; /*0x10153f71*/
dword_1077FDB8[v2] = 0; /*0x10153f77*/
--*((_BYTE *)&dword_1077F9E4 + v4); /*0x10153f7d*/
dword_1077F9F0[(_DWORD)v10 + 4 * v4 + v4] = 0; /*0x10153f88*/
dword_1077FDD8[v2] = 0; /*0x10153f8f*/
dword_1077FDDC[v2] = 0; /*0x10153f95*/
}
}
CWnd::UnlockRenderTarget(this: v8); /*0x10153f9b*/
return v9; /*0x10153fa3*/
}
}
