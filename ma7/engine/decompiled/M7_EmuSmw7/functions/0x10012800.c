// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10012800
// address: 0x10012800
// end: 0x100129ef
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10012800(int a1, int (__cdecl *a2)(int, int), CWnd *a3)
{
CWnd *v3; // ecx
bool v5; // zf
int v6; // esi
CWnd *v7; // ecx
int v8; // eax
int v9; // esi
int v10; // esi
CWnd *v11; // ecx
int v12; // esi
int v13; // esi
int v14; // eax
int v15; // [esp+0h] [ebp-4h] BYREF

v15 = 0; /*0x10012801*/
sub_10027E70(); /*0x10012808*/
if ( byte_10767140 == 0 ) /*0x10012814*/
goto LABEL_2; /*0x10012814*/
if ( a1 != 1 ) /*0x10012829*/
goto LABEL_43; /*0x10012829*/
if ( sub_100E4E80(a1: dword_10767510) != 0 ) /*0x10012853*/
{
LABEL_2:
CWnd::UnlockRenderTarget(this: v3); /*0x10012816*/
return -8; /*0x10012821*/
}
if ( sub_1014C320(a1: 9) != 0 ) /*0x10012872*/
goto LABEL_43; /*0x10012872*/
v3 = a3; /*0x1001287a*/
if ( (char *)a2 > (char *)((char *)&loc_101004FC + 4) ) /*0x1001287e*/
{
if ( (unsigned int)a2 > 0x11110050 ) /*0x100128b0*/
{
v5 = a2 == (int (__cdecl *)(int, int))286326904; /*0x100128c4*/
goto LABEL_19; /*0x100128c4*/
}
if ( a2 != (int (__cdecl *)(int, int))286326864 && a2 != sub_10100800 ) /*0x100128ba*/
{
v5 = a2 == (int (__cdecl *)(int, int))286326827; /*0x100128bc*/
goto LABEL_19; /*0x100128c2*/
}
goto LABEL_22; /*0x100128ba*/
}
if ( (char *)a2 == (char *)((char *)&loc_101004FC + 4) ) /*0x10012880*/
goto LABEL_22; /*0x10012880*/
if ( (unsigned int)a2 <= 0x100006 ) /*0x10012888*/
{
if ( a2 != (int (__cdecl *)(int, int))1048582 && a2 != (int (__cdecl *)(int, int))128 ) /*0x10012893*/
{
v5 = a2 == (int (__cdecl *)(int, int))164; /*0x10012895*/
goto LABEL_19; /*0x10012898*/
}
LABEL_22:
if ( (unsigned int)a2 <= 0x100006 ) /*0x100128e5*/
{
if ( a2 == (int (__cdecl *)(int, int))1048582 ) /*0x100128e7*/
{
v9 = dword_10767510; /*0x1001293c*/
CWnd::UnlockRenderTarget(this: a3); /*0x10012942*/
return v9; /*0x1001294d*/
}
if ( a2 == (int (__cdecl *)(int, int))129 ) /*0x100128f0*/
{
dword_10767528 = *(_DWORD *)a3 >> 31; /*0x1001292f*/
v8 = 129; /*0x10012935*/
LABEL_32:
v10 = sub_1000B170(a1: (char *)v8, a2: 1, a3: 9, a4: (unsigned __int8 *)a3); /*0x1001295e*/
CWnd::UnlockRenderTarget(this: v11); /*0x10012970*/
return v10; /*0x1001297b*/
}
if ( a2 == (int (__cdecl *)(int, int))164 ) /*0x100128f5*/
{
v6 = sub_1000B170(a1: (char *)0xA4, a2: 1, a3: 9, a4: (unsigned __int8 *)a3); /*0x10012909*/
dword_10767524 = dword_10767528; /*0x10012914*/
CWnd::UnlockRenderTarget(this: v7); /*0x1001291a*/
return v6; /*0x10012925*/
}
LABEL_31:
v8 = (int)a2; /*0x1001295c*/
goto LABEL_32; /*0x1001295c*/
}
if ( a2 == (int (__cdecl *)(int, int))286326836 ) /*0x10012955*/
{
v14 = *(_DWORD *)a3; /*0x100129ab*/
if ( *(int *)a3 >= -1 && v14 != 0 && v14 <= 255 ) /*0x100129bb*/
{
if ( v14 == -1 ) /*0x100129c0*/
v14 = 0; /*0x100129c2*/
dword_10767520 = v14; /*0x100129c4*/
v8 = 286326836; /*0x100129ca*/
goto LABEL_32; /*0x100129cf*/
}
v12 = -2; /*0x100129d1*/
}
else
{
if ( a2 != (int (__cdecl *)(int, int))286326864 ) /*0x1001295a*/
goto LABEL_31; /*0x1001295a*/
v12 = sub_10023610(a1: 768, a2: 80, a3: 0, a4: (int)&v15); /*0x10012992*/
if ( v12 >= 0 ) /*0x10012999*/
{
v13 = v15; /*0x1001299b*/
CWnd::UnlockRenderTarget(this: v3); /*0x1001299f*/
return v13; /*0x100129aa*/
}
}
CWnd::UnlockRenderTarget(this: v3); /*0x100129d6*/
return v12; /*0x100129e1*/
}
if ( a2 == (int (__cdecl *)(int, int))1048832 ) /*0x100128a0*/
goto LABEL_22; /*0x100128a0*/
v5 = (char *)a2 == (char *)((char *)&loc_10100004 + 1); /*0x100128a2*/
LABEL_19:
if ( v5 || a3 != nullptr ) /*0x100128ce*/
goto LABEL_22; /*0x100128ce*/
LABEL_43:
CWnd::UnlockRenderTarget(this: v3); /*0x100129e2*/
return -2; /*0x10012821*/
}
