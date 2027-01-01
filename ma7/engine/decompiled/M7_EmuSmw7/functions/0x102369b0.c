// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_102369B0
// address: 0x102369b0
// end: 0x102370ac
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_102369B0(int a1)
{
__int16 v1; // cx
int v2; // edi
int v3; // esi
int v4; // eax
char *v5; // ebp
int result; // eax
int v7; // ebx
_BYTE *v8; // ecx
_BYTE *v9; // ecx
int v10; // eax
int v11; // eax
int v12; // esi
char v13; // cl
char *v14; // ebx
char *v15; // esi
int v16; // eax
char v17; // cl
void *v18; // eax
int v19; // ecx
int v20; // eax
char v21; // cl
void *v22; // eax
int v23; // ecx
int v24; // eax
int v25; // eax
int (__stdcall *v26)(); // eax
bool v27; // cf
char *v28; // esi
char v29; // al
int v30; // ecx
void *v31; // eax
int v32; // ecx
int v33; // eax
char v34; // al
int v35; // ecx
void *v36; // eax
int v37; // ecx
int v38; // eax
int v39; // eax
unsigned int v40; // edi
_BYTE *v41; // esi
char v42; // al
unsigned int v43; // eax
bool v44; // zf
unsigned int v45; // eax
unsigned int v46; // esi
int v47; // [esp-Ch] [ebp-34h]
void *v48; // [esp+8h] [ebp-20h]
int v49; // [esp+Ch] [ebp-1Ch]
int v50; // [esp+10h] [ebp-18h]
int v51; // [esp+18h] [ebp-10h]
_BYTE *v52; // [esp+1Ch] [ebp-Ch]
int v53; // [esp+1Ch] [ebp-Ch]
_BYTE *v54; // [esp+20h] [ebp-8h]
int v55; // [esp+24h] [ebp-4h]
unsigned int v56; // [esp+2Ch] [ebp+4h]

v2 = 0; /*0x102369c0*/
v48 = nullptr; /*0x102369c5*/
v51 = (unsigned __int8)v1; /*0x102369c9*/
v3 = HIBYTE(v1); /*0x102369cd*/
if ( (unsigned __int8)v1 < 4u && HIBYTE(v1) < 9u && (HIBYTE(v1) != 3 || (_BYTE)v1 == 0) ) /*0x102369e6*/
{
v4 = (unsigned __int8)byte_10698120[4 * HIBYTE(v1) + (unsigned __int8)v1]; /*0x102369ec*/
if ( v4 != 255 ) /*0x102369fd*/
{
v55 = 140 * v4; /*0x10236a12*/
v5 = (char *)dword_10A8CC74 + 140 * v4; /*0x10236a16*/
if ( *(_DWORD *)v5 != 2 && *(_DWORD *)v5 != 3 ) /*0x10236a23*/
return -1; /*0x10236a2e*/
v7 = 552 * v4; /*0x10236a38*/
v8 = *(_BYTE **)(552 * v4 + dword_10A8CC70 + 36); /*0x10236a3e*/
v50 = 552 * v4; /*0x10236a44*/
v54 = v8; /*0x10236a48*/
if ( v8 != nullptr ) /*0x10236a4c*/
v9 = v8 + 8; /*0x10236a4e*/
else
v9 = nullptr; /*0x10236a53*/
v52 = v9; /*0x10236a58*/
switch ( v3 ) /*0x10236a62*/
{
case 0: /*0x10236a62*/
*(_DWORD *)(dword_10A75C50 + 4) = 0; /*0x10236dae*/
v28 = (char *)&unk_10A75C58 + 920 * v51; /*0x10236db8*/
v56 = *((_DWORD *)v5 + 18) + a1; /*0x10236dc1*/
v5[40] = 0; /*0x10236dc5*/
sub_1004DE10(a1: (int)v28); /*0x10236dc9*/
result = off_10699834[10 * *((_DWORD *)v5 + 1)](); /*0x10236de2*/
if ( result < 0 ) /*0x10236dee*/
return result; /*0x10236dee*/
if ( (v5[46] & 1) == 0 ) /*0x10236df8*/
sub_101BFFD0(a1: (int)v28); /*0x10236dfc*/
if ( (v5[46] & 2) == 0 ) /*0x10236e05*/
sub_101BFFF0(a1: (int)v28); /*0x10236e09*/
if ( v5[58] != 1 ) /*0x10236e16*/
goto LABEL_70; /*0x10236e16*/
v29 = v28[6]; /*0x10236e18*/
v30 = dword_10A8CC70; /*0x10236e1d*/
*(_BYTE *)(v50 + dword_10A8CC70 + 32) = v29; /*0x10236e23*/
if ( v29 == -1 ) /*0x10236e27*/
v48 = &unk_106997F8; /*0x10236e29*/
if ( *(_BYTE *)(v50 + v30 + 32) == 0xFE ) /*0x10236e38*/
{
v31 = &unk_106997B8; /*0x10236e3a*/
v48 = &unk_106997B8; /*0x10236e3f*/
v32 = 3; /*0x10236e43*/
LABEL_69:
sub_1025EE50(a1: 0, a2: 131358, a3: v32, a4: v31); /*0x10236e7a*/
goto LABEL_70; /*0x10236e83*/
}
v33 = off_10699830[10 * *((_DWORD *)v5 + 1)](); /*0x10236e5f*/
v32 = 0x7FFFFFFF; /*0x10236e6b*/
if ( v33 >= 0 ) /*0x10236e70*/
{
v31 = v48; /*0x10236e72*/
if ( v48 != nullptr ) /*0x10236e78*/
goto LABEL_69; /*0x10236e78*/
}
LABEL_70:
if ( v5[59] != 1 ) /*0x10236e8f*/
goto LABEL_78; /*0x10236e8f*/
v34 = v28[7]; /*0x10236e91*/
v35 = dword_10A8CC70; /*0x10236e96*/
*(_BYTE *)(v50 + dword_10A8CC70 + 33) = v34; /*0x10236e9c*/
if ( v34 == -1 ) /*0x10236ea0*/
v48 = &unk_106997F8; /*0x10236ea2*/
if ( *(_BYTE *)(v50 + v35 + 33) == 0xFE ) /*0x10236eb1*/
{
v36 = &unk_106997D8; /*0x10236eb3*/
v37 = 3; /*0x10236ebc*/
LABEL_77:
sub_1025EE50(a1: 0, a2: 131390, a3: v37, a4: v36); /*0x10236ef3*/
goto LABEL_78; /*0x10236efc*/
}
v38 = off_10699830[10 * *((_DWORD *)v5 + 1)](); /*0x10236ed8*/
v37 = 0x7FFFFFFF; /*0x10236ee4*/
if ( v38 >= 0 ) /*0x10236ee9*/
{
v36 = v48; /*0x10236eeb*/
if ( v48 != nullptr ) /*0x10236ef1*/
goto LABEL_77; /*0x10236ef1*/
}
LABEL_78:
v5[39] = 0; /*0x10236f04*/
result = sub_1022F7C0(a1: (int)v28, a2: (int)v5, a3: 0, a4: 0, a5: v51); /*0x10236f14*/
if ( result >= 0 ) /*0x10236f1e*/
{
sub_10017EB0(a1: (int)v28, a2: (int)v5); /*0x10236f28*/
v39 = sub_102596D0(a1: v51, a2: -1, a3: v5[58] & 1, a4: v5[59] & 1, a5: v28, a6: *((_DWORD *)v5 + 24)); /*0x10236f47*/
result = sub_1023B900(a1: *((_DWORD *)v5 + 24), a2: v39); /*0x10236f51*/
if ( result >= 0 ) /*0x10236f5b*/
{
if ( v54 != nullptr ) /*0x10236f67*/
{
v40 = 0; /*0x10236f6f*/
v54[1] = 0; /*0x10236f71*/
v54[2] = 0; /*0x10236f75*/
v54[3] = 33; /*0x10236f79*/
v54[4] = 33; /*0x10236f7c*/
v41 = v52 + 10; /*0x10236f7f*/
while ( 1 ) /*0x10236f82*/
{
v42 = v41[6]; /*0x10236f82*/
*(v41 - 1) = 0; /*0x10236f87*/
*v41 = 33; /*0x10236f8b*/
v41[5] = 0; /*0x10236f8d*/
if ( (unsigned __int8)v42 < 4u ) /*0x10236f91*/
{
v43 = sub_101F3980(a1: -1, a2: v42, a3: *((_DWORD *)v5 + 24)); /*0x10236f9d*/
result = sub_1023B900(a1: *((_DWORD *)v5 + 24), a2: v43); /*0x10236fa7*/
if ( result < 0 ) /*0x10236fb1*/
break; /*0x10236fb1*/
}
++v40; /*0x10236fb7*/
v41 += 20; /*0x10236fb8*/
if ( v40 >= 2 ) /*0x10236fbe*/
goto LABEL_85; /*0x10236fbe*/
}
}
else
{
LABEL_85:
v47 = (unsigned __int8)v5[44]; /*0x10236fc0*/
*((_DWORD *)v5 + 25) = 0; /*0x10236fc7*/
*((_DWORD *)v5 + 2) = 0; /*0x10236fca*/
sub_10265A70(a1: v47); /*0x10236fcd*/
result = sub_1022F630(a1: 0x400u); /*0x10236fd7*/
if ( result >= 0 ) /*0x10236fe1*/
{
sub_1023B800(a1: 1, a2: 80); /*0x10236feb*/
sub_1023B800(a1: 1, a2: 0); /*0x10236ff3*/
sub_1023B800(a1: 11, a2: 16); /*0x10236ffc*/
result = sub_1023B9E0(a1: *((_DWORD *)v5 + 27), a2: *((_DWORD *)v5 + 28)); /*0x10237009*/
if ( result >= 0 ) /*0x10237013*/
{
v2 = sub_1022F630(a1: 0x200u); /*0x10237023*/
if ( v2 < 0 ) /*0x1023702a*/
return v2; /*0x1023702a*/
v44 = (v5[42] & 1) == 0; /*0x1023702c*/
*((_DWORD *)v5 + 17) = v56; /*0x10237034*/
if ( !v44 ) /*0x10237037*/
{
v45 = *((_DWORD *)v5 + 19); /*0x10237039*/
if ( v45 <= v56 ) /*0x1023703e*/
v46 = 1; /*0x1023704b*/
else
v46 = (v45 - v56) / *((_DWORD *)v5 + 15); /*0x10237047*/
sub_1023B800(a1: 12, a2: HIBYTE(v46)); /*0x10237058*/
sub_1023B800(a1: 13, a2: HIWORD(v46)); /*0x10237065*/
sub_1023B800(a1: 14, a2: v46 >> 8); /*0x10237072*/
sub_1023B800(a1: 15, a2: v46); /*0x1023707a*/
}
goto LABEL_93; /*0x1023707a*/
}
}
}
}
}
return result; /*0x10236fb1*/
case 1: /*0x10236a62*/
v2 = -1; /*0x10236b00*/
if ( v5[41] < 0 ) /*0x10236b05*/
return -1; /*0x10236b13*/
v13 = 0; /*0x10236b14*/
v49 = 0; /*0x10236b16*/
v14 = (char *)&unk_10A75C58; /*0x10236b1a*/
v53 = 0; /*0x10236b1f*/
break; /*0x10236b1f*/
case 2: /*0x10236a62*/
case 6: /*0x10236a62*/
if ( v9 != nullptr ) /*0x10236a6b*/
{
v2 = sub_10263F50(a1: (unsigned __int8)v9[16], a2: a1); /*0x10236a86*/
LABEL_93:
if ( v2 != 0 ) /*0x10237084*/
return v2; /*0x10237084*/
goto LABEL_94; /*0x10237084*/
}
return -1; /*0x10236a6d*/
case 3: /*0x10236a62*/
v10 = 5 * *((_DWORD *)v5 + 1); /*0x10236a9f*/
v5[40] = 0; /*0x10236aa3*/
result = off_10699834[2 * v10](); /*0x10236aa7*/
if ( result >= 0 ) /*0x10236ab3*/
{
result = off_10699838[10 * *((_DWORD *)v5 + 1)](); /*0x10236ac0*/
if ( result >= 0 ) /*0x10236acc*/
{
v11 = *(unsigned __int8 *)(v7 + dword_10A8CC70 + 29); /*0x10236ad4*/
v2 = 0; /*0x10236ad9*/
v12 = 5 * v11; /*0x10236add*/
((void (__cdecl *)(int))*(&funcs_1022D186 + 5 * v11))(a1: 3); /*0x10236ae2*/
((void (__cdecl *)(int))*(&funcs_1022D186 + v12))(a1: 6); /*0x10236aee*/
goto LABEL_94; /*0x10236af8*/
}
}
return result; /*0x10236acc*/
default:
LABEL_94:
*(_DWORD *)((char *)dword_10A8CC74 + v55) = 3; /*0x10237086*/
return v2; /*0x102370a0*/
}
while ( 1 ) /*0x10236b23*/
{
if ( ((unsigned __int8)(1 << v13) & (unsigned __int8)v5[41]) == 0 ) /*0x10236b2f*/
goto LABEL_55; /*0x10236b2f*/
v15 = (char *)dword_10A8CC74 + 140 * (unsigned __int8)byte_10698124[v49]; /*0x10236b51*/
a1 += *((_DWORD *)v15 + 18); /*0x10236b59*/
v15[40] = 0; /*0x10236b5d*/
sub_1004DE10(a1: (int)v14); /*0x10236b61*/
result = off_10699834[10 * *((_DWORD *)v15 + 1)](); /*0x10236b7e*/
if ( result < 0 ) /*0x10236b8a*/
return result; /*0x10236b8a*/
if ( (v15[46] & 1) == 0 ) /*0x10236b94*/
sub_101BFFD0(a1: (int)v14); /*0x10236b98*/
if ( (v15[46] & 2) == 0 ) /*0x10236ba1*/
sub_101BFFF0(a1: (int)v14); /*0x10236ba5*/
if ( v15[58] != 1 ) /*0x10236bb2*/
goto LABEL_38; /*0x10236bb2*/
v16 = dword_10A8CC70; /*0x10236bb8*/
v17 = v14[6]; /*0x10236bbd*/
if ( *(_BYTE *)(v50 + dword_10A8CC70 + 32) != v17 ) /*0x10236bc4*/
break; /*0x10236bc4*/
LABEL_39:
if ( v15[59] != 1 ) /*0x10236c4d*/
goto LABEL_48; /*0x10236c4d*/
v21 = v14[7]; /*0x10236c53*/
if ( *(_BYTE *)(v50 + v16 + 33) == v21 ) /*0x10236c5a*/
goto LABEL_48; /*0x10236c5a*/
*(_BYTE *)(v50 + v16 + 33) = v21; /*0x10236c63*/
if ( v21 == -1 ) /*0x10236c67*/
{
v22 = &unk_106997F8; /*0x10236c69*/
v48 = &unk_106997F8; /*0x10236c6e*/
v23 = 3; /*0x10236c72*/
}
else if ( v21 == -2 ) /*0x10236c7c*/
{
v22 = &unk_106997D8; /*0x10236c7e*/
v48 = &unk_106997D8; /*0x10236c83*/
v23 = 3; /*0x10236c87*/
}
else
{
v24 = off_10699830[10 * *((_DWORD *)v15 + 1)](); /*0x10236cae*/
v23 = 0x7FFFFFFF; /*0x10236cba*/
if ( v24 < 0 ) /*0x10236cbf*/
goto LABEL_48; /*0x10236cbf*/
v22 = v48; /*0x10236cc1*/
if ( v48 == nullptr ) /*0x10236cc7*/
goto LABEL_48; /*0x10236cc7*/
}
sub_1025EE50(a1: 0, a2: 131390, a3: v23, a4: v22); /*0x10236cd2*/
LABEL_48:
v15[39] = 0; /*0x10236cda*/
result = sub_1022F7C0(a1: (int)v14, a2: (int)v15, a3: 0, a4: 1, a5: v51); /*0x10236cea*/
if ( result < 0 ) /*0x10236cf4*/
return result; /*0x10236cf4*/
sub_10017EB0(a1: (int)v14, a2: (int)v15); /*0x10236cfe*/
v25 = sub_102596D0(a1: v49, a2: -1, a3: v15[58] & 1, a4: v15[59] & 1, a5: v14, a6: *((_DWORD *)v15 + 24)); /*0x10236d21*/
v2 = sub_1023B900(a1: *((_DWORD *)v15 + 24), a2: v25); /*0x10236d30*/
if ( v2 < 0 ) /*0x10236d37*/
return v2; /*0x10236d37*/
v26 = off_10699838[10 * *((_DWORD *)v15 + 1)]; /*0x10236d43*/
if ( v26 != nullptr ) /*0x10236d4c*/
{
v2 = v26(); /*0x10236d59*/
if ( v2 >= 0 ) /*0x10236d60*/
v2 = 0; /*0x10236d62*/
++*((_DWORD *)v15 + 31); /*0x10236d64*/
}
*((_DWORD *)v15 + 17) = a1; /*0x10236d6b*/
LABEL_55:
v13 = v49 + 1; /*0x10236d6e*/
v14 += 920; /*0x10236d7c*/
v27 = (unsigned int)(v53 + 920) < 0xE60; /*0x10236d82*/
++v49; /*0x10236d87*/
v53 += 920; /*0x10236d8b*/
if ( !v27 ) /*0x10236d8f*/
goto LABEL_93; /*0x10236d8f*/
}
*(_BYTE *)(v50 + dword_10A8CC70 + 32) = v17; /*0x10236bcd*/
if ( v17 == -1 ) /*0x10236bd1*/
{
v18 = &unk_106997F8; /*0x10236bd3*/
v48 = &unk_106997F8; /*0x10236bd8*/
v19 = 3; /*0x10236bdc*/
}
else if ( v17 == -2 ) /*0x10236be6*/
{
v18 = &unk_106997B8; /*0x10236be8*/
v48 = &unk_106997B8; /*0x10236bed*/
v19 = 3; /*0x10236bf1*/
}
else
{
v20 = off_10699830[10 * *((_DWORD *)v15 + 1)](); /*0x10236c18*/
v19 = 0x7FFFFFFF; /*0x10236c24*/
if ( v20 < 0 ) /*0x10236c29*/
goto LABEL_38; /*0x10236c29*/
v18 = v48; /*0x10236c2b*/
if ( v48 == nullptr ) /*0x10236c31*/
goto LABEL_38; /*0x10236c31*/
}
sub_1025EE50(a1: 0, a2: 131358, a3: v19, a4: v18); /*0x10236c3c*/
LABEL_38:
v16 = dword_10A8CC70; /*0x10236c44*/
goto LABEL_39; /*0x10236c44*/
}
}
return -2; /*0x10236a26*/
}
