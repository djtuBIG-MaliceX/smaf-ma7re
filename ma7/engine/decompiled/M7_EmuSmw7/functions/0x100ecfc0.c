// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100ECFC0
// address: 0x100ecfc0
// end: 0x100ed1b1
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100ECFC0(int a1, int (__cdecl *a2)(int, int), int a3)
{
unsigned int v3; // ebx
CWnd *v4; // ecx
int v6; // ebp
bool v7; // zf
int v8; // edi
CWnd *v9; // ecx
int v10; // edi
CWnd *v11; // ecx
int v12; // edi
CWnd *v13; // ecx
int v14; // ecx
int v15; // edi
CWnd *v16; // ecx

v3 = a1 + 1; /*0x100ecfc5*/
sub_10027E70(); /*0x100ecfc6*/
if ( byte_107776F0 == 0 ) /*0x100ecfd2*/
goto LABEL_2; /*0x100ecfd2*/
if ( a1 == -1 || v3 > 2 ) /*0x100ecfeb*/
goto LABEL_33; /*0x100ecfeb*/
v6 = dword_10777BEC[12 * v3]; /*0x100ecffe*/
if ( sub_100E4E80(a1: a2, a2: v6) != 0 ) /*0x100ed00f*/
{
LABEL_2:
CWnd::UnlockRenderTarget(this: v4); /*0x100ecfd4*/
return -8; /*0x100ecfdf*/
}
if ( sub_1014C320(a1: 18) != 0 ) /*0x100ed02e*/
goto LABEL_33; /*0x100ed02e*/
if ( (char *)a2 > (char *)((char *)&loc_101004FC + 4) ) /*0x100ed049*/
{
if ( (unsigned int)a2 > 0x11110050 ) /*0x100ed07c*/
{
v7 = a2 == (int (__cdecl *)(int, int))286326904; /*0x100ed090*/
goto LABEL_21; /*0x100ed090*/
}
if ( a2 != (int (__cdecl *)(int, int))286326864 && a2 != sub_10100800 ) /*0x100ed086*/
{
v7 = a2 == (int (__cdecl *)(int, int))286326827; /*0x100ed088*/
goto LABEL_21; /*0x100ed08e*/
}
goto LABEL_23; /*0x100ed086*/
}
if ( (char *)a2 == (char *)((char *)&loc_101004FC + 4) ) /*0x100ed04b*/
goto LABEL_23; /*0x100ed04b*/
if ( (unsigned int)a2 <= 0x100006 ) /*0x100ed053*/
{
if ( a2 != (int (__cdecl *)(int, int))1048582 ) /*0x100ed055*/
{
v4 = (CWnd *)((char *)a2 - 128); /*0x100ed059*/
if ( a2 != (int (__cdecl *)(int, int))128 ) /*0x100ed05f*/
{
v4 = (CWnd *)((char *)a2 - 164); /*0x100ed061*/
v7 = a2 == (int (__cdecl *)(int, int))164; /*0x100ed061*/
goto LABEL_21; /*0x100ed064*/
}
}
LABEL_23:
if ( (unsigned int)a2 > 0x100006 ) /*0x100ed0a2*/
{
if ( a2 == (int (__cdecl *)(int, int))286326901 ) /*0x100ed126*/
{
dword_10777BF4[12 * v3] = *(_DWORD *)a3; /*0x100ed149*/
dword_10777BF8[12 * v3] = *(_DWORD *)(a3 + 4); /*0x100ed158*/
dword_10777BFC[12 * v3] = *(_DWORD *)(a3 + 8); /*0x100ed161*/
v14 = dword_10430758[v3]; /*0x100ed16b*/
dword_10777C00[12 * v3] = *(_DWORD *)(a3 + 12); /*0x100ed172*/
dword_10777C04[12 * v3] = *(_DWORD *)(a3 + 16); /*0x100ed17d*/
dword_10777C08[12 * v3] = *(_DWORD *)(a3 + 20); /*0x100ed189*/
v15 = sub_100FD080(a1: v14, a2: 117, a3: 0, a4: (int)&dword_10777BF4[12 * v3]); /*0x100ed197*/
CWnd::UnlockRenderTarget(this: v16); /*0x100ed199*/
return v15; /*0x100ed1a4*/
}
}
else
{
if ( a2 == (int (__cdecl *)(int, int))1048582 ) /*0x100ed0a4*/
{
CWnd::UnlockRenderTarget(this: v4); /*0x100ed114*/
return v6; /*0x100ed11f*/
}
if ( a2 == (int (__cdecl *)(int, int))129 ) /*0x100ed0ae*/
{
dword_10777C10[12 * v3] = *(_DWORD *)a3 >> 31; /*0x100ed0ea*/
v10 = sub_100E48C0(a1: 18, a2: v3, a3: 0x81u, a4: (unsigned __int8 *)a3); /*0x100ed104*/
CWnd::UnlockRenderTarget(this: v11); /*0x100ed106*/
return v10; /*0x100ed111*/
}
if ( a2 == (int (__cdecl *)(int, int))164 ) /*0x100ed0b3*/
{
v8 = sub_100E48C0(a1: 18, a2: v3, a3: 0xA4u, a4: (unsigned __int8 *)a3); /*0x100ed0c7*/
dword_10777C0C[12 * v3] = dword_10777C10[12 * v3]; /*0x100ed0d2*/
CWnd::UnlockRenderTarget(this: v9); /*0x100ed0d8*/
return v8; /*0x100ed0e3*/
}
}
v12 = sub_100E48C0(a1: 18, a2: v3, a3: (unsigned int)a2, a4: (unsigned __int8 *)a3); /*0x100ed139*/
CWnd::UnlockRenderTarget(this: v13); /*0x100ed13b*/
return v12; /*0x100ed146*/
}
if ( a2 == (int (__cdecl *)(int, int))1048832 ) /*0x100ed06c*/
goto LABEL_23; /*0x100ed06c*/
v7 = (char *)a2 == (char *)((char *)&loc_10100004 + 1); /*0x100ed06e*/
LABEL_21:
if ( v7 || a3 != 0 ) /*0x100ed09a*/
goto LABEL_23; /*0x100ed09a*/
LABEL_33:
CWnd::UnlockRenderTarget(this: v4); /*0x100ed1a5*/
return -2; /*0x100ecfde*/
}
