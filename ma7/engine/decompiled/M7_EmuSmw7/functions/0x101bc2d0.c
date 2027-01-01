// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101BC2D0
// address: 0x101bc2d0
// end: 0x101bc44b
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101BC2D0(int a1, int (__cdecl *a2)(int, int), int a3)
{
CWnd *v3; // ecx
CWnd *v5; // ecx
int v6; // esi
int v7; // esi
int v8; // eax
int v9; // esi
CWnd *v10; // ecx

sub_10027E70(); /*0x101bc2d0*/
if ( byte_10787CA0 == 0 ) /*0x101bc2dc*/
goto LABEL_2; /*0x101bc2dc*/
if ( a1 == 1 ) /*0x101bc2f0*/
{
if ( sub_100E4E80(a1: a2, a2: dword_107884E8) != 0 ) /*0x101bc31a*/
{
LABEL_2:
CWnd::UnlockRenderTarget(this: v3); /*0x101bc2de*/
return -8; /*0x101bc2e8*/
}
if ( sub_1014C320(a1: (int (__usercall *)@<eax>(_DWORD *@<eax>, unsigned int *@<ecx>))a2, a2: 20) == 0 /*0x101bc35f*/
&& (a2 == (int (__cdecl *)(int, int))1048582 || a2 == (int (__cdecl *)(int, int))286326827 || a3 != 0) )
{
if ( (unsigned int)a2 > 0x11110073 ) /*0x101bc376*/
{
if ( a2 != (int (__cdecl *)(int, int))286326900 ) /*0x101bc3fb*/
goto LABEL_18; /*0x101bc3fb*/
v8 = sub_101CB9A0(a1: 1792, a2: 116, a3: 0, a4: a3); /*0x101bc429*/
}
else
{
if ( a2 != (int (__cdecl *)(int, int))286326899 ) /*0x101bc378*/
{
if ( a2 == (int (__cdecl *)(int, int))1048582 ) /*0x101bc380*/
{
v7 = dword_107884E8; /*0x101bc3d4*/
CWnd::UnlockRenderTarget(this: v3); /*0x101bc3da*/
return v7; /*0x101bc3e5*/
}
if ( a2 == (int (__cdecl *)(int, int))286326896 ) /*0x101bc388*/
{
v6 = sub_101CB9A0(a1: 1792, a2: 112, a3: dword_107884F4, a4: a3); /*0x101bc3a1*/
if ( v6 >= 0 ) /*0x101bc3a8*/
{
dword_107884F8 = *(_DWORD *)a3; /*0x101bc3b0*/
dword_107884FC = *(_DWORD *)(a3 + 4); /*0x101bc3b9*/
dword_10788500 = *(_DWORD *)(a3 + 8); /*0x101bc3c2*/
CWnd::UnlockRenderTarget(this: (CWnd *)dword_10788500); /*0x101bc3c8*/
return v6; /*0x101bc3d3*/
}
goto LABEL_21; /*0x101bc3a8*/
}
LABEL_18:
v9 = sub_101B3160(a1: 20, a2: 1, a3: (unsigned int)a2, a4: (unsigned __int8 *)a3); /*0x101bc3fd*/
CWnd::UnlockRenderTarget(this: v10); /*0x101bc410*/
return v9; /*0x101bc41b*/
}
v8 = sub_101CB9A0(a1: 1792, a2: 115, a3: 0, a4: a3); /*0x101bc3f3*/
}
v6 = v8; /*0x101bc431*/
LABEL_21:
CWnd::UnlockRenderTarget(this: v5); /*0x101bc433*/
return v6; /*0x101bc43e*/
}
}
CWnd::UnlockRenderTarget(this: v3); /*0x101bc43f*/
return -2; /*0x101bc2e8*/
}
