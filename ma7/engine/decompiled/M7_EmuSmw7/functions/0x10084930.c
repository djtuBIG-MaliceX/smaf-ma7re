// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10084930
// address: 0x10084930
// end: 0x10084a9b
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10084930(int a1, int (__cdecl *a2)(int, int), CWnd *a3)
{
CWnd *v3; // ecx
bool v5; // zf
int v6; // eax
CWnd *v7; // ecx
int v8; // eax
int v9; // esi
int v10; // esi

sub_10027E70(); /*0x10084930*/
if ( byte_1076F418 == 0 ) /*0x1008493c*/
goto LABEL_2; /*0x1008493c*/
if ( dword_1076F41C != (CWnd *)2 ) /*0x10084950*/
{
CWnd::UnlockRenderTarget(this: v3); /*0x10084952*/
return -1; /*0x1008495a*/
}
if ( a1 != 1 ) /*0x10084962*/
goto LABEL_35; /*0x10084962*/
if ( sub_100E4E80(a1: dword_1076F7A8) != 0 ) /*0x1008498b*/
{
LABEL_2:
CWnd::UnlockRenderTarget(this: v3); /*0x1008493e*/
return -8; /*0x10084948*/
}
if ( sub_1014C320(a1: 3) != 0 ) /*0x100849a9*/
goto LABEL_35; /*0x100849a9*/
v3 = a3; /*0x100849b1*/
if ( (unsigned int)a2 > 0x10100500 ) /*0x100849b5*/
{
if ( (unsigned int)a2 > 0x11110050 ) /*0x100849eb*/
{
v5 = a2 == (int (__cdecl *)(int, int))286326904; /*0x100849ff*/
}
else
{
if ( a2 == (int (__cdecl *)(int, int))286326864 || a2 == sub_10100800 ) /*0x100849f5*/
goto LABEL_24; /*0x100849f5*/
v5 = a2 == (int (__cdecl *)(int, int))286326827; /*0x100849f7*/
}
}
else
{
if ( a2 == (int (__cdecl *)(int, int))((char *)&loc_101004FC + 4) ) /*0x100849b7*/
goto LABEL_24; /*0x100849b7*/
if ( (unsigned int)a2 > 0x100006 ) /*0x100849bf*/
{
if ( a2 == (int (__cdecl *)(int, int))1048832 ) /*0x100849db*/
goto LABEL_24; /*0x100849db*/
v5 = a2 == (int (__cdecl *)(int, int))((char *)&loc_10100004 + 1); /*0x100849dd*/
}
else
{
if ( a2 == (int (__cdecl *)(int, int))1048582 ) /*0x100849c1*/
{
v10 = dword_1076F7A8; /*0x10084a7e*/
CWnd::UnlockRenderTarget(this: a3); /*0x10084a84*/
return v10; /*0x10084a8e*/
}
if ( a2 == (int (__cdecl *)(int, int))128 ) /*0x100849ce*/
goto LABEL_24; /*0x100849ce*/
v5 = a2 == (int (__cdecl *)(int, int))164; /*0x100849d0*/
}
}
if ( v5 || a3 != nullptr ) /*0x10084a09*/
{
LABEL_24:
if ( a2 != (int (__cdecl *)(int, int))286326836 ) /*0x10084a27*/
{
v6 = sub_1007D800(a1: 3, a2: 1, a3: (unsigned int)a2, a4: (unsigned __int8 *)a3); /*0x10084a2b*/
LABEL_32:
v9 = v6; /*0x10084a5e*/
CWnd::UnlockRenderTarget(this: v7); /*0x10084a63*/
return v9; /*0x10084a6d*/
}
v8 = *(_DWORD *)a3; /*0x10084a2d*/
if ( *(int *)a3 >= -1 && v8 != 0 && v8 <= 255 ) /*0x10084a3d*/
{
if ( v8 == -1 ) /*0x10084a42*/
v8 = 0; /*0x10084a44*/
dword_1076F7B8 = v8; /*0x10084a47*/
v6 = sub_1007D800(a1: 3, a2: 1, a3: 0x11110034u, a4: (unsigned __int8 *)a3); /*0x10084a59*/
goto LABEL_32; /*0x10084a59*/
}
}
LABEL_35:
CWnd::UnlockRenderTarget(this: v3); /*0x10084a8f*/
return -2; /*0x10084948*/
}
