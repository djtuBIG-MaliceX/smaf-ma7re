// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101BAF10
// address: 0x101baf10
// end: 0x101bb016
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101BAF10(CWnd *a1)
{
int v2; // esi
int v3; // edi
int v4; // ebp
CWnd *v5; // ecx
int *v7; // edi
CWnd *v8; // ecx
int v9; // ebx
CWnd *v10; // [esp+14h] [ebp+4h]

v2 = 11 * (_DWORD)a1; /*0x101baf19*/
v3 = dword_1078808C[11 * (_DWORD)a1]; /*0x101baf23*/
v10 = (CWnd *)dword_10788090[11 * (_DWORD)a1]; /*0x101baf31*/
v4 = 2 * (v3 != 17) + 7; /*0x101baf39*/
sub_10027E70(); /*0x101baf3b*/
if ( byte_10787CA0 == 0 ) /*0x101baf47*/
goto LABEL_5; /*0x101baf47*/
if ( (int)a1 <= 0 || (int)a1 > 5 ) /*0x101baf54*/
{
CWnd::UnlockRenderTarget(this: v5); /*0x101bb007*/
return -2; /*0x101bb00f*/
}
else
{
if ( dword_10788094[v2] <= 1 ) /*0x101baf61*/
{
LABEL_5:
CWnd::UnlockRenderTarget(this: v5); /*0x101baf63*/
return -8; /*0x101baf71*/
}
v7 = &dword_105C9D80[(_DWORD)v10 + 4 * v3 + v3]; /*0x101baf82*/
sub_101CBA20(a1: *v7); /*0x101baf8c*/
v9 = sub_101CB980(a1: *v7); /*0x101baf9b*/
if ( v9 >= 0 ) /*0x101bafa2*/
{
v9 = sub_101CB8E0(a1: *v7); /*0x101bafae*/
if ( v9 >= 0 ) /*0x101bafb7*/
{
v8 = v10; /*0x101bafb9*/
*(int (**)())((char *)&off_10788098 + v2 * 4) = sub_100E40C0; /*0x101bafbd*/
dword_10788094[v2] = 1; /*0x101bafc7*/
dword_1078808C[v2] = 0; /*0x101bafd1*/
dword_10788090[v2] = 0; /*0x101bafd7*/
--*((_BYTE *)&dword_10787CBC + v4); /*0x101bafdd*/
dword_10787CC8[(_DWORD)v10 + 4 * v4 + v4] = 0; /*0x101bafe8*/
dword_107880B0[v2] = 0; /*0x101bafef*/
dword_107880B4[v2] = 0; /*0x101baff5*/
}
}
CWnd::UnlockRenderTarget(this: v8); /*0x101baffb*/
return v9; /*0x101bb003*/
}
}
