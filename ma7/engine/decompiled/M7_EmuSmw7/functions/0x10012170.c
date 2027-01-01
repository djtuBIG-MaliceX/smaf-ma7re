// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10012170
// address: 0x10012170
// end: 0x100122db
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10012170(int a1, int (__cdecl *a2)(int, int), CWnd *a3)
{
CWnd *v3; // ecx
bool v5; // zf
int v6; // eax
int v7; // eax
int v8; // esi
CWnd *v9; // ecx
int v10; // esi

sub_10027E70(); /*0x10012170*/
if ( byte_10767140 == 0 ) /*0x1001217c*/
goto LABEL_2; /*0x1001217c*/
if ( dword_10767144 != (CWnd *)2 ) /*0x10012190*/
{
CWnd::UnlockRenderTarget(this: v3); /*0x10012192*/
return -1; /*0x1001219a*/
}
if ( a1 != 1 ) /*0x100121a2*/
goto LABEL_35; /*0x100121a2*/
if ( sub_100E4E80(a1: dword_107674D0) != 0 ) /*0x100121cb*/
{
LABEL_2:
CWnd::UnlockRenderTarget(this: v3); /*0x1001217e*/
return -8; /*0x10012188*/
}
if ( sub_1014C320(a1: 3) != 0 ) /*0x100121e9*/
goto LABEL_35; /*0x100121e9*/
v3 = a3; /*0x100121f1*/
if ( (unsigned int)a2 > 0x10100500 ) /*0x100121f5*/
{
if ( (unsigned int)a2 > 0x11110050 ) /*0x1001222b*/
{
v5 = a2 == (int (__cdecl *)(int, int))286326904; /*0x1001223f*/
}
else
{
if ( a2 == (int (__cdecl *)(int, int))286326864 || a2 == sub_10100800 ) /*0x10012235*/
goto LABEL_24; /*0x10012235*/
v5 = a2 == (int (__cdecl *)(int, int))286326827; /*0x10012237*/
}
}
else
{
if ( a2 == (int (__cdecl *)(int, int))((char *)&loc_101004FC + 4) ) /*0x100121f7*/
goto LABEL_24; /*0x100121f7*/
if ( (unsigned int)a2 > 0x100006 ) /*0x100121ff*/
{
if ( a2 == (int (__cdecl *)(int, int))1048832 ) /*0x1001221b*/
goto LABEL_24; /*0x1001221b*/
v5 = a2 == (int (__cdecl *)(int, int))((char *)&loc_10100004 + 1); /*0x1001221d*/
}
else
{
if ( a2 == (int (__cdecl *)(int, int))1048582 ) /*0x10012201*/
{
v10 = dword_107674D0; /*0x100122be*/
CWnd::UnlockRenderTarget(this: a3); /*0x100122c4*/
return v10; /*0x100122ce*/
}
if ( a2 == (int (__cdecl *)(int, int))128 ) /*0x1001220e*/
goto LABEL_24; /*0x1001220e*/
v5 = a2 == (int (__cdecl *)(int, int))164; /*0x10012210*/
}
}
if ( v5 || a3 != nullptr ) /*0x10012249*/
{
LABEL_24:
if ( a2 != (int (__cdecl *)(int, int))286326836 ) /*0x10012267*/
{
v6 = (int)a2; /*0x10012269*/
LABEL_32:
v8 = sub_1000B170(a1: (char *)v6, a2: 1, a3: 3, a4: (unsigned __int8 *)a3); /*0x10012291*/
CWnd::UnlockRenderTarget(this: v9); /*0x100122a3*/
return v8; /*0x100122ad*/
}
v7 = *(_DWORD *)a3; /*0x1001226d*/
if ( *(int *)a3 >= -1 && v7 != 0 && v7 <= 255 ) /*0x1001227d*/
{
if ( v7 == -1 ) /*0x10012282*/
v7 = 0; /*0x10012284*/
dword_107674E0 = v7; /*0x10012286*/
v6 = 286326836; /*0x1001228c*/
goto LABEL_32; /*0x1001228c*/
}
}
LABEL_35:
CWnd::UnlockRenderTarget(this: v3); /*0x100122cf*/
return -2; /*0x10012188*/
}
