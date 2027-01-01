// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1015FCE0
// address: 0x1015fce0
// end: 0x101601ce
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1015FCE0@<eax>(__int16 a1@<ax>)
{
unsigned int v1; // ecx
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
unsigned int v30; // [esp+8h] [ebp-8h]
int v31; // [esp+Ch] [ebp-4h]

v1 = HIBYTE(a1); /*0x1015fce6*/
v2 = (unsigned __int8)a1; /*0x1015fce9*/
v30 = HIBYTE(a1); /*0x1015fcf2*/
if ( (unsigned __int8)a1 >= 4u || HIBYTE(a1) >= 9u || HIBYTE(a1) == 3 && (_BYTE)a1 != 0 ) /*0x1015fd0c*/
return -2; /*0x101601c4*/
v3 = (unsigned __int8)byte_104FD520[4 * HIBYTE(a1) + (unsigned __int8)a1]; /*0x1015fd13*/
v31 = v3; /*0x1015fd21*/
if ( v3 == 255 ) /*0x1015fd25*/
return -2; /*0x1015fd28*/
v5 = (char *)dword_109F20EC + 140 * v3; /*0x1015fd44*/
if ( *(_DWORD *)v5 != 3 ) /*0x1015fd49*/
return -1; /*0x1015fd4d*/
v6 = 0; /*0x1015fd56*/
v29 = 0; /*0x1015fd5b*/
if ( HIBYTE(a1) == 1 && v5[41] < 0 ) /*0x1015fd66*/
return -1; /*0x1015fd68*/
do /*0x1015fddf*/
{
v7 = v5[v6 + 54]; /*0x1015fd77*/
if ( v7 != 0 ) /*0x1015fd7d*/
{
v8 = v7 & 3; /*0x1015fd82*/
*(_DWORD *)dword_109DB0C8 |= 256 << (v7 & 3); /*0x1015fda0*/
sub_1018B260(a1: 1, a2: 166, a3: v8, a4: 0); /*0x1015fda2*/
if ( v5[v6 + 50] == 1 ) /*0x1015fdb0*/
{
sub_10159F00(a1: v30, a2: v2); /*0x1015fdb7*/
sub_1018B260(a1: 1, a2: 164, a3: v8, a4: 0); /*0x1015fdc6*/
v5[v6 + 50] = 0; /*0x1015fdce*/
}
v1 = v30; /*0x1015fdd3*/
v3 = v31; /*0x1015fdd7*/
}
++v6; /*0x1015fddb*/
}
while ( v6 < 4 ); /*0x1015fddf*/
*(_DWORD *)v5 = 4; /*0x1015fde4*/
switch ( v1 ) /*0x1015fdf0*/
{
case 0u: /*0x1015fdf0*/
if ( *((_DWORD *)v5 + 2) == 3 ) /*0x1015fdfb*/
{
sub_10165080(a1: 1, a2: 64); /*0x1015fe01*/
sub_10165080(a1: 1, a2: 0); /*0x1015fe0a*/
*((_DWORD *)v5 + 28) = 0; /*0x1015fe12*/
*((_DWORD *)v5 + 2) = 1; /*0x1015fe19*/
sub_1015B160(); /*0x1015fe20*/
}
if ( (v5[42] & 2) != 0 ) /*0x1015fe29*/
{
v5[42] = 3; /*0x1015fe2f*/
sub_10165080(a1: 20, a2: 1); /*0x1015fe33*/
v9 = *((_DWORD *)v5 + 19); /*0x1015fe38*/
v10 = *((_DWORD *)v5 + 17); /*0x1015fe3b*/
if ( v9 <= v10 ) /*0x1015fe43*/
v11 = 1; /*0x1015fe50*/
else
v11 = (v9 - v10) / *((_DWORD *)v5 + 15); /*0x1015fe4c*/
sub_10165080(a1: 12, a2: HIBYTE(v11)); /*0x1015fe5d*/
sub_10165080(a1: 13, a2: HIWORD(v11)); /*0x1015fe6a*/
sub_10165080(a1: 14, a2: v11 >> 8); /*0x1015fe77*/
sub_10165080(a1: 15, a2: v11); /*0x1015fe7f*/
}
if ( v5[44] == 5 ) /*0x1015fe8b*/
result = sub_10165180(a1: &unk_104FDA88, a2: 512); /*0x1015fe92*/
else
result = sub_10165180(a1: &unk_104FDA88, a2: 256); /*0x1015fe9e*/
if ( result >= 0 ) /*0x1015fea8*/
{
v29 = sub_10165180(a1: &unk_104FD884, a2: 2); /*0x1015febe*/
sub_10165080(a1: 11, a2: 1); /*0x1015fec2*/
sub_101661E0(a1: 16, a2: 64); /*0x1015fecb*/
if ( v5[54] != 0 || v5[55] != 0 || v5[56] != 0 || v5[57] != 0 ) /*0x1015feed*/
sub_10166990(); /*0x1015feef*/
v12 = (_DWORD *)dword_109DB0C8; /*0x1015fef4*/
if ( *(_DWORD *)(dword_109DB0C8 + 4) != 0 ) /*0x1015fefe*/
{
v13 = dword_109F20E8 + 552 * v3; /*0x1015ff12*/
if ( *(_DWORD *)(v13 + 36) != 0 ) /*0x1015ff19*/
{
for ( i = 0; i < 0x28; i += 20 ) /*0x1015ff1b*/
{
v15 = *(unsigned __int8 *)(i + *(_DWORD *)(v13 + 36) + 24); /*0x1015ff23*/
if ( v15 < 4 ) /*0x1015ff2b*/
{
v16 = 0x10000 << v15; /*0x1015ff35*/
if ( (v12[1] & (0x10000 << v15)) != 0 ) /*0x1015ff39*/
{
sub_1018DA30(a1: *(unsigned __int8 *)(i + *(_DWORD *)(v13 + 36) + 24)); /*0x1015ff3c*/
*(_DWORD *)dword_109DB0C8 |= v16; /*0x1015ff4d*/
sub_10166990(); /*0x1015ff4f*/
v12 = (_DWORD *)dword_109DB0C8; /*0x1015ff54*/
}
}
}
}
if ( (v12[1] & 0x1000) != 0 ) /*0x1015ff67*/
{
*v12 |= 0x1000u; /*0x1015ff69*/
sub_10166990(); /*0x1015ff6f*/
v12 = (_DWORD *)dword_109DB0C8; /*0x1015ff74*/
}
v12[1] = 0; /*0x1015ff79*/
}
goto LABEL_72; /*0x1015ff80*/
}
return result; /*0x1015fea8*/
case 1u: /*0x1015fdf0*/
*(_DWORD *)dword_109DB0C8 |= 1 << v2; /*0x1015ff97*/
sub_10166990(); /*0x1015ff99*/
sub_10166280(a1: 32, a2: 0); /*0x1015ffa2*/
v17 = 0; /*0x1015ffaa*/
v18 = (char *)&unk_104FDDA0; /*0x1015ffac*/
do /*0x10160009*/
{
if ( ((unsigned __int8)(1 << v17) & (unsigned __int8)v5[41]) != 0 ) /*0x1015ffc4*/
{
v19 = 140 * (unsigned __int8)byte_104FD524[v17]; /*0x1015ffd3*/
v20 = *((_BYTE *)dword_109F20EC + v19 + 42); /*0x1015ffd9*/
v21 = (char *)dword_109F20EC + v19; /*0x1015ffdd*/
*(_DWORD *)v21 = 4; /*0x1015ffe2*/
if ( (v20 & 2) != 0 ) /*0x1015ffe8*/
v21[42] = 3; /*0x1015ffea*/
if ( *((_DWORD *)v21 + 1) == 6 ) /*0x1015fff1*/
v29 = sub_10165180(a1: v18, a2: 64); /*0x1015fffe*/
}
++v17; /*0x10160002*/
v18 += 64; /*0x10160003*/
}
while ( v17 < 4 ); /*0x10160009*/
sub_101661E0(a1: 32, a2: 0); /*0x1016000f*/
goto LABEL_72; /*0x10160017*/
case 2u: /*0x1015fdf0*/
case 6u: /*0x1015fdf0*/
v22 = *(_DWORD *)(552 * v3 + dword_109F20E8 + 36); /*0x10160027*/
if ( v22 == 0 ) /*0x1016002d*/
goto LABEL_74; /*0x1016002d*/
v23 = *(unsigned __int8 *)(v22 + 24); /*0x10160033*/
if ( v23 >= 4 ) /*0x1016003a*/
goto LABEL_74; /*0x1016003a*/
if ( (v5[42] & 2) != 0 ) /*0x10160044*/
{
v28 = *((_DWORD *)v5 + 19); /*0x10160049*/
v5[42] = 3; /*0x1016004b*/
sub_1018E8B0(a1: v23, a2: v28); /*0x1016004f*/
}
v29 = sub_1018E3B0(a1: v23); /*0x10160062*/
if ( v29 == 0 ) /*0x10160066*/
{
*(_DWORD *)dword_109DB0C8 |= 16 << v23; /*0x10160080*/
sub_101661E0(a1: 1 << v23, a2: 0); /*0x10160089*/
LABEL_71:
sub_10166990(); /*0x101601a5*/
}
LABEL_72:
if ( v29 < 0 ) /*0x101601b0*/
LABEL_73:
*(_DWORD *)v5 = 3; /*0x101601b2*/
LABEL_74:
result = v29; /*0x101601b8*/
break; /*0x101601c3*/
case 3u: /*0x1015fdf0*/
*(_DWORD *)dword_109DB0C8 |= 0x1000u; /*0x1016009b*/
sub_10166990(); /*0x101600a1*/
return 0; /*0x101600b1*/
case 4u: /*0x1015fdf0*/
if ( v2 != 0 ) /*0x101600b4*/
{
v24 = sub_10165100(a1: 230); /*0x101600cc*/
sub_10165080(a1: 230, a2: v24 | 1); /*0x101600da*/
if ( *(_DWORD *)(dword_109DB0C8 + 8) == 35 ) /*0x101600ee*/
{
v27 = sub_10165100(a1: 231) & 0xFFFFFFFB; /*0x101600fd*/
sub_10165080(a1: 231, a2: v27); /*0x10160103*/
}
}
else
{
v26 = sub_10165100(a1: 92) | 0x80; /*0x101600c2*/
sub_10165080(a1: 92, a2: v26); /*0x101600c5*/
}
if ( v5[54] == 0 ) /*0x10160110*/
goto LABEL_74; /*0x10160110*/
sub_10166990(); /*0x10160116*/
return 0; /*0x10160126*/
case 7u: /*0x1015fdf0*/
sub_10165080(a1: 242, a2: 1); /*0x1016012e*/
sub_10165080(a1: 242, a2: 0); /*0x1016013a*/
sub_101661E0(a1: 0, a2: 32); /*0x10160143*/
*(_DWORD *)dword_109DB0C8 |= 0x100000u; /*0x1016014d*/
sub_10166990(); /*0x10160153*/
v25 = sub_10165100(a1: 241); /*0x1016015d*/
sub_10165080(a1: 241, a2: v25 | 1); /*0x1016016b*/
return 0; /*0x10160186*/
case 8u: /*0x1015fdf0*/
if ( (v5[42] & 2) != 0 ) /*0x1016018b*/
v5[42] = 3; /*0x1016018d*/
v29 = sub_10190CF0(); /*0x10160198*/
if ( v29 < 0 ) /*0x1016019c*/
goto LABEL_73; /*0x1016019c*/
if ( v5[54] != 0 ) /*0x101601a3*/
goto LABEL_71; /*0x101601a3*/
goto LABEL_72; /*0x101601a3*/
default:
goto LABEL_74;
}
return result; /*0x1015fd2d*/
}
