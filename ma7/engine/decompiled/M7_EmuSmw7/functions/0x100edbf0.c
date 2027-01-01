// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100EDBF0
// address: 0x100edbf0
// end: 0x100edd6b
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100EDBF0(int a1, int (__cdecl *a2)(int, int), int a3)
{
CWnd *v3; // ecx
CWnd *v5; // ecx
int v6; // esi
int v7; // esi
int v8; // eax
int v9; // esi
CWnd *v10; // ecx

sub_10027E70(); /*0x100edbf0*/
if ( byte_107776F0 == 0 ) /*0x100edbfc*/
goto LABEL_2; /*0x100edbfc*/
if ( a1 == 1 ) /*0x100edc10*/
{
if ( sub_100E4E80(a1: a2, a2: dword_10777F38) != 0 ) /*0x100edc3a*/
{
LABEL_2:
CWnd::UnlockRenderTarget(this: v3); /*0x100edbfe*/
return -8; /*0x100edc08*/
}
if ( sub_1014C320(a1: 20) == 0 /*0x100edc7f*/
&& (a2 == (int (__cdecl *)(int, int))1048582 || a2 == (int (__cdecl *)(int, int))286326827 || a3 != 0) )
{
if ( (unsigned int)a2 > 0x11110073 ) /*0x100edc96*/
{
if ( a2 != (int (__cdecl *)(int, int))286326900 ) /*0x100edd1b*/
goto LABEL_18; /*0x100edd1b*/
v8 = sub_100FD080(a1: 1792, a2: 116, a3: 0, a4: a3); /*0x100edd49*/
}
else
{
if ( a2 != (int (__cdecl *)(int, int))286326899 ) /*0x100edc98*/
{
if ( a2 == (int (__cdecl *)(int, int))1048582 ) /*0x100edca0*/
{
v7 = dword_10777F38; /*0x100edcf4*/
CWnd::UnlockRenderTarget(this: v3); /*0x100edcfa*/
return v7; /*0x100edd05*/
}
if ( a2 == (int (__cdecl *)(int, int))286326896 ) /*0x100edca8*/
{
v6 = sub_100FD080(a1: 1792, a2: 112, a3: dword_10777F44, a4: a3); /*0x100edcc1*/
if ( v6 >= 0 ) /*0x100edcc8*/
{
dword_10777F48 = *(_DWORD *)a3; /*0x100edcd0*/
dword_10777F4C = *(_DWORD *)(a3 + 4); /*0x100edcd9*/
dword_10777F50 = *(_DWORD *)(a3 + 8); /*0x100edce2*/
CWnd::UnlockRenderTarget(this: (CWnd *)dword_10777F50); /*0x100edce8*/
return v6; /*0x100edcf3*/
}
goto LABEL_21; /*0x100edcc8*/
}
LABEL_18:
v9 = sub_100E48C0(a1: 20, a2: 1, a3: (unsigned int)a2, a4: (unsigned __int8 *)a3); /*0x100edd1d*/
CWnd::UnlockRenderTarget(this: v10); /*0x100edd30*/
return v9; /*0x100edd3b*/
}
v8 = sub_100FD080(a1: 1792, a2: 115, a3: 0, a4: a3); /*0x100edd13*/
}
v6 = v8; /*0x100edd51*/
LABEL_21:
CWnd::UnlockRenderTarget(this: v5); /*0x100edd53*/
return v6; /*0x100edd5e*/
}
}
CWnd::UnlockRenderTarget(this: v3); /*0x100edd5f*/
return -2; /*0x100edc08*/
}
