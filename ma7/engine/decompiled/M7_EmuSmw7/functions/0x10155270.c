// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10155270
// address: 0x10155270
// end: 0x101553ec
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10155270(int a1, int (__cdecl *a2)(int, int), int a3)
{
CWnd *v3; // ecx
CWnd *v5; // ecx
int v6; // esi
int v7; // esi
int v8; // eax
int v9; // esi
CWnd *v10; // ecx

sub_10027E70(); /*0x10155270*/
if ( byte_1077F9C8 == 0 ) /*0x1015527c*/
goto LABEL_2; /*0x1015527c*/
if ( a1 == 1 ) /*0x10155290*/
{
if ( sub_100E4E80(a1: a2, a2: dword_10780210) != 0 ) /*0x101552ba*/
{
LABEL_2:
CWnd::UnlockRenderTarget(this: v3); /*0x1015527e*/
return -8; /*0x10155288*/
}
if ( sub_1014C320(a1: (int (__usercall *)@<eax>(_DWORD *@<eax>, unsigned int *@<ecx>))a2, a2: 20) == 0 /*0x101552ff*/
&& (a2 == (int (__cdecl *)(int, int))1048582 || a2 == (int (__cdecl *)(int, int))286326827 || a3 != 0) )
{
if ( (unsigned int)a2 > 0x11110073 ) /*0x10155316*/
{
if ( a2 != (int (__cdecl *)(int, int))286326900 ) /*0x1015539b*/
goto LABEL_18; /*0x1015539b*/
v8 = sub_10164260(a1: 1792, a2: 116, a3: 0, a4: a3); /*0x101553ca*/
}
else
{
if ( a2 != (int (__cdecl *)(int, int))286326899 ) /*0x10155318*/
{
if ( a2 == (int (__cdecl *)(int, int))1048582 ) /*0x10155320*/
{
v7 = dword_10780210; /*0x10155374*/
CWnd::UnlockRenderTarget(this: v3); /*0x1015537a*/
return v7; /*0x10155385*/
}
if ( a2 == (int (__cdecl *)(int, int))286326896 ) /*0x10155328*/
{
v6 = sub_10164260(a1: 1792, a2: 112, a3: dword_1078021C, a4: a3); /*0x10155341*/
if ( v6 >= 0 ) /*0x10155348*/
{
dword_10780220 = *(_DWORD *)a3; /*0x10155350*/
dword_10780224 = *(_DWORD *)(a3 + 4); /*0x10155359*/
dword_10780228 = *(_DWORD *)(a3 + 8); /*0x10155362*/
CWnd::UnlockRenderTarget(this: (CWnd *)dword_10780228); /*0x10155368*/
return v6; /*0x10155373*/
}
goto LABEL_21; /*0x10155348*/
}
LABEL_18:
v9 = sub_1014BE00(a1: (unsigned int)a2, a2: 1, a3: 20, a4: (unsigned __int8 *)a3); /*0x1015539d*/
CWnd::UnlockRenderTarget(this: v10); /*0x101553b1*/
return v9; /*0x101553bc*/
}
v8 = sub_10164260(a1: 1792, a2: 115, a3: 0, a4: a3); /*0x10155393*/
}
v6 = v8; /*0x101553d2*/
LABEL_21:
CWnd::UnlockRenderTarget(this: v5); /*0x101553d4*/
return v6; /*0x101553df*/
}
}
CWnd::UnlockRenderTarget(this: v3); /*0x101553e0*/
return -2; /*0x10155288*/
}
