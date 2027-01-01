// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1022A8B0
// address: 0x1022a8b0
// end: 0x1022a9b6
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1022A8B0(CWnd *a1)
{
int v2; // esi
int v3; // edi
int v4; // ebp
CWnd *v5; // ecx
int *v7; // edi
CWnd *v8; // ecx
int v9; // ebx
CWnd *v10; // [esp+14h] [ebp+4h]

v2 = 11 * (_DWORD)a1; /*0x1022a8b9*/
v3 = dword_10790358[11 * (_DWORD)a1]; /*0x1022a8c3*/
v10 = (CWnd *)dword_1079035C[11 * (_DWORD)a1]; /*0x1022a8d1*/
v4 = 2 * (v3 != 17) + 7; /*0x1022a8d9*/
sub_10027E70(); /*0x1022a8db*/
if ( byte_1078FF78 == 0 ) /*0x1022a8e7*/
goto LABEL_5; /*0x1022a8e7*/
if ( (int)a1 <= 0 || (int)a1 > 5 ) /*0x1022a8f4*/
{
CWnd::UnlockRenderTarget(this: v5); /*0x1022a9a7*/
return -2; /*0x1022a9af*/
}
else
{
if ( dword_10790360[v2] <= 1 ) /*0x1022a901*/
{
LABEL_5:
CWnd::UnlockRenderTarget(this: v5); /*0x1022a903*/
return -8; /*0x1022a911*/
}
v7 = &dword_10697DB8[(_DWORD)v10 + 4 * v3 + v3]; /*0x1022a922*/
sub_1023B6B0(a1: *v7); /*0x1022a92c*/
v9 = sub_1023B610(a1: *v7); /*0x1022a93b*/
if ( v9 >= 0 ) /*0x1022a942*/
{
v9 = sub_1023B570(a1: *v7); /*0x1022a94e*/
if ( v9 >= 0 ) /*0x1022a957*/
{
v8 = v10; /*0x1022a959*/
*(int (**)())((char *)&off_10790364 + v2 * 4) = sub_100E40C0; /*0x1022a95d*/
dword_10790360[v2] = 1; /*0x1022a967*/
dword_10790358[v2] = 0; /*0x1022a971*/
dword_1079035C[v2] = 0; /*0x1022a977*/
--*((_BYTE *)&dword_1078FF94 + v4); /*0x1022a97d*/
dword_1078FFA0[(_DWORD)v10 + 4 * v4 + v4] = 0; /*0x1022a988*/
dword_1079037C[v2] = 0; /*0x1022a98f*/
dword_10790380[v2] = 0; /*0x1022a995*/
}
}
CWnd::UnlockRenderTarget(this: v8); /*0x1022a99b*/
return v9; /*0x1022a9a3*/
}
}
