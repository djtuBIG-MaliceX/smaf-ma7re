// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100855B0
// address: 0x100855b0
// end: 0x100856b6
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100855B0(CWnd *a1)
{
int v2; // esi
int v3; // edi
int v4; // ebp
CWnd *v5; // ecx
int *v7; // edi
CWnd *v8; // ecx
int v9; // ebx
CWnd *v10; // [esp+14h] [ebp+4h]

v2 = 11 * (_DWORD)a1; /*0x100855b9*/
v3 = dword_1076F804[11 * (_DWORD)a1]; /*0x100855c3*/
v10 = (CWnd *)dword_1076F808[11 * (_DWORD)a1]; /*0x100855d1*/
v4 = 2 * (v3 != 17) + 7; /*0x100855d9*/
sub_10027E70(); /*0x100855db*/
if ( byte_1076F418 == 0 ) /*0x100855e7*/
goto LABEL_5; /*0x100855e7*/
if ( (int)a1 <= 0 || (int)a1 > 5 ) /*0x100855f4*/
{
CWnd::UnlockRenderTarget(this: v5); /*0x100856a7*/
return -2; /*0x100856af*/
}
else
{
if ( dword_1076F80C[v2] <= 1 ) /*0x10085601*/
{
LABEL_5:
CWnd::UnlockRenderTarget(this: v5); /*0x10085603*/
return -8; /*0x10085611*/
}
v7 = &dword_10363A28[(_DWORD)v10 + 4 * v3 + v3]; /*0x10085622*/
sub_10095E60(a1: *v7); /*0x1008562c*/
v9 = sub_10095DC0(a1: *v7); /*0x1008563b*/
if ( v9 >= 0 ) /*0x10085642*/
{
v9 = sub_10095D20(a1: *v7); /*0x1008564e*/
if ( v9 >= 0 ) /*0x10085657*/
{
v8 = v10; /*0x10085659*/
*(int (**)())((char *)&off_1076F810 + v2 * 4) = sub_100E40C0; /*0x1008565d*/
dword_1076F80C[v2] = 1; /*0x10085667*/
dword_1076F804[v2] = 0; /*0x10085671*/
dword_1076F808[v2] = 0; /*0x10085677*/
--*((_BYTE *)&dword_1076F434 + v4); /*0x1008567d*/
dword_1076F440[(_DWORD)v10 + 4 * v4 + v4] = 0; /*0x10085688*/
dword_1076F828[v2] = 0; /*0x1008568f*/
dword_1076F82C[v2] = 0; /*0x10085695*/
}
}
CWnd::UnlockRenderTarget(this: v8); /*0x1008569b*/
return v9; /*0x100856a3*/
}
}
