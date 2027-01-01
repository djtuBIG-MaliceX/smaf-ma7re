// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100862D0
// address: 0x100862d0
// end: 0x1008652f
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100862D0(int a1, int (__cdecl *a2)(int, int), CWnd *a3)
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

v23 = dword_10363BA8[a1]; /*0x100862e8*/
v5 = (unsigned __int8)a2; /*0x100862ec*/
sub_10027E70(); /*0x100862f2*/
if ( byte_1076F418 == 0 ) /*0x100862fe*/
goto LABEL_2; /*0x100862fe*/
if ( a1 != 0 ) /*0x10086313*/
goto LABEL_41; /*0x10086313*/
v24 = dword_1076FAEC[1]; /*0x10086333*/
if ( sub_100E4E80(a1: dword_1076FAEC[1]) != 0 ) /*0x1008633e*/
{
LABEL_2:
CWnd::UnlockRenderTarget(this: v6); /*0x10086300*/
return -8; /*0x10086310*/
}
if ( sub_1014C320(a1: 19) != 0 ) /*0x10086360*/
goto LABEL_41; /*0x10086360*/
v6 = a3; /*0x1008637a*/
if ( (char *)a2 > (char *)((char *)&loc_101004FC + 4) ) /*0x1008637e*/
{
if ( (unsigned int)a2 > 0x11110050 ) /*0x100863b0*/
{
v8 = a2 == (int (__cdecl *)(int, int))286326904; /*0x100863c4*/
goto LABEL_20; /*0x100863c4*/
}
if ( a2 != (int (__cdecl *)(int, int))286326864 && a2 != sub_10100800 ) /*0x100863ba*/
{
v8 = a2 == (int (__cdecl *)(int, int))286326827; /*0x100863bc*/
goto LABEL_20; /*0x100863c2*/
}
goto LABEL_22; /*0x100863ba*/
}
if ( (char *)a2 == (char *)((char *)&loc_101004FC + 4) ) /*0x10086380*/
goto LABEL_22; /*0x10086380*/
if ( (unsigned int)a2 <= 0x100006 ) /*0x10086388*/
{
if ( a2 != (int (__cdecl *)(int, int))1048582 && a2 != (int (__cdecl *)(int, int))128 ) /*0x10086393*/
{
v8 = a2 == (int (__cdecl *)(int, int))164; /*0x10086395*/
goto LABEL_20; /*0x10086398*/
}
LABEL_22:
if ( (unsigned int)a2 > 0x11110077 ) /*0x100863d6*/
{
if ( a2 != (int (__cdecl *)(int, int))286326904 ) /*0x100864d7*/
goto LABEL_38; /*0x100864d7*/
v17 = sub_10095DE0(a1: v23, a2: v5, a3: 0, a4: 0); /*0x10086505*/
}
else
{
if ( a2 != (int (__cdecl *)(int, int))286326903 ) /*0x100863dc*/
{
if ( a2 == (int (__cdecl *)(int, int))1048582 ) /*0x100863e8*/
{
CWnd::UnlockRenderTarget(this: a3); /*0x10086482*/
return v24; /*0x10086490*/
}
if ( a2 == (int (__cdecl *)(int, int))286326902 ) /*0x100863f4*/
{
if ( *(_DWORD *)a3 <= 0xFu ) /*0x100863ff*/
{
v9 = *((_DWORD *)a3 + 1); /*0x10086415*/
if ( v9 >= 0x14 && v9 <= 0x1388 ) /*0x10086423*/
{
v10 = *((_DWORD *)a3 + 2); /*0x10086425*/
if ( v10 >= 0x14 && v10 <= 0x1388 && *((_DWORD *)a3 + 3) <= 0x7Fu && *((_DWORD *)a3 + 4) <= 0x7Fu ) /*0x10086443*/
{
v11 = 20 * *(_DWORD *)a3 + 332; /*0x10086448*/
*(int *)((char *)&dword_1076F9AC + v11) = v9; /*0x1008644c*/
*(int *)((char *)&dword_1076F9B0 + v11) = *((_DWORD *)a3 + 2); /*0x10086455*/
*(int *)((char *)&dword_1076F9B4 + v11) = *((_DWORD *)a3 + 3); /*0x1008645e*/
v12 = *((CWnd **)a3 + 4); /*0x10086464*/
*(int *)((char *)&dword_1076F9B8 + v11) = (int)v12; /*0x10086469*/
CWnd::UnlockRenderTarget(this: v12); /*0x1008646f*/
return 0; /*0x1008647d*/
}
}
}
goto LABEL_41; /*0x10086443*/
}
LABEL_38:
v19 = sub_1007D800(a1: 19, a2: 1, a3: (unsigned int)a2, a4: (unsigned __int8 *)a3); /*0x100864d9*/
CWnd::UnlockRenderTarget(this: v20); /*0x100864ec*/
return v19; /*0x100864fa*/
}
v13 = 20 * *(_DWORD *)a3 + 332; /*0x10086496*/
v14 = *(int *)((char *)&dword_1076F9B0 + v13); /*0x100864a0*/
v22[0] = *(int *)((char *)&dword_1076F9AC + v13); /*0x100864a6*/
v15 = *(int *)((char *)&dword_1076F9B4 + v13); /*0x100864aa*/
v22[1] = v14; /*0x100864b0*/
v16 = *(int *)((char *)&dword_1076F9B8 + v13); /*0x100864b4*/
v22[2] = v15; /*0x100864c1*/
v22[3] = v16; /*0x100864ca*/
v17 = sub_10095DE0(a1: v23, a2: v5, a3: 0, a4: (int)v22); /*0x100864cf*/
}
v21 = v17; /*0x1008650d*/
CWnd::UnlockRenderTarget(this: v18); /*0x1008650f*/
return v21; /*0x1008651d*/
}
if ( a2 == (int (__cdecl *)(int, int))1048832 ) /*0x100863a0*/
goto LABEL_22; /*0x100863a0*/
v8 = (char *)a2 == (char *)((char *)&loc_10100004 + 1); /*0x100863a2*/
LABEL_20:
if ( v8 || a3 != nullptr ) /*0x100863ce*/
goto LABEL_22; /*0x100863ce*/
LABEL_41:
CWnd::UnlockRenderTarget(this: v6); /*0x1008651e*/
return -2; /*0x10086305*/
}
