// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10012DF0
// address: 0x10012df0
// end: 0x10012ef6
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10012DF0(CWnd *a1)
{
int v2; // esi
int v3; // edi
int v4; // ebp
CWnd *v5; // ecx
int *v7; // edi
CWnd *v8; // ecx
int v9; // ebx
CWnd *v10; // [esp+14h] [ebp+4h]

v2 = 11 * (_DWORD)a1; /*0x10012df9*/
v3 = dword_1076752C[11 * (_DWORD)a1]; /*0x10012e03*/
v10 = (CWnd *)dword_10767530[11 * (_DWORD)a1]; /*0x10012e11*/
v4 = 2 * (v3 != 17) + 7; /*0x10012e19*/
sub_10027E70(); /*0x10012e1b*/
if ( byte_10767140 == 0 ) /*0x10012e27*/
goto LABEL_5; /*0x10012e27*/
if ( (int)a1 <= 0 || (int)a1 > 5 ) /*0x10012e34*/
{
CWnd::UnlockRenderTarget(this: v5); /*0x10012ee7*/
return -2; /*0x10012eef*/
}
else
{
if ( dword_10767534[v2] <= 1 ) /*0x10012e41*/
{
LABEL_5:
CWnd::UnlockRenderTarget(this: v5); /*0x10012e43*/
return -8; /*0x10012e51*/
}
v7 = &dword_102957B8[(_DWORD)v10 + 4 * v3 + v3]; /*0x10012e62*/
sub_10023690(a1: *v7); /*0x10012e6c*/
v9 = sub_100235F0(a1: *v7); /*0x10012e7b*/
if ( v9 >= 0 ) /*0x10012e82*/
{
v9 = sub_10023550(a1: *v7); /*0x10012e8e*/
if ( v9 >= 0 ) /*0x10012e97*/
{
v8 = v10; /*0x10012e99*/
*(int (**)())((char *)&off_10767538 + v2 * 4) = sub_100E40C0; /*0x10012e9d*/
dword_10767534[v2] = 1; /*0x10012ea7*/
dword_1076752C[v2] = 0; /*0x10012eb1*/
dword_10767530[v2] = 0; /*0x10012eb7*/
--*((_BYTE *)&dword_1076715C + v4); /*0x10012ebd*/
dword_10767168[(_DWORD)v10 + 4 * v4 + v4] = 0; /*0x10012ec8*/
dword_10767550[v2] = 0; /*0x10012ecf*/
dword_10767554[v2] = 0; /*0x10012ed5*/
}
}
CWnd::UnlockRenderTarget(this: v8); /*0x10012edb*/
return v9; /*0x10012ee3*/
}
}
