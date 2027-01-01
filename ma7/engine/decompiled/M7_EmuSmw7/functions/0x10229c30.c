// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10229C30
// address: 0x10229c30
// end: 0x10229d9b
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10229C30(int a1, int (__cdecl *a2)(int, int), CWnd *a3)
{
CWnd *v3; // ecx
bool v5; // zf
int v6; // eax
CWnd *v7; // ecx
int v8; // eax
int v9; // esi
int v10; // esi

sub_10027E70(); /*0x10229c30*/
if ( byte_1078FF78 == 0 ) /*0x10229c3c*/
goto LABEL_2; /*0x10229c3c*/
if ( dword_1078FF7C != (CWnd *)2 ) /*0x10229c50*/
{
CWnd::UnlockRenderTarget(this: v3); /*0x10229c52*/
return -1; /*0x10229c5a*/
}
if ( a1 != 1 ) /*0x10229c62*/
goto LABEL_35; /*0x10229c62*/
if ( sub_100E4E80(a1: a2, a2: dword_107902FC) != 0 ) /*0x10229c8b*/
{
LABEL_2:
CWnd::UnlockRenderTarget(this: v3); /*0x10229c3e*/
return -8; /*0x10229c48*/
}
if ( sub_1014C320(a1: (int (__usercall *)@<eax>(_DWORD *@<eax>, unsigned int *@<ecx>))a2, a2: 3) != 0 ) /*0x10229ca9*/
goto LABEL_35; /*0x10229ca9*/
v3 = a3; /*0x10229cb1*/
if ( (unsigned int)a2 > 0x10100500 ) /*0x10229cb5*/
{
if ( (unsigned int)a2 > 0x11110050 ) /*0x10229ceb*/
{
v5 = a2 == (int (__cdecl *)(int, int))286326904; /*0x10229cff*/
}
else
{
if ( a2 == (int (__cdecl *)(int, int))286326864 || (char *)a2 == (char *)sub_10100800 ) /*0x10229cf5*/
goto LABEL_24; /*0x10229cf5*/
v5 = a2 == (int (__cdecl *)(int, int))286326827; /*0x10229cf7*/
}
}
else
{
if ( a2 == (int (__cdecl *)(int, int))((char *)&loc_101004FC + 4) ) /*0x10229cb7*/
goto LABEL_24; /*0x10229cb7*/
if ( (unsigned int)a2 > 0x100006 ) /*0x10229cbf*/
{
if ( a2 == (int (__cdecl *)(int, int))1048832 ) /*0x10229cdb*/
goto LABEL_24; /*0x10229cdb*/
v5 = a2 == (int (__cdecl *)(int, int))((char *)&loc_10100004 + 1); /*0x10229cdd*/
}
else
{
if ( a2 == (int (__cdecl *)(int, int))1048582 ) /*0x10229cc1*/
{
v10 = dword_107902FC; /*0x10229d7e*/
CWnd::UnlockRenderTarget(this: a3); /*0x10229d84*/
return v10; /*0x10229d8e*/
}
if ( a2 == (int (__cdecl *)(int, int))128 ) /*0x10229cce*/
goto LABEL_24; /*0x10229cce*/
v5 = a2 == (int (__cdecl *)(int, int))164; /*0x10229cd0*/
}
}
if ( v5 || a3 != nullptr ) /*0x10229d09*/
{
LABEL_24:
if ( a2 != (int (__cdecl *)(int, int))286326836 ) /*0x10229d27*/
{
v6 = sub_10223920(a1: 3, a2: 1, a3: (unsigned int)a2, a4: (unsigned __int8 *)a3); /*0x10229d2b*/
LABEL_32:
v9 = v6; /*0x10229d5e*/
CWnd::UnlockRenderTarget(this: v7); /*0x10229d63*/
return v9; /*0x10229d6d*/
}
v8 = *(_DWORD *)a3; /*0x10229d2d*/
if ( *(int *)a3 >= -1 && v8 != 0 && v8 <= 255 ) /*0x10229d3d*/
{
if ( v8 == -1 ) /*0x10229d42*/
v8 = 0; /*0x10229d44*/
dword_1079030C = v8; /*0x10229d47*/
v6 = sub_10223920(a1: 3, a2: 1, a3: 0x11110034u, a4: (unsigned __int8 *)a3); /*0x10229d59*/
goto LABEL_32; /*0x10229d59*/
}
}
LABEL_35:
CWnd::UnlockRenderTarget(this: v3); /*0x10229d8f*/
return -2; /*0x10229c48*/
}
