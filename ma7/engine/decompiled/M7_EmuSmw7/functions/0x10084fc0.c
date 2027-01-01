// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10084FC0
// address: 0x10084fc0
// end: 0x100851b0
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10084FC0(int a1, int (__cdecl *a2)(int, int), CWnd *a3)
{
CWnd *v3; // ecx
bool v5; // zf
int v6; // esi
CWnd *v7; // ecx
int v8; // eax
CWnd *v9; // ecx
int v10; // esi
int v11; // esi
int v12; // esi
int v13; // esi
int v14; // eax
int v15; // [esp+0h] [ebp-4h] BYREF

v15 = 0; /*0x10084fc1*/
sub_10027E70(); /*0x10084fc8*/
if ( byte_1076F418 == 0 ) /*0x10084fd4*/
goto LABEL_2; /*0x10084fd4*/
if ( a1 != 1 ) /*0x10084fe9*/
goto LABEL_43; /*0x10084fe9*/
if ( sub_100E4E80(a1: dword_1076F7E8) != 0 ) /*0x10085013*/
{
LABEL_2:
CWnd::UnlockRenderTarget(this: v3); /*0x10084fd6*/
return -8; /*0x10084fe1*/
}
if ( sub_1014C320(a1: 9) != 0 ) /*0x10085032*/
goto LABEL_43; /*0x10085032*/
v3 = a3; /*0x1008503a*/
if ( (char *)a2 > (char *)((char *)&loc_101004FC + 4) ) /*0x1008503e*/
{
if ( (unsigned int)a2 > 0x11110050 ) /*0x10085070*/
{
v5 = a2 == (int (__cdecl *)(int, int))286326904; /*0x10085084*/
goto LABEL_19; /*0x10085084*/
}
if ( a2 != (int (__cdecl *)(int, int))286326864 && a2 != sub_10100800 ) /*0x1008507a*/
{
v5 = a2 == (int (__cdecl *)(int, int))286326827; /*0x1008507c*/
goto LABEL_19; /*0x10085082*/
}
goto LABEL_22; /*0x1008507a*/
}
if ( (char *)a2 == (char *)((char *)&loc_101004FC + 4) ) /*0x10085040*/
goto LABEL_22; /*0x10085040*/
if ( (unsigned int)a2 <= 0x100006 ) /*0x10085048*/
{
if ( a2 != (int (__cdecl *)(int, int))1048582 && a2 != (int (__cdecl *)(int, int))128 ) /*0x10085053*/
{
v5 = a2 == (int (__cdecl *)(int, int))164; /*0x10085055*/
goto LABEL_19; /*0x10085058*/
}
LABEL_22:
if ( (unsigned int)a2 <= 0x100006 ) /*0x100850a5*/
{
if ( a2 == (int (__cdecl *)(int, int))1048582 ) /*0x100850a7*/
{
v10 = dword_1076F7E8; /*0x100850fd*/
CWnd::UnlockRenderTarget(this: a3); /*0x10085103*/
return v10; /*0x1008510e*/
}
if ( a2 == (int (__cdecl *)(int, int))129 ) /*0x100850b0*/
{
dword_1076F800 = *(_DWORD *)a3 >> 31; /*0x100850f0*/
v8 = sub_1007D800(a1: 9, a2: 1, a3: 0x81u, a4: (unsigned __int8 *)a3); /*0x100850fb*/
LABEL_32:
v11 = v8; /*0x1008512b*/
CWnd::UnlockRenderTarget(this: v9); /*0x10085130*/
return v11; /*0x1008513b*/
}
if ( a2 == (int (__cdecl *)(int, int))164 ) /*0x100850b5*/
{
v6 = sub_1007D800(a1: 9, a2: 1, a3: 0xA4u, a4: (unsigned __int8 *)a3); /*0x100850c9*/
dword_1076F7FC = dword_1076F800; /*0x100850d4*/
CWnd::UnlockRenderTarget(this: v7); /*0x100850da*/
return v6; /*0x100850e5*/
}
LABEL_31:
v8 = sub_1007D800(a1: 9, a2: 1, a3: (unsigned int)a2, a4: (unsigned __int8 *)a3); /*0x1008511d*/
goto LABEL_32; /*0x10085126*/
}
if ( a2 == (int (__cdecl *)(int, int))286326836 ) /*0x10085116*/
{
v14 = *(_DWORD *)a3; /*0x1008516b*/
if ( *(int *)a3 >= -1 && v14 != 0 && v14 <= 255 ) /*0x1008517b*/
{
if ( v14 == -1 ) /*0x10085180*/
v14 = 0; /*0x10085182*/
dword_1076F7F8 = v14; /*0x10085185*/
v8 = sub_1007D800(a1: 9, a2: 1, a3: 0x11110034u, a4: (unsigned __int8 *)a3); /*0x10085190*/
goto LABEL_32; /*0x10085190*/
}
v12 = -2; /*0x10085192*/
}
else
{
if ( a2 != (int (__cdecl *)(int, int))286326864 ) /*0x1008511b*/
goto LABEL_31; /*0x1008511b*/
v12 = sub_10095DE0(a1: 768, a2: 80, a3: 0, a4: (int)&v15); /*0x10085152*/
if ( v12 >= 0 ) /*0x10085159*/
{
v13 = v15; /*0x1008515b*/
CWnd::UnlockRenderTarget(this: v3); /*0x1008515f*/
return v13; /*0x1008516a*/
}
}
CWnd::UnlockRenderTarget(this: v3); /*0x10085197*/
return v12; /*0x100851a2*/
}
if ( a2 == (int (__cdecl *)(int, int))1048832 ) /*0x10085060*/
goto LABEL_22; /*0x10085060*/
v5 = (char *)a2 == (char *)((char *)&loc_10100004 + 1); /*0x10085062*/
LABEL_19:
if ( v5 || a3 != nullptr ) /*0x1008508e*/
goto LABEL_22; /*0x1008508e*/
LABEL_43:
CWnd::UnlockRenderTarget(this: v3); /*0x100851a3*/
return -2; /*0x10084fe1*/
}
