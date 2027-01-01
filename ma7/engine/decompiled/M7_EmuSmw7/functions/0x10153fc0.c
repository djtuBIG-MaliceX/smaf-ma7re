// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10153FC0
// address: 0x10153fc0
// end: 0x101542f7
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10153FC0(int a1, int (__cdecl *a2)(int, int), int a3)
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

v3 = 11 * a1; /*0x10153fc9*/
v4 = dword_1077FDB8[11 * a1]; /*0x10153fcd*/
v5 = dword_1077FDB4[11 * a1]; /*0x10153fd4*/
v23 = 0; /*0x10153fda*/
sub_10027E70(); /*0x10153fe2*/
if ( byte_1077F9C8 == 0 ) /*0x10153fee*/
goto LABEL_5; /*0x10153fee*/
if ( a1 <= 0 || a1 > 5 ) /*0x10153ffb*/
goto LABEL_58; /*0x10153ffb*/
v24 = dword_1077FDBC[11 * a1]; /*0x1015400d*/
if ( sub_100E4E80(a1: a2, a2: dword_1077FDBC[v3]) != 0 ) /*0x10154018*/
{
LABEL_5:
CWnd::UnlockRenderTarget(this: v6); /*0x1015401a*/
return -8; /*0x10154029*/
}
if ( v7 == (int (__usercall *)@<eax>(int@<eax>, _DWORD *, unsigned int))286327039 ) /*0x10154034*/
goto LABEL_32; /*0x10154034*/
if ( ((unsigned int)v7 < 0x80 || (unsigned int)v7 > 0xA4) /*0x10154056*/
&& v7 != (int (__usercall *)@<eax>(int@<eax>, _DWORD *, unsigned int))176
&& v7 != (int (__usercall *)@<eax>(int@<eax>, _DWORD *, unsigned int))178 )
{
if ( (unsigned int)v7 > 0x11110069 ) /*0x1015405e*/
{
if ( (unsigned int)v7 < 0x11110070 ) /*0x1015408a*/
goto LABEL_58; /*0x1015408a*/
v9 = (unsigned int)v7 <= 0x11110074; /*0x10154090*/
}
else
{
if ( (unsigned int)v7 >= 0x11110060 || v7 == (int (__usercall *)@<eax>(int@<eax>, _DWORD *, unsigned int))1048582 ) /*0x1015406e*/
goto LABEL_19; /*0x1015406e*/
if ( (unsigned int)v7 <= 0x11110026 ) /*0x10154076*/
goto LABEL_58; /*0x10154076*/
v9 = (unsigned int)v7 <= 0x1111002F; /*0x1015407c*/
}
if ( !v9 ) /*0x10154096*/
goto LABEL_58; /*0x10154096*/
}
LABEL_19:
if ( (v7 == (int (__usercall *)@<eax>(int@<eax>, _DWORD *, unsigned int))286326888 /*0x101540af*/
|| v7 == (int (__usercall *)@<eax>(int@<eax>, _DWORD *, unsigned int))286326889)
&& v5 != 11 )
{
goto LABEL_58; /*0x101540af*/
}
if ( (unsigned int)v7 <= 0x10100500 ) /*0x101540bb*/
{
if ( v7 != (int (__usercall *)@<eax>(int@<eax>, _DWORD *, unsigned int))1048582 /*0x101540d0*/
&& v7 != (int (__usercall *)@<eax>(int@<eax>, _DWORD *, unsigned int))128 )
{
v10 = v7 == (int (__usercall *)@<eax>(int@<eax>, _DWORD *, unsigned int))164; /*0x101540d2*/
goto LABEL_31; /*0x101540d5*/
}
LABEL_33:
if ( (unsigned int)v7 <= 0x11110071 ) /*0x10154117*/
{
if ( v7 == (int (__usercall *)@<eax>(int@<eax>, _DWORD *, unsigned int))286326897 ) /*0x1015411d*/
{
v18 = &dword_104FD1B8[4 * v5 + v5 + v4]; /*0x1015420a*/
v16 = sub_10164260(a1: *v18, a2: 113, a3: 0, a4: a3); /*0x10154220*/
sub_10164330(a1: *v18, a2: 6, a3: (int)&v23); /*0x10154227*/
if ( v16 >= 0 && dword_1077FDBC[v3] == 4 && v23 == 3 ) /*0x10154249*/
{
sub_101642C0(a1: *v18); /*0x10154254*/
CWnd::UnlockRenderTarget(this: v19); /*0x1015425c*/
return v16; /*0x10154268*/
}
goto LABEL_57; /*0x10154249*/
}
if ( (unsigned int)v7 <= 0x100006 ) /*0x10154129*/
{
if ( v7 == (int (__usercall *)@<eax>(int@<eax>, _DWORD *, unsigned int))1048582 ) /*0x1015412b*/
{
CWnd::UnlockRenderTarget(this: v6); /*0x1015419c*/
return v24; /*0x101541a8*/
}
if ( v7 == (int (__usercall *)@<eax>(int@<eax>, _DWORD *, unsigned int))129 ) /*0x10154134*/
{
dword_1077FDDC[v3] = *(_DWORD *)a3 >> 31; /*0x10154171*/
v13 = sub_1014BE00(a1: 0x81u, a2: v4, a3: v5, a4: (unsigned __int8 *)a3); /*0x10154189*/
CWnd::UnlockRenderTarget(this: v14); /*0x1015418b*/
return v13; /*0x10154197*/
}
if ( v7 == (int (__usercall *)@<eax>(int@<eax>, _DWORD *, unsigned int))164 ) /*0x10154139*/
{
v11 = sub_1014BE00(a1: 0xA4u, a2: v4, a3: v5, a4: (unsigned __int8 *)a3); /*0x1015414e*/
dword_1077FDD8[v3] = dword_1077FDDC[v3]; /*0x10154159*/
CWnd::UnlockRenderTarget(this: v12); /*0x1015415f*/
return v11; /*0x1015416b*/
}
goto LABEL_52; /*0x10154139*/
}
if ( v7 == (int (__usercall *)@<eax>(int@<eax>, _DWORD *, unsigned int))286326896 ) /*0x101541af*/
{
v16 = sub_10164260(a1: 1536, a2: 112, a3: dword_1077FDC8[v3], a4: a3); /*0x101541c9*/
if ( v16 >= 0 ) /*0x101541d0*/
{
dword_1077FDCC[v3] = *(_DWORD *)a3; /*0x101541d8*/
v17 = *(CWnd **)(a3 + 4); /*0x101541de*/
dword_1077FDD0[v3] = (int)v17; /*0x101541e1*/
dword_1077FDD4[v3] = *(_DWORD *)(a3 + 8); /*0x101541ea*/
CWnd::UnlockRenderTarget(this: v17); /*0x101541f0*/
return v16; /*0x101541fc*/
}
goto LABEL_57; /*0x101541d0*/
}
LABEL_52:
v20 = sub_1014BE00(a1: (unsigned int)v7, a2: v4, a3: v5, a4: (unsigned __int8 *)a3); /*0x10154278*/
CWnd::UnlockRenderTarget(this: v21); /*0x10154289*/
return v20; /*0x10154295*/
}
if ( v7 == (int (__usercall *)@<eax>(int@<eax>, _DWORD *, unsigned int))286326898 ) /*0x10154270*/
{
v22 = sub_10164260(a1: dword_104FD1B8[4 * v5 + v5 + v4], a2: 114, a3: 0, a4: a3); /*0x101542d0*/
}
else if ( v7 == (int (__usercall *)@<eax>(int@<eax>, _DWORD *, unsigned int))286326899 ) /*0x10154273*/
{
v22 = sub_10164260(a1: dword_104FD1B8[4 * v5 + v5 + v4], a2: 115, a3: 0, a4: a3); /*0x101542bc*/
}
else
{
if ( v7 != (int (__usercall *)@<eax>(int@<eax>, _DWORD *, unsigned int))286326900 ) /*0x10154276*/
goto LABEL_52; /*0x10154276*/
v22 = sub_10164260(a1: dword_104FD1B8[4 * v5 + v5 + v4], a2: 116, a3: 0, a4: a3); /*0x101542a8*/
}
v16 = v22; /*0x101542d8*/
LABEL_57:
CWnd::UnlockRenderTarget(this: v15); /*0x101542da*/
return v16; /*0x101542e6*/
}
if ( (unsigned int)v7 > 0x11110050 ) /*0x101540ed*/
{
v10 = v7 == (int (__usercall *)@<eax>(int@<eax>, _DWORD *, unsigned int))286326904; /*0x10154101*/
}
else
{
if ( v7 == (int (__usercall *)@<eax>(int@<eax>, _DWORD *, unsigned int))286326864 || v7 == sub_10100800 ) /*0x101540f7*/
goto LABEL_33; /*0x101540f7*/
v10 = v7 == (int (__usercall *)@<eax>(int@<eax>, _DWORD *, unsigned int))286326827; /*0x101540f9*/
}
LABEL_31:
if ( v10 ) /*0x10154107*/
goto LABEL_33; /*0x10154107*/
LABEL_32:
if ( a3 != 0 ) /*0x1015410b*/
goto LABEL_33; /*0x1015410b*/
LABEL_58:
CWnd::UnlockRenderTarget(this: v6); /*0x101542e7*/
return -2; /*0x1015401f*/
}
