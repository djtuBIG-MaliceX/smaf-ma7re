// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_102375C0
// address: 0x102375c0
// end: 0x10237c25
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_102375C0@<eax>(__int16 a1@<ax>)
{
int v1; // edx
int v2; // edi
int v3; // ebp
int result; // eax
int v5; // eax
char *v6; // ecx
char *v7; // esi
int i; // ebx
char v9; // al
int v10; // esi
_DWORD *v11; // edx
int v12; // edi
_DWORD *v13; // ebp
unsigned int j; // ebx
unsigned int v15; // ecx
int v16; // esi
int v17; // eax
unsigned __int8 v18; // al
int v19; // eax
int v20; // ecx
int v21; // eax
int v22; // esi
_DWORD *v23; // edx
int v24; // ebp
unsigned int k; // edi
unsigned int v26; // esi
int *v27; // esi
int v28; // eax
int v29; // edi
unsigned int m; // esi
bool v31; // cf
int v32; // eax
unsigned int v33; // edi
int v34; // eax
unsigned int v35; // [esp-14h] [ebp-34h]
unsigned int v36; // [esp-14h] [ebp-34h]
char *v37; // [esp+4h] [ebp-1Ch]
int v38; // [esp+8h] [ebp-18h]
int v39; // [esp+Ch] [ebp-14h]
char *v40; // [esp+Ch] [ebp-14h]
_DWORD *v41; // [esp+10h] [ebp-10h]
int v42; // [esp+14h] [ebp-Ch]
int v43; // [esp+18h] [ebp-8h]
int v44; // [esp+1Ch] [ebp-4h]

v1 = HIBYTE(a1); /*0x102375c6*/
v2 = (unsigned __int8)a1; /*0x102375c9*/
v39 = HIBYTE(a1); /*0x102375d2*/
if ( (unsigned __int8)a1 < 4u && HIBYTE(a1) < 9u && (HIBYTE(a1) != 3 || (_BYTE)a1 == 0) ) /*0x102375ec*/
{
v3 = (unsigned __int8)byte_10698120[4 * HIBYTE(a1) + (unsigned __int8)a1]; /*0x102375f3*/
v44 = v3; /*0x10237601*/
if ( v3 == 255 ) /*0x10237605*/
return -2; /*0x10237611*/
v5 = *((_DWORD *)dword_10A8CC74 + 35 * v3); /*0x10237621*/
v6 = (char *)dword_10A8CC74 + 140 * v3; /*0x10237624*/
v37 = v6; /*0x10237629*/
if ( v5 != 3 && v5 != 4 ) /*0x10237632*/
return -1; /*0x1023763d*/
v7 = v6 + 54; /*0x10237642*/
for ( i = 4; i != 0; --i ) /*0x10237644*/
{
v9 = *v7; /*0x10237652*/
if ( *v7 != 0 ) /*0x10237656*/
{
*(_DWORD *)dword_10A75C50 &= ~(256 << (v9 & 3)); /*0x1023766f*/
sub_10260BF0(a1: 1, a2: 165, a3: v9 & 3, a4: 0); /*0x10237678*/
v6 = v37; /*0x1023767d*/
v1 = v39; /*0x10237681*/
}
++v7; /*0x10237688*/
}
v10 = -1; /*0x1023768c*/
switch ( v1 ) /*0x10237698*/
{
case 0: /*0x10237698*/
sub_1023B800(a1: 11, a2: 0); /*0x102376a3*/
sub_1023CAF0(a1: 16, a2: 64); /*0x102376ac*/
sub_10025EE0(a1: 12, a2: 64); /*0x102376b5*/
sub_10025EE0(a1: 11, a2: 16); /*0x102376be*/
v11 = (_DWORD *)dword_10A75C50; /*0x102376c8*/
v12 = 552 * v3; /*0x102376d0*/
v13 = (_DWORD *)(552 * v3 + dword_10A8CC70 + 36); /*0x102376d6*/
if ( *v13 != 0 ) /*0x102376e2*/
{
for ( j = 0; j < 0x28; j += 20 ) /*0x102376e4*/
{
v15 = *(unsigned __int8 *)(j + *v13 + 24); /*0x102376f3*/
if ( v15 < 4 ) /*0x102376fb*/
{
v16 = 0x10000 << v15; /*0x10237704*/
if ( ((0x10000 << v15) & *v11) != 0 ) /*0x10237708*/
{
sub_102634E0(a1: *(unsigned __int8 *)(j + *v13 + 24)); /*0x1023770b*/
v17 = dword_10A75C50; /*0x10237710*/
*(_DWORD *)dword_10A75C50 &= ~v16; /*0x1023771d*/
*(_DWORD *)(v17 + 4) |= v16; /*0x10237727*/
sub_1023D280(); /*0x1023772a*/
v11 = (_DWORD *)dword_10A75C50; /*0x1023772f*/
}
}
}
}
v18 = byte_10A8CE35[v12]; /*0x1023773d*/
if ( v18 != 0xFF ) /*0x10237745*/
{
if ( *((_DWORD *)dword_10A8CC74 + 630) == 4 ) /*0x10237754*/
{
((void (__cdecl *)(int))*(&funcs_1022D186 + 5 * v18))(a1: 1); /*0x10237762*/
v11 = (_DWORD *)dword_10A75C50; /*0x10237769*/
}
if ( (*v11 & 0x1000) != 0 ) /*0x10237777*/
{
*v11 &= ~0x1000u; /*0x1023777e*/
v11[1] |= 0x1000u; /*0x10237780*/
sub_1023D280(); /*0x10237787*/
}
result = sub_1023B900(a1: &unk_10698898, a2: 2); /*0x10237793*/
if ( result < 0 ) /*0x1023779d*/
return result; /*0x1023779d*/
}
if ( v37[44] == 5 ) /*0x102377a7*/
v19 = sub_1023B900(a1: &unk_10698488, a2: 512); /*0x102377ae*/
else
v19 = sub_1023B900(a1: &unk_10698488, a2: 256); /*0x102377ba*/
v10 = v19; /*0x102377bf*/
if ( v19 >= 0 ) /*0x102377c6*/
{
if ( *(_DWORD *)v37 == 4 && (v37[54] != 0 || v37[55] != 0 || v37[56] != 0 || v37[57] != 0) ) /*0x102377e7*/
sub_1023D280(); /*0x102377e9*/
goto LABEL_37; /*0x102377e9*/
}
return v10; /*0x102377c6*/
case 1: /*0x10237698*/
if ( v6[41] < 0 ) /*0x1023780b*/
return -1; /*0x10237819*/
sub_1023CAF0(a1: 32, a2: 0); /*0x1023781e*/
v20 = 0; /*0x10237826*/
v38 = 0; /*0x10237828*/
v40 = (char *)&unk_106988A0; /*0x1023782c*/
break; /*0x1023782c*/
case 2: /*0x10237698*/
case 6: /*0x10237698*/
v32 = *(_DWORD *)(dword_10A8CC70 + 552 * v3 + 36); /*0x10237a6d*/
if ( v32 == 0 ) /*0x10237a72*/
return v10; /*0x10237a72*/
v33 = *(unsigned __int8 *)(v32 + 24); /*0x10237a78*/
if ( v33 >= 4 ) /*0x10237a7f*/
return v10; /*0x10237a7f*/
*(_DWORD *)dword_10A75C50 &= ~(16 << v33); /*0x10237a9a*/
v10 = sub_10264040(a1: v33); /*0x10237aa1*/
if ( v10 < 0 ) /*0x10237aa8*/
return v10; /*0x10237aa8*/
if ( *(_DWORD *)v37 == 4 ) /*0x10237ab5*/
{
sub_1023D280(); /*0x10237abb*/
sub_1023CAF0(a1: 1 << v33, a2: 0); /*0x10237acb*/
sub_10025EE0(a1: 11, a2: (unsigned __int8)(1 << v33)); /*0x10237ad3*/
}
goto LABEL_37; /*0x10237adb*/
case 3: /*0x10237698*/
if ( (*(_DWORD *)dword_10A75C50 & 0x1000) != 0 ) /*0x10237aeb*/
{
*(_DWORD *)dword_10A75C50 &= ~0x1000u; /*0x10237af2*/
sub_1023D280(); /*0x10237af4*/
}
((void (__cdecl *)(int))*(&funcs_1022D186 + 5 * *(unsigned __int8 *)(dword_10A8CC70 + 552 * v3 + 29)))(a1: 1); /*0x10237b13*/
v10 = sub_1023B900(a1: &unk_10698898, a2: 2); /*0x10237b29*/
LABEL_37:
if ( v10 == 0 ) /*0x102377f0*/
goto LABEL_38; /*0x102377f0*/
return v10; /*0x102377f0*/
case 4: /*0x10237698*/
if ( v2 != 0 ) /*0x10237b32*/
{
v36 = sub_1023B880(a1: 230) & 0xFFFFFFFE; /*0x10237b52*/
sub_1023B800(a1: 230, a2: v36); /*0x10237b58*/
}
else
{
v35 = sub_1023B880(a1: 92) & 0xFFFFFF7F; /*0x10237b40*/
sub_1023B800(a1: 92, a2: v35); /*0x10237b43*/
}
v10 = 0; /*0x10237b66*/
if ( *(_DWORD *)v37 == 4 && v37[54] != 0 ) /*0x10237b79*/
{
sub_1023D280(); /*0x10237b7f*/
*(_DWORD *)v37 = 3; /*0x10237b88*/
return 0; /*0x10237b8e*/
}
else
{
LABEL_38:
*(_DWORD *)v37 = 3; /*0x102377f2*/
return v10; /*0x102377fc*/
}
case 5: /*0x10237698*/
sub_1023B800(a1: 85, a2: 0); /*0x10237b9c*/
*(_DWORD *)v37 = 3; /*0x10237baa*/
return 0; /*0x10237bb9*/
case 7: /*0x10237698*/
v34 = sub_1023B880(a1: 241); /*0x10237bbf*/
sub_1023B800(a1: 241, a2: v34 & 0xFFFFFFFE); /*0x10237bcd*/
sub_10025EE0(a1: 12, a2: 32); /*0x10237bd6*/
if ( (*(_DWORD *)dword_10A75C50 & 0x100000) != 0 ) /*0x10237beb*/
{
*(_DWORD *)dword_10A75C50 &= ~0x100000u; /*0x10237bf2*/
sub_1023D280(); /*0x10237bf4*/
}
sub_1023CAF0(a1: 0, a2: 32); /*0x10237bfd*/
default:
*(_DWORD *)v37 = 3; /*0x10237c05*/
return 0; /*0x10237c1a*/
}
while ( 1 ) /*0x10237840*/
{
v21 = 1 << v20; /*0x10237840*/
if ( ((unsigned __int8)v37[41] & (unsigned __int8)(1 << v20)) != 0 ) /*0x10237844*/
break; /*0x10237844*/
LABEL_71:
v20 = v38 + 1; /*0x10237a21*/
v31 = (unsigned int)++v38 < 4; /*0x10237a2d*/
v40 += 64; /*0x10237a34*/
if ( !v31 ) /*0x10237a38*/
{
if ( *(_DWORD *)dword_10A75C50 != 0 ) /*0x10237a46*/
sub_1023CA50(a1: 32, a2: 0); /*0x10237a50*/
goto LABEL_37; /*0x10237a58*/
}
}
v22 = (unsigned __int8)byte_10698124[v20]; /*0x1023784a*/
v23 = (_DWORD *)dword_10A75C50; /*0x10237857*/
v24 = 140 * v22; /*0x1023785f*/
*((_DWORD *)dword_10A8CC74 + 35 * v22) = 3; /*0x10237865*/
v42 = v22; /*0x10237870*/
if ( (*v23 & v21) != 0 ) /*0x10237874*/
{
*v23 &= ~v21; /*0x1023787a*/
sub_1023D280(); /*0x1023787c*/
v23 = (_DWORD *)dword_10A75C50; /*0x10237881*/
}
v43 = 552 * v22; /*0x10237892*/
v41 = (_DWORD *)(552 * v22 + dword_10A8CC70 + 36); /*0x1023789d*/
if ( *v41 != 0 ) /*0x102378a1*/
{
for ( k = 0; k < 0x28; k += 20 ) /*0x102378a7*/
{
v26 = *(unsigned __int8 *)(*v41 + k + 24); /*0x102378b6*/
if ( v26 < 4 && *(unsigned __int8 *)(k + *v41 + 16) == v42 ) /*0x102378ca*/
{
result = sub_1023B900(a1: (char *)&unk_10698888 + 4 * v26, a2: 4); /*0x102378d6*/
if ( result < 0 ) /*0x102378e0*/
return result; /*0x102378e0*/
sub_1023CAF0(a1: 1 << v26, a2: 0); /*0x102378f1*/
sub_10025EE0(a1: 11, a2: (unsigned __int8)(1 << v26)); /*0x102378f9*/
v23 = (_DWORD *)dword_10A75C50; /*0x102378fe*/
if ( (*(_DWORD *)dword_10A75C50 & (0x10000 << v26)) != 0 ) /*0x10237914*/
{
*(_DWORD *)dword_10A75C50 &= ~(0x10000 << v26); /*0x1023791a*/
sub_1023D280(); /*0x1023791c*/
v23 = (_DWORD *)dword_10A75C50; /*0x10237921*/
}
}
}
}
if ( byte_10A8CE35[v43] == -1 ) /*0x1023793a*/
{
LABEL_64:
if ( *(_DWORD *)((char *)dword_10A8CC74 + v24 + 4) == 6 ) /*0x102379c5*/
{
v10 = sub_1023B900(a1: v40, a2: 64); /*0x102379d6*/
}
else
{
v29 = 0; /*0x102379de*/
for ( m = 0; m < 0x10; ++m ) /*0x102379e0*/
v29 += sub_1025BA00(a1: v38, a2: -1, a3: m, a4: v29 + *(_DWORD *)((char *)dword_10A8CC74 + v24 + 96)); /*0x102379fb*/
if ( v29 != 0 ) /*0x10237a05*/
v10 = sub_1023B900(a1: *(_DWORD *)((char *)dword_10A8CC74 + v24 + 96), a2: v29); /*0x10237a1b*/
else
v10 = 0; /*0x10237a1f*/
}
goto LABEL_71; /*0x102379d8*/
}
v27 = (int *)((char *)dword_10A8CC74 + 2520); /*0x10237944*/
if ( (*v23 & 0x1000) != 0 ) /*0x1023794d*/
{
*v23 &= ~0x1000u; /*0x10237954*/
sub_1023D280(); /*0x10237956*/
}
v28 = *v27; /*0x1023795b*/
if ( *v27 >= 2 ) /*0x10237960*/
{
if ( v28 > 3 ) /*0x10237965*/
{
if ( v28 != 4 ) /*0x1023796a*/
goto LABEL_63; /*0x1023796a*/
((void (__cdecl *)(int))*(&funcs_1022D186 + 5 * (unsigned __int8)byte_10A8CE35[552 * v44]))(a1: 1); /*0x10237986*/
}
sub_10247100(a1: &unk_10A8CD08); /*0x10237995*/
*v27 = 0; /*0x1023799e*/
}
LABEL_63:
result = sub_1023B900(a1: &unk_10698898, a2: 2); /*0x102379a4*/
if ( result < 0 ) /*0x102379b5*/
return result; /*0x102379b5*/
goto LABEL_64; /*0x102379b5*/
}
return -2; /*0x1023760d*/
}
