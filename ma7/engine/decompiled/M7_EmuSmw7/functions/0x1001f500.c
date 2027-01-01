// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1001F500
// address: 0x1001f500
// end: 0x1001fb9e
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1001F500@<eax>(__int16 a1@<ax>)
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

v1 = HIBYTE(a1); /*0x1001f506*/
v2 = (unsigned __int8)a1; /*0x1001f509*/
v40 = HIBYTE(a1); /*0x1001f512*/
if ( (unsigned __int8)a1 < 4u && HIBYTE(a1) < 9u && (HIBYTE(a1) != 3 || (_BYTE)a1 == 0) ) /*0x1001f52c*/
{
v3 = (unsigned __int8)byte_10295B20[4 * HIBYTE(a1) + (unsigned __int8)a1]; /*0x1001f533*/
v45 = v3; /*0x1001f541*/
if ( v3 == 255 ) /*0x1001f545*/
return -2; /*0x1001f551*/
v5 = *((_DWORD *)dword_107CBBA4 + 35 * v3); /*0x1001f561*/
v6 = (char *)dword_107CBBA4 + 140 * v3; /*0x1001f564*/
v38 = v6; /*0x1001f569*/
if ( v5 != 3 && v5 != 4 ) /*0x1001f572*/
return -1; /*0x1001f57d*/
v7 = v6 + 54; /*0x1001f582*/
for ( i = 4; i != 0; --i ) /*0x1001f584*/
{
v9 = *v7; /*0x1001f592*/
if ( *v7 != 0 ) /*0x1001f596*/
{
*(_DWORD *)dword_1079A9F0 &= ~(256 << (v9 & 3)); /*0x1001f5af*/
sub_10054E60(a1: 1, a2: 165, a3: v9 & 3, a4: 0); /*0x1001f5b8*/
v6 = v38; /*0x1001f5bd*/
v1 = v40; /*0x1001f5c1*/
}
++v7; /*0x1001f5c8*/
}
v10 = -1; /*0x1001f5cc*/
switch ( v1 ) /*0x1001f5d8*/
{
case 0: /*0x1001f5d8*/
sub_10024430(a1: 11, a2: 0); /*0x1001f5e3*/
sub_10025610(a1: 16, a2: 64); /*0x1001f5ec*/
sub_10025EE0(a1: 12, a2: 64); /*0x1001f5f5*/
sub_10025EE0(a1: 11, a2: 16); /*0x1001f5fe*/
v11 = (_DWORD *)dword_1079A9F0; /*0x1001f608*/
v12 = 552 * v3; /*0x1001f610*/
v13 = (_DWORD *)(552 * v3 + dword_107CBBA0 + 36); /*0x1001f616*/
if ( *v13 != 0 ) /*0x1001f622*/
{
for ( j = 0; j < 0x28; j += 20 ) /*0x1001f624*/
{
v15 = *(unsigned __int8 *)(j + *v13 + 24); /*0x1001f633*/
if ( v15 < 4 ) /*0x1001f63b*/
{
v16 = 0x10000 << v15; /*0x1001f644*/
if ( ((0x10000 << v15) & *v11) != 0 ) /*0x1001f648*/
{
sub_100575B0(a1: *(unsigned __int8 *)(j + *v13 + 24)); /*0x1001f64b*/
v17 = dword_1079A9F0; /*0x1001f650*/
*(_DWORD *)dword_1079A9F0 &= ~v16; /*0x1001f65d*/
*(_DWORD *)(v17 + 4) |= v16; /*0x1001f667*/
sub_10025DA0(); /*0x1001f66a*/
v11 = (_DWORD *)dword_1079A9F0; /*0x1001f66f*/
}
}
}
}
v18 = byte_107CBD65[v12]; /*0x1001f67d*/
if ( v18 != 0xFF ) /*0x1001f685*/
{
if ( *((_DWORD *)dword_107CBBA4 + 630) == 4 ) /*0x1001f694*/
{
(*(&funcs_10015766 + 5 * v18))(a1: 1, a2: 0, a3: 0); /*0x1001f6a2*/
v11 = (_DWORD *)dword_1079A9F0; /*0x1001f6a9*/
}
if ( (*v11 & 0x1000) != 0 ) /*0x1001f6b7*/
{
*v11 &= ~0x1000u; /*0x1001f6be*/
v11[1] |= 0x1000u; /*0x1001f6c0*/
sub_10025DA0(); /*0x1001f6c7*/
}
result = sub_10024530(a1: &unk_10296298, a2: 2); /*0x1001f6d3*/
if ( result < 0 ) /*0x1001f6dd*/
return result; /*0x1001f6dd*/
}
if ( v38[44] == 5 ) /*0x1001f6e7*/
v19 = sub_10024530(a1: &unk_10295E88, a2: 512); /*0x1001f6ee*/
else
v19 = sub_10024530(a1: &unk_10295E88, a2: 256); /*0x1001f6fa*/
v10 = v19; /*0x1001f6ff*/
if ( v19 < 0 ) /*0x1001f706*/
return v10; /*0x1001f706*/
if ( *(_DWORD *)v38 != 4 ) /*0x1001f70f*/
goto LABEL_94; /*0x1001f70f*/
if ( v38[54] == 0 && v38[55] == 0 && v38[56] == 0 ) /*0x1001f730*/
{
v20 = v38[57] == 0; /*0x1001f739*/
goto LABEL_92; /*0x1001f73b*/
}
goto LABEL_93; /*0x1001f730*/
case 1: /*0x1001f5d8*/
if ( v6[41] < 0 ) /*0x1001f745*/
return -1; /*0x1001f747*/
sub_10025610(a1: 32, a2: 0); /*0x1001f758*/
v21 = 0; /*0x1001f760*/
v39 = 0; /*0x1001f762*/
v41 = (char *)&unk_102962A0; /*0x1001f766*/
break; /*0x1001f766*/
case 2: /*0x1001f5d8*/
case 6: /*0x1001f5d8*/
v33 = *(_DWORD *)(dword_107CBBA0 + 552 * v3 + 36); /*0x1001f9ab*/
if ( v33 == 0 ) /*0x1001f9b0*/
return v10; /*0x1001f9b0*/
v34 = *(unsigned __int8 *)(v33 + 24); /*0x1001f9b6*/
if ( v34 >= 4 ) /*0x1001f9bd*/
return v10; /*0x1001f9bd*/
*(_DWORD *)dword_1079A9F0 &= ~(16 << v34); /*0x1001f9d8*/
v10 = sub_10058120(a1: v34); /*0x1001f9df*/
if ( v10 < 0 ) /*0x1001f9e6*/
return v10; /*0x1001f9e6*/
if ( *(_DWORD *)v38 == 4 ) /*0x1001f9f3*/
{
sub_10025DA0(); /*0x1001f9f9*/
sub_10025610(a1: 1 << v34, a2: 0); /*0x1001fa09*/
sub_10025EE0(a1: 11, a2: (unsigned __int8)(1 << v34)); /*0x1001fa11*/
}
goto LABEL_94; /*0x1001fa19*/
case 3: /*0x1001f5d8*/
if ( (*(_DWORD *)dword_1079A9F0 & 0x1000) != 0 ) /*0x1001fa29*/
{
*(_DWORD *)dword_1079A9F0 &= ~0x1000u; /*0x1001fa30*/
sub_10025DA0(); /*0x1001fa32*/
}
(*(&funcs_10015766 + 5 * *(unsigned __int8 *)(dword_107CBBA0 + 552 * v3 + 29)))(a1: 1, a2: 0, a3: 0); /*0x1001fa51*/
v10 = sub_10024530(a1: &unk_10296298, a2: 2); /*0x1001fa67*/
goto LABEL_94; /*0x1001fa69*/
case 4: /*0x1001f5d8*/
if ( v2 != 0 ) /*0x1001fa70*/
{
v37 = sub_100244B0(a1: 230) & 0xFFFFFFFE; /*0x1001fa90*/
sub_10024430(a1: 230, a2: v37); /*0x1001fa96*/
}
else
{
v36 = sub_100244B0(a1: 92) & 0xFFFFFF7F; /*0x1001fa7e*/
sub_10024430(a1: 92, a2: v36); /*0x1001fa81*/
}
v10 = 0; /*0x1001faa4*/
if ( *(_DWORD *)v38 != 4 || v38[54] == 0 ) /*0x1001fab7*/
goto LABEL_95; /*0x1001fab7*/
sub_10025DA0(); /*0x1001fabd*/
*(_DWORD *)v38 = 3; /*0x1001facb*/
return 0; /*0x1001fad5*/
case 5: /*0x1001f5d8*/
sub_10024430(a1: 85, a2: 0); /*0x1001fada*/
*(_DWORD *)v38 = 3; /*0x1001faed*/
return 0; /*0x1001faf7*/
case 7: /*0x1001f5d8*/
v35 = sub_100244B0(a1: 241); /*0x1001fafd*/
sub_10024430(a1: 241, a2: v35 & 0xFFFFFFFE); /*0x1001fb0b*/
sub_10025EE0(a1: 12, a2: 32); /*0x1001fb14*/
if ( (*(_DWORD *)dword_1079A9F0 & 0x100000) != 0 ) /*0x1001fb29*/
{
*(_DWORD *)dword_1079A9F0 &= ~0x100000u; /*0x1001fb30*/
sub_10025DA0(); /*0x1001fb32*/
}
sub_10025610(a1: 0, a2: 32); /*0x1001fb3b*/
goto LABEL_88; /*0x1001fb3b*/
case 8: /*0x1001f5d8*/
v10 = sub_1005A9F0(a1: v6); /*0x1001fb5e*/
if ( v10 < 0 ) /*0x1001fb62*/
return v10; /*0x1001fb62*/
if ( *(_DWORD *)v38 == 4 ) /*0x1001fb6b*/
{
v20 = v38[54] == 0; /*0x1001fb73*/
LABEL_92:
if ( !v20 ) /*0x1001fb75*/
LABEL_93:
sub_10025DA0(); /*0x1001fb77*/
}
LABEL_94:
if ( v10 == 0 ) /*0x1001fb7e*/
LABEL_95:
*(_DWORD *)v38 = 3; /*0x1001fb80*/
return v10; /*0x1001fb93*/
default:
LABEL_88:
*(_DWORD *)v38 = 3; /*0x1001fb43*/
return 0; /*0x1001fb58*/
}
while ( 1 ) /*0x1001f77c*/
{
v22 = 1 << v21; /*0x1001f77c*/
if ( ((unsigned __int8)v38[41] & (unsigned __int8)(1 << v21)) != 0 ) /*0x1001f780*/
break; /*0x1001f780*/
LABEL_67:
v21 = v39 + 1; /*0x1001f95f*/
v32 = (unsigned int)++v39 < 4; /*0x1001f96b*/
v41 += 64; /*0x1001f972*/
if ( !v32 ) /*0x1001f976*/
{
if ( *(_DWORD *)dword_1079A9F0 != 0 ) /*0x1001f984*/
sub_10025570(a1: 32, a2: 0); /*0x1001f98e*/
goto LABEL_94; /*0x1001f996*/
}
}
v23 = (unsigned __int8)byte_10295B24[v21]; /*0x1001f786*/
v24 = (_DWORD *)dword_1079A9F0; /*0x1001f793*/
v25 = 140 * v23; /*0x1001f79b*/
*((_DWORD *)dword_107CBBA4 + 35 * v23) = 3; /*0x1001f7a1*/
v43 = v23; /*0x1001f7ac*/
if ( (*v24 & v22) != 0 ) /*0x1001f7b0*/
{
*v24 &= ~v22; /*0x1001f7b6*/
sub_10025DA0(); /*0x1001f7b8*/
v24 = (_DWORD *)dword_1079A9F0; /*0x1001f7bd*/
}
v44 = 552 * v23; /*0x1001f7ce*/
v42 = (_DWORD *)(552 * v23 + dword_107CBBA0 + 36); /*0x1001f7d9*/
if ( *v42 != 0 ) /*0x1001f7dd*/
{
for ( k = 0; k < 0x28; k += 20 ) /*0x1001f7e3*/
{
v27 = *(unsigned __int8 *)(*v42 + k + 24); /*0x1001f7eb*/
if ( v27 < 4 && *(unsigned __int8 *)(k + *v42 + 16) == v43 ) /*0x1001f7ff*/
{
result = sub_10024530(a1: (char *)&unk_10296288 + 4 * v27, a2: 4); /*0x1001f80b*/
if ( result < 0 ) /*0x1001f815*/
return result; /*0x1001f815*/
sub_10025610(a1: 1 << v27, a2: 0); /*0x1001f826*/
sub_10025EE0(a1: 11, a2: (unsigned __int8)(1 << v27)); /*0x1001f82e*/
v24 = (_DWORD *)dword_1079A9F0; /*0x1001f833*/
if ( (*(_DWORD *)dword_1079A9F0 & (0x10000 << v27)) != 0 ) /*0x1001f849*/
{
*(_DWORD *)dword_1079A9F0 &= ~(0x10000 << v27); /*0x1001f84f*/
sub_10025DA0(); /*0x1001f851*/
v24 = (_DWORD *)dword_1079A9F0; /*0x1001f856*/
}
}
}
}
if ( byte_107CBD65[v44] == -1 ) /*0x1001f86f*/
{
LABEL_60:
if ( *(_DWORD *)((char *)dword_107CBBA4 + v25 + 4) == 6 ) /*0x1001f8fa*/
{
v10 = sub_10024530(a1: v41, a2: 64); /*0x1001f90b*/
}
else
{
v30 = 0; /*0x1001f913*/
for ( m = 0; m < 0x10; ++m ) /*0x1001f915*/
v30 += sub_1004FD30(a1: v39, a2: -1, a3: m, a4: v30 + *(_DWORD *)((char *)dword_107CBBA4 + v25 + 96)); /*0x1001f939*/
if ( v30 != 0 ) /*0x1001f943*/
v10 = sub_10024530(a1: *(_DWORD *)((char *)dword_107CBBA4 + v25 + 96), a2: v30); /*0x1001f959*/
else
v10 = 0; /*0x1001f95d*/
}
goto LABEL_67; /*0x1001f90d*/
}
v28 = (int *)((char *)dword_107CBBA4 + 2520); /*0x1001f879*/
if ( (*v24 & 0x1000) != 0 ) /*0x1001f882*/
{
*v24 &= ~0x1000u; /*0x1001f889*/
sub_10025DA0(); /*0x1001f88b*/
}
v29 = *v28; /*0x1001f890*/
if ( *v28 >= 2 ) /*0x1001f895*/
{
if ( v29 > 3 ) /*0x1001f89a*/
{
if ( v29 != 4 ) /*0x1001f89f*/
goto LABEL_59; /*0x1001f89f*/
(*(&funcs_10015766 + 5 * (unsigned __int8)byte_107CBD65[552 * v45]))(a1: 1, a2: 0, a3: 0); /*0x1001f8bb*/
}
sub_1003B1F0(a1: &unk_107CBC38); /*0x1001f8ca*/
*v28 = 0; /*0x1001f8d3*/
}
LABEL_59:
result = sub_10024530(a1: &unk_10296298, a2: 2); /*0x1001f8d9*/
if ( result < 0 ) /*0x1001f8ea*/
return result; /*0x1001f8ea*/
goto LABEL_60; /*0x1001f8ea*/
}
return -2; /*0x1001f54d*/
}
