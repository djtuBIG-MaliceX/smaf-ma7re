// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100EC940
// address: 0x100ec940
// end: 0x100ecc76
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100EC940(int a1, int (__cdecl *a2)(int, int), int a3)
{
int v3; // ebp
int v4; // esi
int v5; // edi
CWnd *v6; // ecx
int (__cdecl *v7)(int, int); // edx
bool v9; // cc
bool v10; // zf
int v11; // esi
CWnd *v12; // ecx
int v13; // esi
CWnd *v14; // ecx
CWnd *v15; // ecx
int v16; // esi
CWnd *v17; // ecx
int *v18; // edi
CWnd *v19; // ecx
int v20; // esi
CWnd *v21; // ecx
int v22; // eax
int v23; // [esp+10h] [ebp-4h] BYREF
int v24; // [esp+18h] [ebp+4h]

v3 = 11 * a1; /*0x100ec949*/
v4 = dword_10777AE0[11 * a1]; /*0x100ec94d*/
v5 = dword_10777ADC[11 * a1]; /*0x100ec954*/
v23 = 0; /*0x100ec95a*/
sub_10027E70(); /*0x100ec962*/
if ( byte_107776F0 == 0 ) /*0x100ec96e*/
goto LABEL_5; /*0x100ec96e*/
if ( a1 <= 0 || a1 > 5 ) /*0x100ec97b*/
goto LABEL_61; /*0x100ec97b*/
v24 = dword_10777AE4[11 * a1]; /*0x100ec98d*/
if ( sub_100E4E80(a1: a2, a2: dword_10777AE4[v3]) != 0 ) /*0x100ec998*/
{
LABEL_5:
CWnd::UnlockRenderTarget(this: v6); /*0x100ec99a*/
return -8; /*0x100ec9a9*/
}
if ( v7 == (int (__cdecl *)(int, int))286327039 ) /*0x100ec9b4*/
goto LABEL_35; /*0x100ec9b4*/
if ( ((unsigned int)v7 < 0x80 || (unsigned int)v7 > 0xA4) /*0x100ec9d6*/
&& v7 != (int (__cdecl *)(int, int))176
&& v7 != (int (__cdecl *)(int, int))178 )
{
if ( (unsigned int)v7 > 0x11110069 ) /*0x100ec9de*/
{
if ( (unsigned int)v7 < 0x11110070 ) /*0x100eca0a*/
goto LABEL_61; /*0x100eca0a*/
v9 = (unsigned int)v7 <= 0x11110074; /*0x100eca10*/
}
else
{
if ( (unsigned int)v7 >= 0x11110060 || v7 == (int (__cdecl *)(int, int))1048582 ) /*0x100ec9ee*/
goto LABEL_19; /*0x100ec9ee*/
if ( (unsigned int)v7 <= 0x11110026 ) /*0x100ec9f6*/
goto LABEL_61; /*0x100ec9f6*/
v9 = (unsigned int)v7 <= 0x1111002F; /*0x100ec9fc*/
}
if ( !v9 ) /*0x100eca16*/
goto LABEL_61; /*0x100eca16*/
}
LABEL_19:
if ( (v7 == (int (__cdecl *)(int, int))286326888 || v7 == (int (__cdecl *)(int, int))286326889) && v5 != 11 ) /*0x100eca2f*/
goto LABEL_61; /*0x100eca2f*/
if ( (char *)v7 > (char *)((char *)&loc_101004FC + 4) ) /*0x100eca3b*/
{
if ( (unsigned int)v7 > 0x11110050 ) /*0x100eca6d*/
{
v10 = v7 == (int (__cdecl *)(int, int))286326904; /*0x100eca81*/
}
else
{
if ( v7 == (int (__cdecl *)(int, int))286326864 || v7 == sub_10100800 ) /*0x100eca77*/
goto LABEL_36; /*0x100eca77*/
v10 = v7 == (int (__cdecl *)(int, int))286326827; /*0x100eca79*/
}
}
else
{
if ( (char *)v7 == (char *)((char *)&loc_101004FC + 4) ) /*0x100eca3d*/
goto LABEL_36; /*0x100eca3d*/
if ( (unsigned int)v7 <= 0x100006 ) /*0x100eca45*/
{
if ( v7 != (int (__cdecl *)(int, int))1048582 && v7 != (int (__cdecl *)(int, int))128 ) /*0x100eca50*/
{
v10 = v7 == (int (__cdecl *)(int, int))164; /*0x100eca52*/
goto LABEL_34; /*0x100eca55*/
}
LABEL_36:
if ( (unsigned int)v7 <= 0x11110071 ) /*0x100eca97*/
{
if ( v7 == (int (__cdecl *)(int, int))286326897 ) /*0x100eca9d*/
{
v18 = &dword_104305F0[4 * v5 + v5 + v4]; /*0x100ecb8a*/
v16 = sub_100FD080(a1: *v18, a2: 113, a3: 0, a4: a3); /*0x100ecba0*/
sub_100FD150(a1: *v18, a2: 6, a3: (int)&v23); /*0x100ecba7*/
if ( v16 >= 0 && dword_10777AE4[v3] == 4 && v23 == 3 ) /*0x100ecbc9*/
{
sub_100FD0E0(a1: *v18); /*0x100ecbd4*/
CWnd::UnlockRenderTarget(this: v19); /*0x100ecbdc*/
return v16; /*0x100ecbe8*/
}
goto LABEL_60; /*0x100ecbc9*/
}
if ( (unsigned int)v7 <= 0x100006 ) /*0x100ecaa9*/
{
if ( v7 == (int (__cdecl *)(int, int))1048582 ) /*0x100ecaab*/
{
CWnd::UnlockRenderTarget(this: v6); /*0x100ecb1c*/
return v24; /*0x100ecb28*/
}
if ( v7 == (int (__cdecl *)(int, int))129 ) /*0x100ecab4*/
{
dword_10777B04[v3] = *(_DWORD *)a3 >> 31; /*0x100ecaf1*/
v13 = sub_100E48C0(a1: v5, a2: v4, a3: 0x81u, a4: (unsigned __int8 *)a3); /*0x100ecb09*/
CWnd::UnlockRenderTarget(this: v14); /*0x100ecb0b*/
return v13; /*0x100ecb17*/
}
if ( v7 == (int (__cdecl *)(int, int))164 ) /*0x100ecab9*/
{
v11 = sub_100E48C0(a1: v5, a2: v4, a3: 0xA4u, a4: (unsigned __int8 *)a3); /*0x100ecace*/
dword_10777B00[v3] = dword_10777B04[v3]; /*0x100ecad9*/
CWnd::UnlockRenderTarget(this: v12); /*0x100ecadf*/
return v11; /*0x100ecaeb*/
}
goto LABEL_55; /*0x100ecab9*/
}
if ( v7 == (int (__cdecl *)(int, int))286326896 ) /*0x100ecb2f*/
{
v16 = sub_100FD080(a1: 1536, a2: 112, a3: dword_10777AF0[v3], a4: a3); /*0x100ecb49*/
if ( v16 >= 0 ) /*0x100ecb50*/
{
dword_10777AF4[v3] = *(_DWORD *)a3; /*0x100ecb58*/
v17 = *(CWnd **)(a3 + 4); /*0x100ecb5e*/
dword_10777AF8[v3] = (int)v17; /*0x100ecb61*/
dword_10777AFC[v3] = *(_DWORD *)(a3 + 8); /*0x100ecb6a*/
CWnd::UnlockRenderTarget(this: v17); /*0x100ecb70*/
return v16; /*0x100ecb7c*/
}
goto LABEL_60; /*0x100ecb50*/
}
LABEL_55:
v20 = sub_100E48C0(a1: v5, a2: v4, a3: (unsigned int)v7, a4: (unsigned __int8 *)a3); /*0x100ecbf8*/
CWnd::UnlockRenderTarget(this: v21); /*0x100ecc08*/
return v20; /*0x100ecc14*/
}
if ( v7 == (int (__cdecl *)(int, int))286326898 ) /*0x100ecbf0*/
{
v22 = sub_100FD080(a1: dword_104305F0[4 * v5 + v5 + v4], a2: 114, a3: 0, a4: a3); /*0x100ecc4f*/
}
else if ( v7 == (int (__cdecl *)(int, int))286326899 ) /*0x100ecbf3*/
{
v22 = sub_100FD080(a1: dword_104305F0[4 * v5 + v5 + v4], a2: 115, a3: 0, a4: a3); /*0x100ecc3b*/
}
else
{
if ( v7 != (int (__cdecl *)(int, int))286326900 ) /*0x100ecbf6*/
goto LABEL_55; /*0x100ecbf6*/
v22 = sub_100FD080(a1: dword_104305F0[4 * v5 + v5 + v4], a2: 116, a3: 0, a4: a3); /*0x100ecc27*/
}
v16 = v22; /*0x100ecc57*/
LABEL_60:
CWnd::UnlockRenderTarget(this: v15); /*0x100ecc59*/
return v16; /*0x100ecc65*/
}
v10 = (char *)v7 == (char *)((char *)&loc_10100004 + 1); /*0x100eca5f*/
}
LABEL_34:
if ( v10 ) /*0x100eca87*/
goto LABEL_36; /*0x100eca87*/
LABEL_35:
if ( a3 != 0 ) /*0x100eca8b*/
goto LABEL_36; /*0x100eca8b*/
LABEL_61:
CWnd::UnlockRenderTarget(this: v6); /*0x100ecc66*/
return -2; /*0x100ec99f*/
}
