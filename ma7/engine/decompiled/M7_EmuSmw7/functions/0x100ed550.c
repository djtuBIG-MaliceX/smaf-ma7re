// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100ED550
// address: 0x100ed550
// end: 0x100ed7af
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100ED550(int a1, int (__cdecl *a2)(int, int), CWnd *a3)
{
int v5; // edi
CWnd *v6; // ecx
bool v8; // zf
unsigned int v9; // edx
unsigned int v10; // eax
int v11; // eax
CWnd *v12; // ecx
int v13; // eax
int v14; // edx
int v15; // ecx
int v16; // edx
int v17; // eax
CWnd *v18; // ecx
int v19; // esi
CWnd *v20; // ecx
int v21; // esi
_DWORD v22[4]; // [esp+Ch] [ebp-10h] BYREF
int v23; // [esp+20h] [ebp+4h]
int v24; // [esp+24h] [ebp+8h]

v23 = dword_10430770[a1]; /*0x100ed568*/
v5 = (unsigned __int8)a2; /*0x100ed56c*/
sub_10027E70(); /*0x100ed572*/
if ( byte_107776F0 == 0 ) /*0x100ed57e*/
goto LABEL_2; /*0x100ed57e*/
if ( a1 != 0 ) /*0x100ed593*/
goto LABEL_41; /*0x100ed593*/
v24 = dword_10777DC4[1]; /*0x100ed5b3*/
if ( sub_100E4E80(a1: a2, a2: dword_10777DC4[1]) != 0 ) /*0x100ed5be*/
{
LABEL_2:
CWnd::UnlockRenderTarget(this: v6); /*0x100ed580*/
return -8; /*0x100ed590*/
}
if ( sub_1014C320(a1: 19) != 0 ) /*0x100ed5e0*/
goto LABEL_41; /*0x100ed5e0*/
v6 = a3; /*0x100ed5fa*/
if ( (char *)a2 > (char *)((char *)&loc_101004FC + 4) ) /*0x100ed5fe*/
{
if ( (unsigned int)a2 > 0x11110050 ) /*0x100ed630*/
{
v8 = a2 == (int (__cdecl *)(int, int))286326904; /*0x100ed644*/
goto LABEL_20; /*0x100ed644*/
}
if ( a2 != (int (__cdecl *)(int, int))286326864 && a2 != sub_10100800 ) /*0x100ed63a*/
{
v8 = a2 == (int (__cdecl *)(int, int))286326827; /*0x100ed63c*/
goto LABEL_20; /*0x100ed642*/
}
goto LABEL_22; /*0x100ed63a*/
}
if ( (char *)a2 == (char *)((char *)&loc_101004FC + 4) ) /*0x100ed600*/
goto LABEL_22; /*0x100ed600*/
if ( (unsigned int)a2 <= 0x100006 ) /*0x100ed608*/
{
if ( a2 != (int (__cdecl *)(int, int))1048582 && a2 != (int (__cdecl *)(int, int))128 ) /*0x100ed613*/
{
v8 = a2 == (int (__cdecl *)(int, int))164; /*0x100ed615*/
goto LABEL_20; /*0x100ed618*/
}
LABEL_22:
if ( (unsigned int)a2 > 0x11110077 ) /*0x100ed656*/
{
if ( a2 != (int (__cdecl *)(int, int))286326904 ) /*0x100ed757*/
goto LABEL_38; /*0x100ed757*/
v17 = sub_100FD080(a1: v23, a2: v5, a3: 0, a4: 0); /*0x100ed785*/
}
else
{
if ( a2 != (int (__cdecl *)(int, int))286326903 ) /*0x100ed65c*/
{
if ( a2 == (int (__cdecl *)(int, int))1048582 ) /*0x100ed668*/
{
CWnd::UnlockRenderTarget(this: a3); /*0x100ed702*/
return v24; /*0x100ed710*/
}
if ( a2 == (int (__cdecl *)(int, int))286326902 ) /*0x100ed674*/
{
if ( *(_DWORD *)a3 <= 0xFu ) /*0x100ed67f*/
{
v9 = *((_DWORD *)a3 + 1); /*0x100ed695*/
if ( v9 >= 0x14 && v9 <= 0x1388 ) /*0x100ed6a3*/
{
v10 = *((_DWORD *)a3 + 2); /*0x100ed6a5*/
if ( v10 >= 0x14 && v10 <= 0x1388 && *((_DWORD *)a3 + 3) <= 0x7Fu && *((_DWORD *)a3 + 4) <= 0x7Fu ) /*0x100ed6c3*/
{
v11 = 20 * *(_DWORD *)a3 + 332; /*0x100ed6c8*/
*(int *)((char *)&dword_10777C84 + v11) = v9; /*0x100ed6cc*/
*(int *)((char *)&dword_10777C88 + v11) = *((_DWORD *)a3 + 2); /*0x100ed6d5*/
*(int *)((char *)&dword_10777C8C + v11) = *((_DWORD *)a3 + 3); /*0x100ed6de*/
v12 = *((CWnd **)a3 + 4); /*0x100ed6e4*/
*(int *)((char *)&dword_10777C90 + v11) = (int)v12; /*0x100ed6e9*/
CWnd::UnlockRenderTarget(this: v12); /*0x100ed6ef*/
return 0; /*0x100ed6fd*/
}
}
}
goto LABEL_41; /*0x100ed6c3*/
}
LABEL_38:
v19 = sub_100E48C0(a1: 19, a2: 1, a3: (unsigned int)a2, a4: (unsigned __int8 *)a3); /*0x100ed759*/
CWnd::UnlockRenderTarget(this: v20); /*0x100ed76c*/
return v19; /*0x100ed77a*/
}
v13 = 20 * *(_DWORD *)a3 + 332; /*0x100ed716*/
v14 = *(int *)((char *)&dword_10777C88 + v13); /*0x100ed720*/
v22[0] = *(int *)((char *)&dword_10777C84 + v13); /*0x100ed726*/
v15 = *(int *)((char *)&dword_10777C8C + v13); /*0x100ed72a*/
v22[1] = v14; /*0x100ed730*/
v16 = *(int *)((char *)&dword_10777C90 + v13); /*0x100ed734*/
v22[2] = v15; /*0x100ed741*/
v22[3] = v16; /*0x100ed74a*/
v17 = sub_100FD080(a1: v23, a2: v5, a3: 0, a4: (int)v22); /*0x100ed74f*/
}
v21 = v17; /*0x100ed78d*/
CWnd::UnlockRenderTarget(this: v18); /*0x100ed78f*/
return v21; /*0x100ed79d*/
}
if ( a2 == (int (__cdecl *)(int, int))1048832 ) /*0x100ed620*/
goto LABEL_22; /*0x100ed620*/
v8 = (char *)a2 == (char *)((char *)&loc_10100004 + 1); /*0x100ed622*/
LABEL_20:
if ( v8 || a3 != nullptr ) /*0x100ed64e*/
goto LABEL_22; /*0x100ed64e*/
LABEL_41:
CWnd::UnlockRenderTarget(this: v6); /*0x100ed79e*/
return -2; /*0x100ed585*/
}
