// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10160200
// address: 0x10160200
// end: 0x1016089e
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10160200@<eax>(__int16 a1@<ax>)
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
bool v20; // zf
int v21; // ecx
int v22; // eax
int v23; // esi
_DWORD *v24; // edx
int v25; // ebp
unsigned int k; // edi
unsigned int v27; // esi
int *v28; // esi
int v29; // eax
int v30; // edi
unsigned int m; // esi
bool v32; // cf
int v33; // eax
unsigned int v34; // edi
int v35; // eax
unsigned int v36; // [esp-14h] [ebp-34h]
unsigned int v37; // [esp-14h] [ebp-34h]
char *v38; // [esp+4h] [ebp-1Ch]
int v39; // [esp+8h] [ebp-18h]
int v40; // [esp+Ch] [ebp-14h]
char *v41; // [esp+Ch] [ebp-14h]
_DWORD *v42; // [esp+10h] [ebp-10h]
int v43; // [esp+14h] [ebp-Ch]
int v44; // [esp+18h] [ebp-8h]
int v45; // [esp+1Ch] [ebp-4h]

v1 = HIBYTE(a1); /*0x10160206*/
v2 = (unsigned __int8)a1; /*0x10160209*/
v40 = HIBYTE(a1); /*0x10160212*/
if ( (unsigned __int8)a1 < 4u && HIBYTE(a1) < 9u && (HIBYTE(a1) != 3 || (_BYTE)a1 == 0) ) /*0x1016022c*/
{
v3 = (unsigned __int8)byte_104FD520[4 * HIBYTE(a1) + (unsigned __int8)a1]; /*0x10160233*/
v45 = v3; /*0x10160241*/
if ( v3 == 255 ) /*0x10160245*/
return -2; /*0x10160251*/
v5 = *((_DWORD *)dword_109F20EC + 35 * v3); /*0x10160261*/
v6 = (char *)dword_109F20EC + 140 * v3; /*0x10160264*/
v38 = v6; /*0x10160269*/
if ( v5 != 3 && v5 != 4 ) /*0x10160272*/
return -1; /*0x1016027d*/
v7 = v6 + 54; /*0x10160282*/
for ( i = 4; i != 0; --i ) /*0x10160284*/
{
v9 = *v7; /*0x10160292*/
if ( *v7 != 0 ) /*0x10160296*/
{
*(_DWORD *)dword_109DB0C8 &= ~(256 << (v9 & 3)); /*0x101602af*/
sub_1018B260(a1: 1, a2: 165, a3: v9 & 3, a4: 0); /*0x101602b8*/
v6 = v38; /*0x101602bd*/
v1 = v40; /*0x101602c1*/
}
++v7; /*0x101602c8*/
}
v10 = -1; /*0x101602cc*/
switch ( v1 ) /*0x101602d8*/
{
case 0: /*0x101602d8*/
sub_10165080(a1: 11, a2: 0); /*0x101602e3*/
sub_10166280(a1: 16, a2: 64); /*0x101602ec*/
sub_10025EE0(a1: 12, a2: 64); /*0x101602f5*/
sub_10025EE0(a1: 11, a2: 16); /*0x101602fe*/
v11 = (_DWORD *)dword_109DB0C8; /*0x10160308*/
v12 = 552 * v3; /*0x10160310*/
v13 = (_DWORD *)(552 * v3 + dword_109F20E8 + 36); /*0x10160316*/
if ( *v13 != 0 ) /*0x10160322*/
{
for ( j = 0; j < 0x28; j += 20 ) /*0x10160324*/
{
v15 = *(unsigned __int8 *)(j + *v13 + 24); /*0x10160333*/
if ( v15 < 4 ) /*0x1016033b*/
{
v16 = 0x10000 << v15; /*0x10160344*/
if ( ((0x10000 << v15) & *v11) != 0 ) /*0x10160348*/
{
sub_1018D9B0(a1: *(unsigned __int8 *)(j + *v13 + 24)); /*0x1016034b*/
v17 = dword_109DB0C8; /*0x10160350*/
*(_DWORD *)dword_109DB0C8 &= ~v16; /*0x1016035d*/
*(_DWORD *)(v17 + 4) |= v16; /*0x10160367*/
sub_10166A10(); /*0x1016036a*/
v11 = (_DWORD *)dword_109DB0C8; /*0x1016036f*/
}
}
}
}
v18 = byte_109F22AD[v12]; /*0x1016037d*/
if ( v18 != 0xFF ) /*0x10160385*/
{
if ( *((_DWORD *)dword_109F20EC + 630) == 4 ) /*0x10160394*/
{
(*(&funcs_10156826 + 5 * v18))(a1: 1, a2: 0, a3: 0); /*0x101603a2*/
v11 = (_DWORD *)dword_109DB0C8; /*0x101603a9*/
}
if ( (*v11 & 0x1000) != 0 ) /*0x101603b7*/
{
*v11 &= ~0x1000u; /*0x101603be*/
v11[1] |= 0x1000u; /*0x101603c0*/
sub_10166A10(); /*0x101603c7*/
}
result = sub_10165180(a1: &unk_104FDC98, a2: 2); /*0x101603d3*/
if ( result < 0 ) /*0x101603dd*/
return result; /*0x101603dd*/
}
if ( v38[44] == 5 ) /*0x101603e7*/
v19 = sub_10165180(a1: &unk_104FD888, a2: 512); /*0x101603ee*/
else
v19 = sub_10165180(a1: &unk_104FD888, a2: 256); /*0x101603fa*/
v10 = v19; /*0x101603ff*/
if ( v19 < 0 ) /*0x10160406*/
return v10; /*0x10160406*/
if ( *(_DWORD *)v38 != 4 ) /*0x1016040f*/
goto LABEL_94; /*0x1016040f*/
if ( v38[54] == 0 && v38[55] == 0 && v38[56] == 0 ) /*0x10160430*/
{
v20 = v38[57] == 0; /*0x10160439*/
goto LABEL_92; /*0x1016043b*/
}
goto LABEL_93; /*0x10160430*/
case 1: /*0x101602d8*/
if ( v6[41] < 0 ) /*0x10160445*/
return -1; /*0x10160447*/
sub_10166280(a1: 32, a2: 0); /*0x10160458*/
v21 = 0; /*0x10160460*/
v39 = 0; /*0x10160462*/
v41 = (char *)&unk_104FDCA0; /*0x10160466*/
break; /*0x10160466*/
case 2: /*0x101602d8*/
case 6: /*0x101602d8*/
v33 = *(_DWORD *)(dword_109F20E8 + 552 * v3 + 36); /*0x101606ab*/
if ( v33 == 0 ) /*0x101606b0*/
return v10; /*0x101606b0*/
v34 = *(unsigned __int8 *)(v33 + 24); /*0x101606b6*/
if ( v34 >= 4 ) /*0x101606bd*/
return v10; /*0x101606bd*/
*(_DWORD *)dword_109DB0C8 &= ~(16 << v34); /*0x101606d8*/
v10 = sub_1018E440(a1: v34); /*0x101606df*/
if ( v10 < 0 ) /*0x101606e6*/
return v10; /*0x101606e6*/
if ( *(_DWORD *)v38 == 4 ) /*0x101606f3*/
{
sub_10166A10(); /*0x101606f9*/
sub_10166280(a1: 1 << v34, a2: 0); /*0x10160709*/
sub_10025EE0(a1: 11, a2: (unsigned __int8)(1 << v34)); /*0x10160711*/
}
goto LABEL_94; /*0x10160719*/
case 3: /*0x101602d8*/
if ( (*(_DWORD *)dword_109DB0C8 & 0x1000) != 0 ) /*0x10160729*/
{
*(_DWORD *)dword_109DB0C8 &= ~0x1000u; /*0x10160730*/
sub_10166A10(); /*0x10160732*/
}
(*(&funcs_10156826 + 5 * *(unsigned __int8 *)(dword_109F20E8 + 552 * v3 + 29)))(a1: 1, a2: 0, a3: 0); /*0x10160751*/
v10 = sub_10165180(a1: &unk_104FDC98, a2: 2); /*0x10160767*/
goto LABEL_94; /*0x10160769*/
case 4: /*0x101602d8*/
if ( v2 != 0 ) /*0x10160770*/
{
v37 = sub_10165100(a1: 230) & 0xFFFFFFFE; /*0x10160790*/
sub_10165080(a1: 230, a2: v37); /*0x10160796*/
}
else
{
v36 = sub_10165100(a1: 92) & 0xFFFFFF7F; /*0x1016077e*/
sub_10165080(a1: 92, a2: v36); /*0x10160781*/
}
v10 = 0; /*0x101607a4*/
if ( *(_DWORD *)v38 != 4 || v38[54] == 0 ) /*0x101607b7*/
goto LABEL_95; /*0x101607b7*/
sub_10166A10(); /*0x101607bd*/
*(_DWORD *)v38 = 3; /*0x101607cb*/
return 0; /*0x101607d5*/
case 5: /*0x101602d8*/
sub_10165080(a1: 85, a2: 0); /*0x101607da*/
*(_DWORD *)v38 = 3; /*0x101607ed*/
return 0; /*0x101607f7*/
case 7: /*0x101602d8*/
v35 = sub_10165100(a1: 241); /*0x101607fd*/
sub_10165080(a1: 241, a2: v35 & 0xFFFFFFFE); /*0x1016080b*/
sub_10025EE0(a1: 12, a2: 32); /*0x10160814*/
if ( (*(_DWORD *)dword_109DB0C8 & 0x100000) != 0 ) /*0x10160829*/
{
*(_DWORD *)dword_109DB0C8 &= ~0x100000u; /*0x10160830*/
sub_10166A10(); /*0x10160832*/
}
sub_10166280(a1: 0, a2: 32); /*0x1016083b*/
goto LABEL_88; /*0x1016083b*/
case 8: /*0x101602d8*/
v10 = sub_10190D10(a1: v6); /*0x1016085e*/
if ( v10 < 0 ) /*0x10160862*/
return v10; /*0x10160862*/
if ( *(_DWORD *)v38 == 4 ) /*0x1016086b*/
{
v20 = v38[54] == 0; /*0x10160873*/
LABEL_92:
if ( !v20 ) /*0x10160875*/
LABEL_93:
sub_10166A10(); /*0x10160877*/
}
LABEL_94:
if ( v10 == 0 ) /*0x1016087e*/
LABEL_95:
*(_DWORD *)v38 = 3; /*0x10160880*/
return v10; /*0x10160893*/
default:
LABEL_88:
*(_DWORD *)v38 = 3; /*0x10160843*/
return 0; /*0x10160858*/
}
while ( 1 ) /*0x1016047c*/
{
v22 = 1 << v21; /*0x1016047c*/
if ( ((unsigned __int8)v38[41] & (unsigned __int8)(1 << v21)) != 0 ) /*0x10160480*/
break; /*0x10160480*/
LABEL_67:
v21 = v39 + 1; /*0x1016065f*/
v32 = (unsigned int)++v39 < 4; /*0x1016066b*/
v41 += 64; /*0x10160672*/
if ( !v32 ) /*0x10160676*/
{
if ( *(_DWORD *)dword_109DB0C8 != 0 ) /*0x10160684*/
sub_101661E0(a1: 32, a2: 0); /*0x1016068e*/
goto LABEL_94; /*0x10160696*/
}
}
v23 = (unsigned __int8)byte_104FD524[v21]; /*0x10160486*/
v24 = (_DWORD *)dword_109DB0C8; /*0x10160493*/
v25 = 140 * v23; /*0x1016049b*/
*((_DWORD *)dword_109F20EC + 35 * v23) = 3; /*0x101604a1*/
v43 = v23; /*0x101604ac*/
if ( (*v24 & v22) != 0 ) /*0x101604b0*/
{
*v24 &= ~v22; /*0x101604b6*/
sub_10166A10(); /*0x101604b8*/
v24 = (_DWORD *)dword_109DB0C8; /*0x101604bd*/
}
v44 = 552 * v23; /*0x101604ce*/
v42 = (_DWORD *)(552 * v23 + dword_109F20E8 + 36); /*0x101604d9*/
if ( *v42 != 0 ) /*0x101604dd*/
{
for ( k = 0; k < 0x28; k += 20 ) /*0x101604e3*/
{
v27 = *(unsigned __int8 *)(*v42 + k + 24); /*0x101604eb*/
if ( v27 < 4 && *(unsigned __int8 *)(k + *v42 + 16) == v43 ) /*0x101604ff*/
{
result = sub_10165180(a1: (char *)&unk_104FDC88 + 4 * v27, a2: 4); /*0x1016050b*/
if ( result < 0 ) /*0x10160515*/
return result; /*0x10160515*/
sub_10166280(a1: 1 << v27, a2: 0); /*0x10160526*/
sub_10025EE0(a1: 11, a2: (unsigned __int8)(1 << v27)); /*0x1016052e*/
v24 = (_DWORD *)dword_109DB0C8; /*0x10160533*/
if ( (*(_DWORD *)dword_109DB0C8 & (0x10000 << v27)) != 0 ) /*0x10160549*/
{
*(_DWORD *)dword_109DB0C8 &= ~(0x10000 << v27); /*0x1016054f*/
sub_10166A10(); /*0x10160551*/
v24 = (_DWORD *)dword_109DB0C8; /*0x10160556*/
}
}
}
}
if ( byte_109F22AD[v44] == -1 ) /*0x1016056f*/
{
LABEL_60:
if ( *(_DWORD *)((char *)dword_109F20EC + v25 + 4) == 6 ) /*0x101605fa*/
{
v10 = sub_10165180(a1: v41, a2: 64); /*0x1016060b*/
}
else
{
v30 = 0; /*0x10160613*/
for ( m = 0; m < 0x10; ++m ) /*0x10160615*/
v30 += sub_10186130(a1: v39, a2: -1, a3: m, a4: v30 + *(_DWORD *)((char *)dword_109F20EC + v25 + 96)); /*0x10160639*/
if ( v30 != 0 ) /*0x10160643*/
v10 = sub_10165180(a1: *(_DWORD *)((char *)dword_109F20EC + v25 + 96), a2: v30); /*0x10160659*/
else
v10 = 0; /*0x1016065d*/
}
goto LABEL_67; /*0x1016060d*/
}
v28 = (int *)((char *)dword_109F20EC + 2520); /*0x10160579*/
if ( (*v24 & 0x1000) != 0 ) /*0x10160582*/
{
*v24 &= ~0x1000u; /*0x10160589*/
sub_10166A10(); /*0x1016058b*/
}
v29 = *v28; /*0x10160590*/
if ( *v28 >= 2 ) /*0x10160595*/
{
if ( v29 > 3 ) /*0x1016059a*/
{
if ( v29 != 4 ) /*0x1016059f*/
goto LABEL_59; /*0x1016059f*/
(*(&funcs_10156826 + 5 * (unsigned __int8)byte_109F22AD[552 * v45]))(a1: 1, a2: 0, a3: 0); /*0x101605bb*/
}
sub_101715D0(a1: &unk_109F2180); /*0x101605ca*/
*v28 = 0; /*0x101605d3*/
}
LABEL_59:
result = sub_10165180(a1: &unk_104FDC98, a2: 2); /*0x101605d9*/
if ( result < 0 ) /*0x101605ea*/
return result; /*0x101605ea*/
goto LABEL_60; /*0x101605ea*/
}
return -2; /*0x1016024d*/
}
