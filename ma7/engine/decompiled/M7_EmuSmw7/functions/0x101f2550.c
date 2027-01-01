// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101F2550
// address: 0x101f2550
// end: 0x101f2888
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_101F2550@<eax>(int a1@<ebx>, _DWORD *a2)
{
unsigned int v2; // edi
int result; // eax
_BYTE *v4; // ecx
int v5; // edx
unsigned __int8 v6; // dl
unsigned int v7; // esi
char v8; // dl
unsigned __int8 v9; // dl
unsigned int v10; // ebp
__int16 v11; // ax
__int16 v12; // di
unsigned int v13; // eax
__int16 v14; // ax
__int16 v15; // ax
__int16 v16; // di
unsigned int v17; // eax
unsigned int v18; // [esp-10h] [ebp-54h]
unsigned int v19; // [esp-Ch] [ebp-50h]
unsigned __int8 v20; // [esp+4h] [ebp-40h] BYREF
unsigned __int8 v21; // [esp+5h] [ebp-3Fh] BYREF
char v22; // [esp+6h] [ebp-3Eh] BYREF
char v23; // [esp+7h] [ebp-3Dh]
int v24; // [esp+14h] [ebp-30h]
int v25; // [esp+18h] [ebp-2Ch]
int v26; // [esp+1Ch] [ebp-28h]
int v27; // [esp+20h] [ebp-24h]
char v28; // [esp+24h] [ebp-20h]
char v29; // [esp+2Dh] [ebp-17h]
char v30; // [esp+48h] [ebp+4h]

v2 = a2[1]; /*0x101f2561*/
if ( v2 < 0x21 ) /*0x101f2567*/
return -24; /*0x101f257b*/
v4 = (_BYTE *)*a2; /*0x101f257c*/
v5 = *(unsigned __int8 *)(*a2 + 6) - 124; /*0x101f2586*/
v30 = *(_BYTE *)(*a2 + 11); /*0x101f258a*/
result = -24; /*0x101f258f*/
if ( v5 != 0 ) /*0x101f2594*/
{
if ( v5 == 1 && v4[7] == 0 ) /*0x101f25a2*/
{
v6 = v4[8]; /*0x101f25a8*/
if ( v6 <= 9u ) /*0x101f25ae*/
{
v7 = v6 + 129; /*0x101f25b7*/
v8 = v4[9]; /*0x101f25bf*/
LABEL_10:
v10 = v8 & 0x7F; /*0x101f25dc*/
switch ( v2 ) /*0x101f25f1*/
{
case '!': /*0x101f25f1*/
if ( (v30 & 1) == 0 || (v30 & 6) != 0 ) /*0x101f2606*/
return -24; /*0x101f2606*/
sub_1017D7F0(a1: 20, a2: v4 + 12, a3: (int)&v20, a4: 0x11u); /*0x101f261a*/
LOBYTE(v11) = 0; /*0x101f2624*/
HIBYTE(v11) = v20; /*0x101f2626*/
v12 = v21 | v11; /*0x101f262f*/
if ( (v24 & 0x80u) == 0 ) /*0x101f2639*/
{
v13 = (unsigned __int8)v24 | 0x80; /*0x101f265b*/
}
else
{
v13 = v24 & 0x7F; /*0x101f263b*/
if ( v13 > 0x1C ) /*0x101f2641*/
return -24; /*0x101f2657*/
}
v19 = 14; /*0x101f2660*/
goto LABEL_18; /*0x101f2660*/
case '(': /*0x101f25f1*/
if ( (v30 & 1) != 0 || (v30 & 2) != 0 ) /*0x101f27a0*/
return -24; /*0x101f27a0*/
sub_1017D7F0(a1: 27, a2: v4 + 12, a3: (int)&v20, a4: 0x17u); /*0x101f27b0*/
v22 &= ~0x10u; /*0x101f27b5*/
return sub_101C1170(a1, a2: v7, a3: v10, a4: 0, a5: v20, a6: 0, a7: 0, a8: 0, a9: (int)&v21, a10: 0x16u); /*0x101f27c1*/
case '3': /*0x101f25f1*/
if ( (v30 & 1) == 0 || (v30 & 6) != 2 ) /*0x101f26a5*/
return -24; /*0x101f26a5*/
sub_1017D7F0(a1: 38, a2: v4 + 12, a3: (int)&v20, a4: 0x21u); /*0x101f26b9*/
LOBYTE(v14) = 0; /*0x101f26c3*/
HIBYTE(v14) = v20; /*0x101f26c5*/
v12 = v21 | v14; /*0x101f26ce*/
if ( v28 >= 0 ) /*0x101f26d8*/
{
v13 = (unsigned __int8)v28 | 0x80; /*0x101f26fa*/
}
else
{
v13 = v28 & 0x7F; /*0x101f26da*/
if ( v13 > 0x1C ) /*0x101f26e0*/
return -24; /*0x101f26f6*/
}
v19 = 30; /*0x101f26ff*/
LABEL_18:
v23 &= ~0x10u; /*0x101f2662*/
return sub_101C1170(a1, a2: v7, a3: v10, a4: 1, a5: v12, a6: v13, a7: 0, a8: 0, a9: (int)&v22, a10: v19); /*0x101f2694*/
case ':': /*0x101f25f1*/
if ( (v30 & 1) != 0 || (v30 & 2) == 0 ) /*0x101f27d4*/
return -24; /*0x101f27d4*/
sub_1017D7F0(a1: 45, a2: v4 + 12, a3: (int)&v20, a4: 0x27u); /*0x101f27e8*/
v18 = 38; /*0x101f27ed*/
goto LABEL_47; /*0x101f27ef*/
case '=': /*0x101f25f1*/
if ( (v30 & 1) == 0 || (v30 & 4) == 0 ) /*0x101f2710*/
return -24; /*0x101f2710*/
sub_1017D7F0(a1: 48, a2: v4 + 12, a3: (int)&v20, a4: 0x2Au); /*0x101f2720*/
LOBYTE(v15) = 0; /*0x101f272a*/
HIBYTE(v15) = v20; /*0x101f272c*/
v16 = v21 | v15; /*0x101f2735*/
if ( v29 >= 0 ) /*0x101f273f*/
{
v17 = (unsigned __int8)v29 | 0x80; /*0x101f2761*/
}
else
{
v17 = v29 & 0x7F; /*0x101f2741*/
if ( v17 > 0x1C ) /*0x101f2747*/
return -24; /*0x101f2747*/
}
if ( (v30 & 2) == 0 ) /*0x101f276b*/
{
v24 = 0; /*0x101f276f*/
v25 = 0; /*0x101f2773*/
v26 = 0; /*0x101f2777*/
v27 = 0; /*0x101f277b*/
}
v23 &= ~0x10u; /*0x101f278c*/
return sub_101C1170(a1, a2: v7, a3: v10, a4: 1, a5: v16, a6: v17, a7: 0, a8: 0, a9: (int)&v22, a10: 0x27u); /*0x101f2791*/
case '?': /*0x101f25f1*/
if ( (v30 & 1) != 0 || (v30 & 2) != 0 ) /*0x101f27ff*/
return -24; /*0x101f27ff*/
sub_1017D7F0(a1: 50, a2: v4 + 12, a3: (int)&v20, a4: 0x2Bu); /*0x101f2813*/
v22 &= ~0x10u; /*0x101f2818*/
return sub_101C1170(a1, a2: v7, a3: v10, a4: 0, a5: v20, a6: 0, a7: 0, a8: 0, a9: (int)&v21, a10: 0x2Au); /*0x101f2824*/
case 'Q': /*0x101f25f1*/
if ( (v30 & 1) != 0 || (v30 & 2) == 0 ) /*0x101f2834*/
return -24; /*0x101f2834*/
sub_1017D7F0(a1: 68, a2: v4 + 12, a3: (int)&v20, a4: 0x3Bu); /*0x101f2848*/
v18 = 58; /*0x101f284d*/
LABEL_47:
v22 &= ~0x10u; /*0x101f284f*/
return sub_101C1170(a1, a2: v7, a3: v10, a4: 0, a5: v20, a6: 0, a7: 0, a8: 0, a9: (int)&v21, a10: v18); /*0x101f2870*/
default:
return result;
}
}
}
}
else
{
v9 = v4[7]; /*0x101f25c4*/
if ( v9 <= 9u ) /*0x101f25ca*/
{
v7 = v9 + 1; /*0x101f25d3*/
v8 = v4[8]; /*0x101f25d6*/
goto LABEL_10; /*0x101f25d6*/
}
}
return -24; /*0x101f256e*/
}
