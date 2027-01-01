// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1001EFE0
// address: 0x1001efe0
// end: 0x1001f4ce
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1001EFE0@<eax>(__int16 a1@<ax>)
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

v1 = HIBYTE(a1); /*0x1001efe6*/
v2 = (unsigned __int8)a1; /*0x1001efe9*/
v30 = HIBYTE(a1); /*0x1001eff2*/
if ( (unsigned __int8)a1 >= 4u || HIBYTE(a1) >= 9u || HIBYTE(a1) == 3 && (_BYTE)a1 != 0 ) /*0x1001f00c*/
return -2; /*0x1001f4c4*/
v3 = (unsigned __int8)byte_10295B20[4 * HIBYTE(a1) + (unsigned __int8)a1]; /*0x1001f013*/
v31 = v3; /*0x1001f021*/
if ( v3 == 255 ) /*0x1001f025*/
return -2; /*0x1001f028*/
v5 = (char *)dword_107CBBA4 + 140 * v3; /*0x1001f044*/
if ( *(_DWORD *)v5 != 3 ) /*0x1001f049*/
return -1; /*0x1001f04d*/
v6 = 0; /*0x1001f056*/
v29 = 0; /*0x1001f05b*/
if ( HIBYTE(a1) == 1 && v5[41] < 0 ) /*0x1001f066*/
return -1; /*0x1001f068*/
do /*0x1001f0df*/
{
v7 = v5[v6 + 54]; /*0x1001f077*/
if ( v7 != 0 ) /*0x1001f07d*/
{
v8 = v7 & 3; /*0x1001f082*/
*(_DWORD *)dword_1079A9F0 |= 256 << (v7 & 3); /*0x1001f0a0*/
sub_10054E60(a1: 1, a2: 166, a3: v8, a4: 0); /*0x1001f0a2*/
if ( v5[v6 + 50] == 1 ) /*0x1001f0b0*/
{
sub_10018E40(a1: v30, a2: v2); /*0x1001f0b7*/
sub_10054E60(a1: 1, a2: 164, a3: v8, a4: 0); /*0x1001f0c6*/
v5[v6 + 50] = 0; /*0x1001f0ce*/
}
v3 = v31; /*0x1001f0d3*/
v1 = v30; /*0x1001f0d7*/
}
++v6; /*0x1001f0db*/
}
while ( v6 < 4 ); /*0x1001f0df*/
*(_DWORD *)v5 = 4; /*0x1001f0e4*/
switch ( v1 ) /*0x1001f0f0*/
{
case 0u: /*0x1001f0f0*/
if ( *((_DWORD *)v5 + 2) == 3 ) /*0x1001f0fb*/
{
sub_10024430(a1: 1, a2: 64); /*0x1001f101*/
sub_10024430(a1: 1, a2: 0); /*0x1001f10a*/
*((_DWORD *)v5 + 28) = 0; /*0x1001f112*/
*((_DWORD *)v5 + 2) = 1; /*0x1001f119*/
sub_1001A2C0(); /*0x1001f120*/
}
if ( (v5[42] & 2) != 0 ) /*0x1001f129*/
{
v5[42] = 3; /*0x1001f12f*/
sub_10024430(a1: 20, a2: 1); /*0x1001f133*/
v9 = *((_DWORD *)v5 + 19); /*0x1001f138*/
v10 = *((_DWORD *)v5 + 17); /*0x1001f13b*/
if ( v9 <= v10 ) /*0x1001f143*/
v11 = 1; /*0x1001f150*/
else
v11 = (v9 - v10) / *((_DWORD *)v5 + 15); /*0x1001f14c*/
sub_10024430(a1: 12, a2: HIBYTE(v11)); /*0x1001f15d*/
sub_10024430(a1: 13, a2: HIWORD(v11)); /*0x1001f16a*/
sub_10024430(a1: 14, a2: v11 >> 8); /*0x1001f177*/
sub_10024430(a1: 15, a2: v11); /*0x1001f17f*/
}
if ( v5[44] == 5 ) /*0x1001f18b*/
result = sub_10024530(a1: &unk_10296088, a2: 512); /*0x1001f192*/
else
result = sub_10024530(a1: &unk_10296088, a2: 256); /*0x1001f19e*/
if ( result >= 0 ) /*0x1001f1a8*/
{
v29 = sub_10024530(a1: &unk_10295E84, a2: 2); /*0x1001f1be*/
sub_10024430(a1: 11, a2: 1); /*0x1001f1c2*/
sub_10025570(a1: 16, a2: 64); /*0x1001f1cb*/
if ( v5[54] != 0 || v5[55] != 0 || v5[56] != 0 || v5[57] != 0 ) /*0x1001f1ed*/
sub_10025D20(); /*0x1001f1ef*/
v12 = (_DWORD *)dword_1079A9F0; /*0x1001f1f4*/
if ( *(_DWORD *)(dword_1079A9F0 + 4) != 0 ) /*0x1001f1fe*/
{
v13 = dword_107CBBA0 + 552 * v3; /*0x1001f212*/
if ( *(_DWORD *)(v13 + 36) != 0 ) /*0x1001f219*/
{
for ( i = 0; i < 0x28; i += 20 ) /*0x1001f21b*/
{
v15 = *(unsigned __int8 *)(i + *(_DWORD *)(v13 + 36) + 24); /*0x1001f223*/
if ( v15 < 4 ) /*0x1001f22b*/
{
v16 = 0x10000 << v15; /*0x1001f235*/
if ( (v12[1] & (0x10000 << v15)) != 0 ) /*0x1001f239*/
{
sub_10057630(a1: *(unsigned __int8 *)(i + *(_DWORD *)(v13 + 36) + 24)); /*0x1001f23c*/
*(_DWORD *)dword_1079A9F0 |= v16; /*0x1001f24d*/
sub_10025D20(); /*0x1001f24f*/
v12 = (_DWORD *)dword_1079A9F0; /*0x1001f254*/
}
}
}
}
if ( (v12[1] & 0x1000) != 0 ) /*0x1001f267*/
{
*v12 |= 0x1000u; /*0x1001f269*/
sub_10025D20(); /*0x1001f26f*/
v12 = (_DWORD *)dword_1079A9F0; /*0x1001f274*/
}
v12[1] = 0; /*0x1001f279*/
}
goto LABEL_72; /*0x1001f280*/
}
return result; /*0x1001f1a8*/
case 1u: /*0x1001f0f0*/
*(_DWORD *)dword_1079A9F0 |= 1 << v2; /*0x1001f297*/
sub_10025D20(); /*0x1001f299*/
sub_10025610(a1: 32, a2: 0); /*0x1001f2a2*/
v17 = 0; /*0x1001f2aa*/
v18 = (char *)&unk_102963A0; /*0x1001f2ac*/
do /*0x1001f309*/
{
if ( ((unsigned __int8)(1 << v17) & (unsigned __int8)v5[41]) != 0 ) /*0x1001f2c4*/
{
v19 = 140 * (unsigned __int8)byte_10295B24[v17]; /*0x1001f2d3*/
v20 = *((_BYTE *)dword_107CBBA4 + v19 + 42); /*0x1001f2d9*/
v21 = (char *)dword_107CBBA4 + v19; /*0x1001f2dd*/
*(_DWORD *)v21 = 4; /*0x1001f2e2*/
if ( (v20 & 2) != 0 ) /*0x1001f2e8*/
v21[42] = 3; /*0x1001f2ea*/
if ( *((_DWORD *)v21 + 1) == 6 ) /*0x1001f2f1*/
v29 = sub_10024530(a1: v18, a2: 64); /*0x1001f2fe*/
}
++v17; /*0x1001f302*/
v18 += 64; /*0x1001f303*/
}
while ( v17 < 4 ); /*0x1001f309*/
sub_10025570(a1: 32, a2: 0); /*0x1001f30f*/
goto LABEL_72; /*0x1001f317*/
case 2u: /*0x1001f0f0*/
case 6u: /*0x1001f0f0*/
v22 = *(_DWORD *)(552 * v3 + dword_107CBBA0 + 36); /*0x1001f327*/
if ( v22 == 0 ) /*0x1001f32d*/
goto LABEL_74; /*0x1001f32d*/
v23 = *(unsigned __int8 *)(v22 + 24); /*0x1001f333*/
if ( v23 >= 4 ) /*0x1001f33a*/
goto LABEL_74; /*0x1001f33a*/
if ( (v5[42] & 2) != 0 ) /*0x1001f344*/
{
v28 = *((_DWORD *)v5 + 19); /*0x1001f349*/
v5[42] = 3; /*0x1001f34b*/
sub_10058590(a1: v23, a2: v28); /*0x1001f34f*/
}
v29 = sub_10058090(a1: v23); /*0x1001f362*/
if ( v29 == 0 ) /*0x1001f366*/
{
*(_DWORD *)dword_1079A9F0 |= 16 << v23; /*0x1001f380*/
sub_10025570(a1: 1 << v23, a2: 0); /*0x1001f389*/
LABEL_71:
sub_10025D20(); /*0x1001f4a5*/
}
LABEL_72:
if ( v29 < 0 ) /*0x1001f4b0*/
LABEL_73:
*(_DWORD *)v5 = 3; /*0x1001f4b2*/
LABEL_74:
result = v29; /*0x1001f4b8*/
break; /*0x1001f4c3*/
case 3u: /*0x1001f0f0*/
*(_DWORD *)dword_1079A9F0 |= 0x1000u; /*0x1001f39b*/
sub_10025D20(); /*0x1001f3a1*/
return 0; /*0x1001f3b1*/
case 4u: /*0x1001f0f0*/
if ( v2 != 0 ) /*0x1001f3b4*/
{
v24 = sub_100244B0(a1: 230); /*0x1001f3cc*/
sub_10024430(a1: 230, a2: v24 | 1); /*0x1001f3da*/
if ( *(_DWORD *)(dword_1079A9F0 + 8) == 35 ) /*0x1001f3ee*/
{
v27 = sub_100244B0(a1: 231) & 0xFFFFFFFB; /*0x1001f3fd*/
sub_10024430(a1: 231, a2: v27); /*0x1001f403*/
}
}
else
{
v26 = sub_100244B0(a1: 92) | 0x80; /*0x1001f3c2*/
sub_10024430(a1: 92, a2: v26); /*0x1001f3c5*/
}
if ( v5[54] == 0 ) /*0x1001f410*/
goto LABEL_74; /*0x1001f410*/
sub_10025D20(); /*0x1001f416*/
return 0; /*0x1001f426*/
case 7u: /*0x1001f0f0*/
sub_10024430(a1: 242, a2: 1); /*0x1001f42e*/
sub_10024430(a1: 242, a2: 0); /*0x1001f43a*/
sub_10025570(a1: 0, a2: 32); /*0x1001f443*/
*(_DWORD *)dword_1079A9F0 |= 0x100000u; /*0x1001f44d*/
sub_10025D20(); /*0x1001f453*/
v25 = sub_100244B0(a1: 241); /*0x1001f45d*/
sub_10024430(a1: 241, a2: v25 | 1); /*0x1001f46b*/
return 0; /*0x1001f486*/
case 8u: /*0x1001f0f0*/
if ( (v5[42] & 2) != 0 ) /*0x1001f48b*/
v5[42] = 3; /*0x1001f48d*/
v29 = sub_1005A9D0(); /*0x1001f498*/
if ( v29 < 0 ) /*0x1001f49c*/
goto LABEL_73; /*0x1001f49c*/
if ( v5[54] != 0 ) /*0x1001f4a3*/
goto LABEL_71; /*0x1001f4a3*/
goto LABEL_72; /*0x1001f4a3*/
default:
goto LABEL_74;
}
return result; /*0x1001f02d*/
}
