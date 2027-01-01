// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100141B0
// address: 0x100141b0
// end: 0x1001432c
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100141B0(int a1, char *a2, int a3)
{
CWnd *v3; // ecx
CWnd *v5; // ecx
int v6; // esi
int v7; // esi
int v8; // eax
int v9; // esi
CWnd *v10; // ecx

sub_10027E70(); /*0x100141b0*/
if ( byte_10767140 == 0 ) /*0x100141bc*/
goto LABEL_2; /*0x100141bc*/
if ( a1 == 1 ) /*0x100141d0*/
{
if ( sub_100E4E80(a1: dword_10767988) != 0 ) /*0x100141fa*/
{
LABEL_2:
CWnd::UnlockRenderTarget(this: v3); /*0x100141be*/
return -8; /*0x100141c8*/
}
if ( sub_1014C320(a1: 20) == 0 && (a2 == (char *)1048582 || a2 == (char *)286326827 || a3 != 0) ) /*0x1001423f*/
{
if ( (unsigned int)a2 > 0x11110073 ) /*0x10014256*/
{
if ( a2 != (char *)286326900 ) /*0x100142db*/
goto LABEL_18; /*0x100142db*/
v8 = sub_10023610(a1: 1792, a2: 116, a3: 0, a4: a3); /*0x1001430a*/
}
else
{
if ( a2 != (char *)286326899 ) /*0x10014258*/
{
if ( a2 == (char *)1048582 ) /*0x10014260*/
{
v7 = dword_10767988; /*0x100142b4*/
CWnd::UnlockRenderTarget(this: v3); /*0x100142ba*/
return v7; /*0x100142c5*/
}
if ( a2 == (char *)286326896 ) /*0x10014268*/
{
v6 = sub_10023610(a1: 1792, a2: 112, a3: dword_10767994, a4: a3); /*0x10014281*/
if ( v6 >= 0 ) /*0x10014288*/
{
dword_10767998 = *(_DWORD *)a3; /*0x10014290*/
dword_1076799C = *(_DWORD *)(a3 + 4); /*0x10014299*/
dword_107679A0 = *(_DWORD *)(a3 + 8); /*0x100142a2*/
CWnd::UnlockRenderTarget(this: (CWnd *)dword_107679A0); /*0x100142a8*/
return v6; /*0x100142b3*/
}
goto LABEL_21; /*0x10014288*/
}
LABEL_18:
v9 = sub_1000B170(a1: a2, a2: 1, a3: 20, a4: (unsigned __int8 *)a3); /*0x100142dd*/
CWnd::UnlockRenderTarget(this: v10); /*0x100142f1*/
return v9; /*0x100142fc*/
}
v8 = sub_10023610(a1: 1792, a2: 115, a3: 0, a4: a3); /*0x100142d3*/
}
v6 = v8; /*0x10014312*/
LABEL_21:
CWnd::UnlockRenderTarget(this: v5); /*0x10014314*/
return v6; /*0x1001431f*/
}
}
CWnd::UnlockRenderTarget(this: v3); /*0x10014320*/
return -2; /*0x100141c8*/
}
