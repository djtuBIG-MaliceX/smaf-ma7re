// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1022BC70
// address: 0x1022bc70
// end: 0x1022bdeb
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1022BC70(int a1, int (__cdecl *a2)(int, int), int a3)
{
CWnd *v3; // ecx
CWnd *v5; // ecx
int v6; // esi
int v7; // esi
int v8; // eax
int v9; // esi
CWnd *v10; // ecx

sub_10027E70(); /*0x1022bc70*/
if ( byte_1078FF78 == 0 ) /*0x1022bc7c*/
goto LABEL_2; /*0x1022bc7c*/
if ( a1 == 1 ) /*0x1022bc90*/
{
if ( sub_100E4E80(a1: a2, a2: dword_107907B4) != 0 ) /*0x1022bcba*/
{
LABEL_2:
CWnd::UnlockRenderTarget(this: v3); /*0x1022bc7e*/
return -8; /*0x1022bc88*/
}
if ( sub_1014C320(a1: (int (__usercall *)@<eax>(_DWORD *@<eax>, unsigned int *@<ecx>))a2, a2: 20) == 0 /*0x1022bcff*/
&& (a2 == (int (__cdecl *)(int, int))1048582 || a2 == (int (__cdecl *)(int, int))286326827 || a3 != 0) )
{
if ( (unsigned int)a2 > 0x11110073 ) /*0x1022bd16*/
{
if ( a2 != (int (__cdecl *)(int, int))286326900 ) /*0x1022bd9b*/
goto LABEL_18; /*0x1022bd9b*/
v8 = sub_1023B630(a1: 1792, a2: 116, a3: 0, a4: a3); /*0x1022bdc9*/
}
else
{
if ( a2 != (int (__cdecl *)(int, int))286326899 ) /*0x1022bd18*/
{
if ( a2 == (int (__cdecl *)(int, int))1048582 ) /*0x1022bd20*/
{
v7 = dword_107907B4; /*0x1022bd74*/
CWnd::UnlockRenderTarget(this: v3); /*0x1022bd7a*/
return v7; /*0x1022bd85*/
}
if ( a2 == (int (__cdecl *)(int, int))286326896 ) /*0x1022bd28*/
{
v6 = sub_1023B630(a1: 1792, a2: 112, a3: dword_107907C0, a4: a3); /*0x1022bd41*/
if ( v6 >= 0 ) /*0x1022bd48*/
{
dword_107907C4 = *(_DWORD *)a3; /*0x1022bd50*/
dword_107907C8 = *(_DWORD *)(a3 + 4); /*0x1022bd59*/
dword_107907CC = *(_DWORD *)(a3 + 8); /*0x1022bd62*/
CWnd::UnlockRenderTarget(this: (CWnd *)dword_107907CC); /*0x1022bd68*/
return v6; /*0x1022bd73*/
}
goto LABEL_21; /*0x1022bd48*/
}
LABEL_18:
v9 = sub_10223920(a1: 20, a2: 1, a3: (unsigned int)a2, a4: (unsigned __int8 *)a3); /*0x1022bd9d*/
CWnd::UnlockRenderTarget(this: v10); /*0x1022bdb0*/
return v9; /*0x1022bdbb*/
}
v8 = sub_1023B630(a1: 1792, a2: 115, a3: 0, a4: a3); /*0x1022bd93*/
}
v6 = v8; /*0x1022bdd1*/
LABEL_21:
CWnd::UnlockRenderTarget(this: v5); /*0x1022bdd3*/
return v6; /*0x1022bdde*/
}
}
CWnd::UnlockRenderTarget(this: v3); /*0x1022bddf*/
return -2; /*0x1022bc88*/
}
