// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101BB020
// address: 0x101bb020
// end: 0x101bb356
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101BB020(int a1, int (__cdecl *a2)(int, int), int a3)
{
int v3; // ebp
int v4; // esi
int v5; // edi
CWnd *v6; // ecx
int (__usercall *v7)@<eax>(int@<eax>, _DWORD *, unsigned int); // edx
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

v3 = 11 * a1; /*0x101bb029*/
v4 = dword_10788090[11 * a1]; /*0x101bb02d*/
v5 = dword_1078808C[11 * a1]; /*0x101bb034*/
v23 = 0; /*0x101bb03a*/
sub_10027E70(); /*0x101bb042*/
if ( byte_10787CA0 == 0 ) /*0x101bb04e*/
goto LABEL_5; /*0x101bb04e*/
if ( a1 <= 0 || a1 > 5 ) /*0x101bb05b*/
goto LABEL_58; /*0x101bb05b*/
v24 = dword_10788094[11 * a1]; /*0x101bb06d*/
if ( sub_100E4E80(a1: a2, a2: dword_10788094[v3]) != 0 ) /*0x101bb078*/
{
LABEL_5:
CWnd::UnlockRenderTarget(this: v6); /*0x101bb07a*/
return -8; /*0x101bb089*/
}
if ( v7 == (int (__usercall *)@<eax>(int@<eax>, _DWORD *, unsigned int))286327039 ) /*0x101bb094*/
goto LABEL_32; /*0x101bb094*/
if ( ((unsigned int)v7 < 0x80 || (unsigned int)v7 > 0xA4) /*0x101bb0b6*/
&& v7 != (int (__usercall *)@<eax>(int@<eax>, _DWORD *, unsigned int))176
&& v7 != (int (__usercall *)@<eax>(int@<eax>, _DWORD *, unsigned int))178 )
{
if ( (unsigned int)v7 > 0x11110069 ) /*0x101bb0be*/
{
if ( (unsigned int)v7 < 0x11110070 ) /*0x101bb0ea*/
goto LABEL_58; /*0x101bb0ea*/
v9 = (unsigned int)v7 <= 0x11110074; /*0x101bb0f0*/
}
else
{
if ( (unsigned int)v7 >= 0x11110060 || v7 == (int (__usercall *)@<eax>(int@<eax>, _DWORD *, unsigned int))1048582 ) /*0x101bb0ce*/
goto LABEL_19; /*0x101bb0ce*/
if ( (unsigned int)v7 <= 0x11110026 ) /*0x101bb0d6*/
goto LABEL_58; /*0x101bb0d6*/
v9 = (unsigned int)v7 <= 0x1111002F; /*0x101bb0dc*/
}
if ( !v9 ) /*0x101bb0f6*/
goto LABEL_58; /*0x101bb0f6*/
}
LABEL_19:
if ( (v7 == (int (__usercall *)@<eax>(int@<eax>, _DWORD *, unsigned int))286326888 /*0x101bb10f*/
|| v7 == (int (__usercall *)@<eax>(int@<eax>, _DWORD *, unsigned int))286326889)
&& v5 != 11 )
{
goto LABEL_58; /*0x101bb10f*/
}
if ( (unsigned int)v7 <= 0x10100500 ) /*0x101bb11b*/
{
if ( v7 != (int (__usercall *)@<eax>(int@<eax>, _DWORD *, unsigned int))1048582 /*0x101bb130*/
&& v7 != (int (__usercall *)@<eax>(int@<eax>, _DWORD *, unsigned int))128 )
{
v10 = v7 == (int (__usercall *)@<eax>(int@<eax>, _DWORD *, unsigned int))164; /*0x101bb132*/
goto LABEL_31; /*0x101bb135*/
}
LABEL_33:
if ( (unsigned int)v7 <= 0x11110071 ) /*0x101bb177*/
{
if ( v7 == (int (__usercall *)@<eax>(int@<eax>, _DWORD *, unsigned int))286326897 ) /*0x101bb17d*/
{
v18 = &dword_105C9D80[4 * v5 + v5 + v4]; /*0x101bb26a*/
v16 = sub_101CB9A0(a1: *v18, a2: 113, a3: 0, a4: a3); /*0x101bb280*/
sub_101CBA70(a1: *v18, a2: 6, a3: (int)&v23); /*0x101bb287*/
if ( v16 >= 0 && dword_10788094[v3] == 4 && v23 == 3 ) /*0x101bb2a9*/
{
sub_101CBA00(a1: *v18); /*0x101bb2b4*/
CWnd::UnlockRenderTarget(this: v19); /*0x101bb2bc*/
return v16; /*0x101bb2c8*/
}
goto LABEL_57; /*0x101bb2a9*/
}
if ( (unsigned int)v7 <= 0x100006 ) /*0x101bb189*/
{
if ( v7 == (int (__usercall *)@<eax>(int@<eax>, _DWORD *, unsigned int))1048582 ) /*0x101bb18b*/
{
CWnd::UnlockRenderTarget(this: v6); /*0x101bb1fc*/
return v24; /*0x101bb208*/
}
if ( v7 == (int (__usercall *)@<eax>(int@<eax>, _DWORD *, unsigned int))129 ) /*0x101bb194*/
{
dword_107880B4[v3] = *(_DWORD *)a3 >> 31; /*0x101bb1d1*/
v13 = sub_101B3160(a1: v5, a2: v4, a3: 0x81u, a4: (unsigned __int8 *)a3); /*0x101bb1e9*/
CWnd::UnlockRenderTarget(this: v14); /*0x101bb1eb*/
return v13; /*0x101bb1f7*/
}
if ( v7 == (int (__usercall *)@<eax>(int@<eax>, _DWORD *, unsigned int))164 ) /*0x101bb199*/
{
v11 = sub_101B3160(a1: v5, a2: v4, a3: 0xA4u, a4: (unsigned __int8 *)a3); /*0x101bb1ae*/
dword_107880B0[v3] = dword_107880B4[v3]; /*0x101bb1b9*/
CWnd::UnlockRenderTarget(this: v12); /*0x101bb1bf*/
return v11; /*0x101bb1cb*/
}
goto LABEL_52; /*0x101bb199*/
}
if ( v7 == (int (__usercall *)@<eax>(int@<eax>, _DWORD *, unsigned int))286326896 ) /*0x101bb20f*/
{
v16 = sub_101CB9A0(a1: 1536, a2: 112, a3: dword_107880A0[v3], a4: a3); /*0x101bb229*/
if ( v16 >= 0 ) /*0x101bb230*/
{
dword_107880A4[v3] = *(_DWORD *)a3; /*0x101bb238*/
v17 = *(CWnd **)(a3 + 4); /*0x101bb23e*/
dword_107880A8[v3] = (int)v17; /*0x101bb241*/
dword_107880AC[v3] = *(_DWORD *)(a3 + 8); /*0x101bb24a*/
CWnd::UnlockRenderTarget(this: v17); /*0x101bb250*/
return v16; /*0x101bb25c*/
}
goto LABEL_57; /*0x101bb230*/
}
LABEL_52:
v20 = sub_101B3160(a1: v5, a2: v4, a3: (unsigned int)v7, a4: (unsigned __int8 *)a3); /*0x101bb2d8*/
CWnd::UnlockRenderTarget(this: v21); /*0x101bb2e8*/
return v20; /*0x101bb2f4*/
}
if ( v7 == (int (__usercall *)@<eax>(int@<eax>, _DWORD *, unsigned int))286326898 ) /*0x101bb2d0*/
{
v22 = sub_101CB9A0(a1: dword_105C9D80[4 * v5 + v5 + v4], a2: 114, a3: 0, a4: a3); /*0x101bb32f*/
}
else if ( v7 == (int (__usercall *)@<eax>(int@<eax>, _DWORD *, unsigned int))286326899 ) /*0x101bb2d3*/
{
v22 = sub_101CB9A0(a1: dword_105C9D80[4 * v5 + v5 + v4], a2: 115, a3: 0, a4: a3); /*0x101bb31b*/
}
else
{
if ( v7 != (int (__usercall *)@<eax>(int@<eax>, _DWORD *, unsigned int))286326900 ) /*0x101bb2d6*/
goto LABEL_52; /*0x101bb2d6*/
v22 = sub_101CB9A0(a1: dword_105C9D80[4 * v5 + v5 + v4], a2: 116, a3: 0, a4: a3); /*0x101bb307*/
}
v16 = v22; /*0x101bb337*/
LABEL_57:
CWnd::UnlockRenderTarget(this: v15); /*0x101bb339*/
return v16; /*0x101bb345*/
}
if ( (unsigned int)v7 > 0x11110050 ) /*0x101bb14d*/
{
v10 = v7 == (int (__usercall *)@<eax>(int@<eax>, _DWORD *, unsigned int))286326904; /*0x101bb161*/
}
else
{
if ( v7 == (int (__usercall *)@<eax>(int@<eax>, _DWORD *, unsigned int))286326864 || v7 == sub_10100800 ) /*0x101bb157*/
goto LABEL_33; /*0x101bb157*/
v10 = v7 == (int (__usercall *)@<eax>(int@<eax>, _DWORD *, unsigned int))286326827; /*0x101bb159*/
}
LABEL_31:
if ( v10 ) /*0x101bb167*/
goto LABEL_33; /*0x101bb167*/
LABEL_32:
if ( a3 != 0 ) /*0x101bb16b*/
goto LABEL_33; /*0x101bb16b*/
LABEL_58:
CWnd::UnlockRenderTarget(this: v6); /*0x101bb346*/
return -2; /*0x101bb07f*/
}
