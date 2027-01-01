// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_102370D0
// address: 0x102370d0
// end: 0x102375a0
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_102370D0@<eax>(__int16 a1@<ax>)
{
int v1; // ecx
int v2; // ebx
int v3; // esi
int result; // eax
char *v5; // edi
unsigned int v6; // ebp
char v7; // al
int v8; // esi
unsigned int v9; // eax
unsigned int v10; // ecx
unsigned int v11; // ebp
_DWORD *v12; // eax
int v13; // ebp
unsigned int i; // ebx
unsigned int v15; // ecx
int v16; // esi
unsigned int v17; // esi
char *v18; // ebp
int v19; // eax
char v20; // cl
char *v21; // eax
int v22; // eax
unsigned int v23; // esi
int v24; // eax
int v25; // eax
int v26; // [esp-14h] [ebp-24h]
unsigned int v27; // [esp-14h] [ebp-24h]
int v28; // [esp-10h] [ebp-20h]
int v29; // [esp+4h] [ebp-Ch]
int v30; // [esp+8h] [ebp-8h]
int v31; // [esp+Ch] [ebp-4h]

v1 = HIBYTE(a1); /*0x102370d6*/
v2 = (unsigned __int8)a1; /*0x102370d9*/
v30 = HIBYTE(a1); /*0x102370e2*/
if ( (unsigned __int8)a1 >= 4u || HIBYTE(a1) >= 9u || HIBYTE(a1) == 3 && (_BYTE)a1 != 0 ) /*0x102370fc*/
return -2; /*0x10237596*/
v3 = (unsigned __int8)byte_10698120[4 * HIBYTE(a1) + (unsigned __int8)a1]; /*0x10237103*/
v31 = v3; /*0x10237111*/
if ( v3 == 255 ) /*0x10237115*/
return -2; /*0x10237118*/
v5 = (char *)dword_10A8CC74 + 140 * v3; /*0x10237134*/
if ( *(_DWORD *)v5 != 3 ) /*0x10237139*/
return -1; /*0x1023713d*/
v6 = 0; /*0x10237146*/
v29 = 0; /*0x1023714b*/
if ( HIBYTE(a1) == 1 && v5[41] < 0 ) /*0x10237156*/
return -1; /*0x10237158*/
do /*0x102371cf*/
{
v7 = v5[v6 + 54]; /*0x10237167*/
if ( v7 != 0 ) /*0x1023716d*/
{
v8 = v7 & 3; /*0x10237172*/
*(_DWORD *)dword_10A75C50 |= 256 << (v7 & 3); /*0x10237190*/
sub_10260BF0(a1: 1, a2: 166, a3: v8, a4: 0); /*0x10237192*/
v1 = v30; /*0x1023719b*/
if ( v5[v6 + 50] == 1 ) /*0x102371a4*/
{
sub_10230770(a1: v2); /*0x102371a7*/
sub_10260BF0(a1: 1, a2: 164, a3: v8, a4: 0); /*0x102371b6*/
v1 = v30; /*0x102371bb*/
v5[v6 + 50] = 0; /*0x102371c2*/
}
v3 = v31; /*0x102371c7*/
}
++v6; /*0x102371cb*/
}
while ( v6 < 4 ); /*0x102371cf*/
*(_DWORD *)v5 = 4; /*0x102371d4*/
switch ( v1 ) /*0x102371e0*/
{
case 0: /*0x102371e0*/
if ( *((_DWORD *)v5 + 2) == 3 ) /*0x102371eb*/
{
sub_1023B800(a1: 1, a2: 64); /*0x102371f1*/
sub_1023B800(a1: 1, a2: 0); /*0x102371fa*/
*((_DWORD *)v5 + 28) = 0; /*0x10237202*/
*((_DWORD *)v5 + 2) = 1; /*0x10237209*/
sub_10232380(); /*0x10237210*/
}
if ( (v5[42] & 2) != 0 ) /*0x10237219*/
{
v5[42] = 3; /*0x1023721f*/
sub_1023B800(a1: 20, a2: 1); /*0x10237223*/
v9 = *((_DWORD *)v5 + 19); /*0x10237228*/
v10 = *((_DWORD *)v5 + 17); /*0x1023722b*/
if ( v9 <= v10 ) /*0x10237233*/
v11 = 1; /*0x10237240*/
else
v11 = (v9 - v10) / *((_DWORD *)v5 + 15); /*0x1023723c*/
sub_1023B800(a1: 12, a2: HIBYTE(v11)); /*0x1023724d*/
sub_1023B800(a1: 13, a2: HIWORD(v11)); /*0x1023725a*/
sub_1023B800(a1: 14, a2: v11 >> 8); /*0x10237267*/
sub_1023B800(a1: 15, a2: v11); /*0x1023726f*/
}
if ( v5[44] == 5 ) /*0x1023727b*/
result = sub_1023B900(a1: &unk_10698688, a2: 512); /*0x10237282*/
else
result = sub_1023B900(a1: &unk_10698688, a2: 256); /*0x1023728e*/
if ( result >= 0 ) /*0x10237298*/
{
v29 = sub_1023B900(a1: &unk_10698484, a2: 2); /*0x102372ae*/
sub_1023B800(a1: 11, a2: 1); /*0x102372b2*/
sub_1023CA50(a1: 16, a2: 64); /*0x102372bb*/
if ( v5[54] != 0 || v5[55] != 0 || v5[56] != 0 || v5[57] != 0 ) /*0x102372dd*/
sub_1023D200(); /*0x102372df*/
v12 = (_DWORD *)dword_10A75C50; /*0x102372e4*/
if ( *(_DWORD *)(dword_10A75C50 + 4) != 0 ) /*0x102372ee*/
{
v13 = dword_10A8CC70 + 552 * v3; /*0x10237302*/
if ( *(_DWORD *)(v13 + 36) != 0 ) /*0x10237309*/
{
for ( i = 0; i < 0x28; i += 20 ) /*0x1023730b*/
{
v15 = *(unsigned __int8 *)(i + *(_DWORD *)(v13 + 36) + 24); /*0x10237313*/
if ( v15 < 4 ) /*0x1023731b*/
{
v16 = 0x10000 << v15; /*0x10237325*/
if ( (v12[1] & (0x10000 << v15)) != 0 ) /*0x10237329*/
{
sub_10263570(a1: *(unsigned __int8 *)(i + *(_DWORD *)(v13 + 36) + 24)); /*0x1023732c*/
*(_DWORD *)dword_10A75C50 |= v16; /*0x1023733d*/
sub_1023D200(); /*0x1023733f*/
v12 = (_DWORD *)dword_10A75C50; /*0x10237344*/
}
}
}
}
if ( (v12[1] & 0x1000) != 0 ) /*0x10237357*/
{
*v12 |= 0x1000u; /*0x10237359*/
sub_1023D200(); /*0x1023735f*/
v12 = (_DWORD *)dword_10A75C50; /*0x10237364*/
}
v12[1] = 0; /*0x10237369*/
}
goto LABEL_45; /*0x10237369*/
}
return result; /*0x10237298*/
case 1: /*0x102371e0*/
*(_DWORD *)dword_10A75C50 |= 1 << v2; /*0x1023739c*/
sub_1023D200(); /*0x1023739e*/
sub_1023CAF0(a1: 32, a2: 0); /*0x102373a7*/
v17 = 0; /*0x102373af*/
v18 = (char *)&unk_106989A0; /*0x102373b1*/
do /*0x10237413*/
{
if ( ((unsigned __int8)(1 << v17) & (unsigned __int8)v5[41]) != 0 ) /*0x102373ce*/
{
v19 = 140 * (unsigned __int8)byte_10698124[v17]; /*0x102373dd*/
v20 = *((_BYTE *)dword_10A8CC74 + v19 + 42); /*0x102373e3*/
v21 = (char *)dword_10A8CC74 + v19; /*0x102373e7*/
*(_DWORD *)v21 = 4; /*0x102373ec*/
if ( (v20 & 2) != 0 ) /*0x102373f2*/
v21[42] = 3; /*0x102373f4*/
if ( *((_DWORD *)v21 + 1) == 6 ) /*0x102373fb*/
v29 = sub_1023B900(a1: v18, a2: 64); /*0x10237408*/
}
++v17; /*0x1023740c*/
v18 += 64; /*0x1023740d*/
}
while ( v17 < 4 ); /*0x10237413*/
sub_1023CA50(a1: 32, a2: 0); /*0x10237419*/
goto LABEL_45; /*0x10237421*/
case 2: /*0x102371e0*/
case 6: /*0x102371e0*/
v22 = *(_DWORD *)(552 * v3 + dword_10A8CC70 + 36); /*0x10237431*/
if ( v22 != 0 ) /*0x10237437*/
{
v23 = *(unsigned __int8 *)(v22 + 24); /*0x1023743d*/
if ( v23 < 4 ) /*0x10237444*/
{
if ( (v5[42] & 2) != 0 ) /*0x1023744e*/
{
v28 = *((_DWORD *)v5 + 19); /*0x10237453*/
v5[42] = 3; /*0x10237455*/
sub_10264500(a1: v23, a2: v28); /*0x10237459*/
}
v29 = sub_10263F90(a1: v23); /*0x1023746c*/
if ( v29 == 0 ) /*0x10237470*/
{
*(_DWORD *)dword_10A75C50 |= 16 << v23; /*0x1023748a*/
sub_1023CA50(a1: 1 << v23, a2: 0); /*0x10237493*/
sub_1023D200(); /*0x1023749b*/
}
LABEL_45:
if ( v29 < 0 ) /*0x10237376*/
*(_DWORD *)v5 = 3; /*0x10237378*/
}
}
goto LABEL_47; /*0x10237378*/
case 3: /*0x102371e0*/
*(_DWORD *)dword_10A75C50 |= 0x1000u; /*0x102374aa*/
sub_1023D200(); /*0x102374b0*/
return 0; /*0x102374c0*/
case 4: /*0x102371e0*/
if ( v2 != 0 ) /*0x102374c3*/
{
v24 = sub_1023B880(a1: 230); /*0x102374db*/
sub_1023B800(a1: 230, a2: v24 | 1); /*0x102374e9*/
if ( *(_DWORD *)(dword_10A75C50 + 8) == 35 ) /*0x102374fd*/
{
v27 = sub_1023B880(a1: 231) & 0xFFFFFFFB; /*0x1023750c*/
sub_1023B800(a1: 231, a2: v27); /*0x10237512*/
}
}
else
{
v26 = sub_1023B880(a1: 92) | 0x80; /*0x102374d1*/
sub_1023B800(a1: 92, a2: v26); /*0x102374d4*/
}
if ( v5[54] == 0 ) /*0x1023751f*/
goto LABEL_47; /*0x1023751f*/
sub_1023D200(); /*0x10237525*/
result = 0; /*0x1023752a*/
break; /*0x10237535*/
case 7: /*0x102371e0*/
sub_1023B800(a1: 242, a2: 1); /*0x1023753d*/
sub_1023B800(a1: 242, a2: 0); /*0x10237549*/
sub_1023CA50(a1: 0, a2: 32); /*0x10237552*/
*(_DWORD *)dword_10A75C50 |= 0x100000u; /*0x1023755c*/
sub_1023D200(); /*0x10237562*/
v25 = sub_1023B880(a1: 241); /*0x1023756c*/
sub_1023B800(a1: 241, a2: v25 | 1); /*0x1023757a*/
return 0; /*0x10237595*/
default:
LABEL_47:
result = v29; /*0x1023737e*/
break; /*0x10237389*/
}
return result; /*0x1023711d*/
}
