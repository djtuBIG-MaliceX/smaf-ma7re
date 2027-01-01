// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100F8FA0
// address: 0x100f8fa0
// end: 0x100f963e
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_100F8FA0@<eax>(__int16 a1@<ax>)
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

v1 = HIBYTE(a1); /*0x100f8fa6*/
v2 = (unsigned __int8)a1; /*0x100f8fa9*/
v40 = HIBYTE(a1); /*0x100f8fb2*/
if ( (unsigned __int8)a1 < 4u && HIBYTE(a1) < 9u && (HIBYTE(a1) != 3 || (_BYTE)a1 == 0) ) /*0x100f8fcc*/
{
v3 = (unsigned __int8)byte_10430958[4 * HIBYTE(a1) + (unsigned __int8)a1]; /*0x100f8fd3*/
v45 = v3; /*0x100f8fe1*/
if ( v3 == 255 ) /*0x100f8fe5*/
return -2; /*0x100f8ff1*/
v5 = *((_DWORD *)dword_109B1E84 + 35 * v3); /*0x100f9001*/
v6 = (char *)dword_109B1E84 + 140 * v3; /*0x100f9004*/
v38 = v6; /*0x100f9009*/
if ( v5 != 3 && v5 != 4 ) /*0x100f9012*/
return -1; /*0x100f901d*/
v7 = v6 + 54; /*0x100f9022*/
for ( i = 4; i != 0; --i ) /*0x100f9024*/
{
v9 = *v7; /*0x100f9032*/
if ( *v7 != 0 ) /*0x100f9036*/
{
*(_DWORD *)dword_1099AE60 &= ~(256 << (v9 & 3)); /*0x100f904f*/
sub_10123DF0(a1: 1, a2: 165, a3: v9 & 3, a4: 0); /*0x100f9058*/
v6 = v38; /*0x100f905d*/
v1 = v40; /*0x100f9061*/
}
++v7; /*0x100f9068*/
}
v10 = -1; /*0x100f906c*/
switch ( v1 ) /*0x100f9078*/
{
case 0: /*0x100f9078*/
sub_100FDEA0(a1: 11, a2: 0); /*0x100f9083*/
sub_100FF210(a1: 16, a2: 64); /*0x100f908c*/
sub_10025EE0(a1: 12, a2: 64); /*0x100f9095*/
sub_10025EE0(a1: 11, a2: 16); /*0x100f909e*/
v11 = (_DWORD *)dword_1099AE60; /*0x100f90a8*/
v12 = 552 * v3; /*0x100f90b0*/
v13 = (_DWORD *)(552 * v3 + dword_109B1E80 + 36); /*0x100f90b6*/
if ( *v13 != 0 ) /*0x100f90c2*/
{
for ( j = 0; j < 0x28; j += 20 ) /*0x100f90c4*/
{
v15 = *(unsigned __int8 *)(j + *v13 + 24); /*0x100f90d3*/
if ( v15 < 4 ) /*0x100f90db*/
{
v16 = 0x10000 << v15; /*0x100f90e4*/
if ( ((0x10000 << v15) & *v11) != 0 ) /*0x100f90e8*/
{
sub_101266E0(a1: *(unsigned __int8 *)(j + *v13 + 24)); /*0x100f90eb*/
v17 = dword_1099AE60; /*0x100f90f0*/
*(_DWORD *)dword_1099AE60 &= ~v16; /*0x100f90fd*/
*(_DWORD *)(v17 + 4) |= v16; /*0x100f9107*/
sub_100FF9A0(); /*0x100f910a*/
v11 = (_DWORD *)dword_1099AE60; /*0x100f910f*/
}
}
}
}
v18 = byte_109B2045[v12]; /*0x100f911d*/
if ( v18 != 0xFF ) /*0x100f9125*/
{
if ( *((_DWORD *)dword_109B1E84 + 630) == 4 ) /*0x100f9134*/
{
(*(&funcs_100EF1C6 + 5 * v18))(a1: 1, a2: 0, a3: 0); /*0x100f9142*/
v11 = (_DWORD *)dword_1099AE60; /*0x100f9149*/
}
if ( (*v11 & 0x1000) != 0 ) /*0x100f9157*/
{
*v11 &= ~0x1000u; /*0x100f915e*/
v11[1] |= 0x1000u; /*0x100f9160*/
sub_100FF9A0(); /*0x100f9167*/
}
result = sub_100FDFA0(a1: &unk_104310D0, a2: 2); /*0x100f9173*/
if ( result < 0 ) /*0x100f917d*/
return result; /*0x100f917d*/
}
if ( v38[44] == 5 ) /*0x100f9187*/
v19 = sub_100FDFA0(a1: &unk_10430CC0, a2: 512); /*0x100f918e*/
else
v19 = sub_100FDFA0(a1: &unk_10430CC0, a2: 256); /*0x100f919a*/
v10 = v19; /*0x100f919f*/
if ( v19 < 0 ) /*0x100f91a6*/
return v10; /*0x100f91a6*/
if ( *(_DWORD *)v38 != 4 ) /*0x100f91af*/
goto LABEL_94; /*0x100f91af*/
if ( v38[54] == 0 && v38[55] == 0 && v38[56] == 0 ) /*0x100f91d0*/
{
v20 = v38[57] == 0; /*0x100f91d9*/
goto LABEL_92; /*0x100f91db*/
}
goto LABEL_93; /*0x100f91d0*/
case 1: /*0x100f9078*/
if ( v6[41] < 0 ) /*0x100f91e5*/
return -1; /*0x100f91e7*/
sub_100FF210(a1: 32, a2: 0); /*0x100f91f8*/
v21 = 0; /*0x100f9200*/
v39 = 0; /*0x100f9202*/
v41 = (char *)&unk_104310D8; /*0x100f9206*/
break; /*0x100f9206*/
case 2: /*0x100f9078*/
case 6: /*0x100f9078*/
v33 = *(_DWORD *)(dword_109B1E80 + 552 * v3 + 36); /*0x100f944b*/
if ( v33 == 0 ) /*0x100f9450*/
return v10; /*0x100f9450*/
v34 = *(unsigned __int8 *)(v33 + 24); /*0x100f9456*/
if ( v34 >= 4 ) /*0x100f945d*/
return v10; /*0x100f945d*/
*(_DWORD *)dword_1099AE60 &= ~(16 << v34); /*0x100f9478*/
v10 = sub_10127240(a1: v34); /*0x100f947f*/
if ( v10 < 0 ) /*0x100f9486*/
return v10; /*0x100f9486*/
if ( *(_DWORD *)v38 == 4 ) /*0x100f9493*/
{
sub_100FF9A0(); /*0x100f9499*/
sub_100FF210(a1: 1 << v34, a2: 0); /*0x100f94a9*/
sub_10025EE0(a1: 11, a2: (unsigned __int8)(1 << v34)); /*0x100f94b1*/
}
goto LABEL_94; /*0x100f94b9*/
case 3: /*0x100f9078*/
if ( (*(_DWORD *)dword_1099AE60 & 0x1000) != 0 ) /*0x100f94c9*/
{
*(_DWORD *)dword_1099AE60 &= ~0x1000u; /*0x100f94d0*/
sub_100FF9A0(); /*0x100f94d2*/
}
(*(&funcs_100EF1C6 + 5 * *(unsigned __int8 *)(dword_109B1E80 + 552 * v3 + 29)))(a1: 1, a2: 0, a3: 0); /*0x100f94f1*/
v10 = sub_100FDFA0(a1: &unk_104310D0, a2: 2); /*0x100f9507*/
goto LABEL_94; /*0x100f9509*/
case 4: /*0x100f9078*/
if ( v2 != 0 ) /*0x100f9510*/
{
v37 = sub_100FDF20(a1: 230) & 0xFFFFFFFE; /*0x100f9530*/
sub_100FDEA0(a1: 230, a2: v37); /*0x100f9536*/
}
else
{
v36 = sub_100FDF20(a1: 92) & 0xFFFFFF7F; /*0x100f951e*/
sub_100FDEA0(a1: 92, a2: v36); /*0x100f9521*/
}
v10 = 0; /*0x100f9544*/
if ( *(_DWORD *)v38 != 4 || v38[54] == 0 ) /*0x100f9557*/
goto LABEL_95; /*0x100f9557*/
sub_100FF9A0(); /*0x100f955d*/
*(_DWORD *)v38 = 3; /*0x100f956b*/
return 0; /*0x100f9575*/
case 5: /*0x100f9078*/
sub_100FDEA0(a1: 85, a2: 0); /*0x100f957a*/
*(_DWORD *)v38 = 3; /*0x100f958d*/
return 0; /*0x100f9597*/
case 7: /*0x100f9078*/
v35 = sub_100FDF20(a1: 241); /*0x100f959d*/
sub_100FDEA0(a1: 241, a2: v35 & 0xFFFFFFFE); /*0x100f95ab*/
sub_10025EE0(a1: 12, a2: 32); /*0x100f95b4*/
if ( (*(_DWORD *)dword_1099AE60 & 0x100000) != 0 ) /*0x100f95c9*/
{
*(_DWORD *)dword_1099AE60 &= ~0x100000u; /*0x100f95d0*/
sub_100FF9A0(); /*0x100f95d2*/
}
sub_100FF210(a1: 0, a2: 32); /*0x100f95db*/
goto LABEL_88; /*0x100f95db*/
case 8: /*0x100f9078*/
v10 = sub_10129B70(a1: v6); /*0x100f95fe*/
if ( v10 < 0 ) /*0x100f9602*/
return v10; /*0x100f9602*/
if ( *(_DWORD *)v38 == 4 ) /*0x100f960b*/
{
v20 = v38[54] == 0; /*0x100f9613*/
LABEL_92:
if ( !v20 ) /*0x100f9615*/
LABEL_93:
sub_100FF9A0(); /*0x100f9617*/
}
LABEL_94:
if ( v10 == 0 ) /*0x100f961e*/
LABEL_95:
*(_DWORD *)v38 = 3; /*0x100f9620*/
return v10; /*0x100f9633*/
default:
LABEL_88:
*(_DWORD *)v38 = 3; /*0x100f95e3*/
return 0; /*0x100f95f8*/
}
while ( 1 ) /*0x100f921c*/
{
v22 = 1 << v21; /*0x100f921c*/
if ( ((unsigned __int8)v38[41] & (unsigned __int8)(1 << v21)) != 0 ) /*0x100f9220*/
break; /*0x100f9220*/
LABEL_67:
v21 = v39 + 1; /*0x100f93ff*/
v32 = (unsigned int)++v39 < 4; /*0x100f940b*/
v41 += 64; /*0x100f9412*/
if ( !v32 ) /*0x100f9416*/
{
if ( *(_DWORD *)dword_1099AE60 != 0 ) /*0x100f9424*/
sub_100FF170(a1: 32, a2: 0); /*0x100f942e*/
goto LABEL_94; /*0x100f9436*/
}
}
v23 = (unsigned __int8)byte_1043095C[v21]; /*0x100f9226*/
v24 = (_DWORD *)dword_1099AE60; /*0x100f9233*/
v25 = 140 * v23; /*0x100f923b*/
*((_DWORD *)dword_109B1E84 + 35 * v23) = 3; /*0x100f9241*/
v43 = v23; /*0x100f924c*/
if ( (*v24 & v22) != 0 ) /*0x100f9250*/
{
*v24 &= ~v22; /*0x100f9256*/
sub_100FF9A0(); /*0x100f9258*/
v24 = (_DWORD *)dword_1099AE60; /*0x100f925d*/
}
v44 = 552 * v23; /*0x100f926e*/
v42 = (_DWORD *)(552 * v23 + dword_109B1E80 + 36); /*0x100f9279*/
if ( *v42 != 0 ) /*0x100f927d*/
{
for ( k = 0; k < 0x28; k += 20 ) /*0x100f9283*/
{
v27 = *(unsigned __int8 *)(*v42 + k + 24); /*0x100f928b*/
if ( v27 < 4 && *(unsigned __int8 *)(k + *v42 + 16) == v43 ) /*0x100f929f*/
{
result = sub_100FDFA0(a1: (char *)&unk_104310C0 + 4 * v27, a2: 4); /*0x100f92ab*/
if ( result < 0 ) /*0x100f92b5*/
return result; /*0x100f92b5*/
sub_100FF210(a1: 1 << v27, a2: 0); /*0x100f92c6*/
sub_10025EE0(a1: 11, a2: (unsigned __int8)(1 << v27)); /*0x100f92ce*/
v24 = (_DWORD *)dword_1099AE60; /*0x100f92d3*/
if ( (*(_DWORD *)dword_1099AE60 & (0x10000 << v27)) != 0 ) /*0x100f92e9*/
{
*(_DWORD *)dword_1099AE60 &= ~(0x10000 << v27); /*0x100f92ef*/
sub_100FF9A0(); /*0x100f92f1*/
v24 = (_DWORD *)dword_1099AE60; /*0x100f92f6*/
}
}
}
}
if ( byte_109B2045[v44] == -1 ) /*0x100f930f*/
{
LABEL_60:
if ( *(_DWORD *)((char *)dword_109B1E84 + v25 + 4) == 6 ) /*0x100f939a*/
{
v10 = sub_100FDFA0(a1: v41, a2: 64); /*0x100f93ab*/
}
else
{
v30 = 0; /*0x100f93b3*/
for ( m = 0; m < 0x10; ++m ) /*0x100f93b5*/
v30 += sub_1011EC00(a1: v39, a2: -1, a3: m, a4: v30 + *(_DWORD *)((char *)dword_109B1E84 + v25 + 96)); /*0x100f93d9*/
if ( v30 != 0 ) /*0x100f93e3*/
v10 = sub_100FDFA0(a1: *(_DWORD *)((char *)dword_109B1E84 + v25 + 96), a2: v30); /*0x100f93f9*/
else
v10 = 0; /*0x100f93fd*/
}
goto LABEL_67; /*0x100f93ad*/
}
v28 = (int *)((char *)dword_109B1E84 + 2520); /*0x100f9319*/
if ( (*v24 & 0x1000) != 0 ) /*0x100f9322*/
{
*v24 &= ~0x1000u; /*0x100f9329*/
sub_100FF9A0(); /*0x100f932b*/
}
v29 = *v28; /*0x100f9330*/
if ( *v28 >= 2 ) /*0x100f9335*/
{
if ( v29 > 3 ) /*0x100f933a*/
{
if ( v29 != 4 ) /*0x100f933f*/
goto LABEL_59; /*0x100f933f*/
(*(&funcs_100EF1C6 + 5 * (unsigned __int8)byte_109B2045[552 * v45]))(a1: 1, a2: 0, a3: 0); /*0x100f935b*/
}
sub_1010A500(a1: &unk_109B1F18); /*0x100f936a*/
*v28 = 0; /*0x100f9373*/
}
LABEL_59:
result = sub_100FDFA0(a1: &unk_104310D0, a2: 2); /*0x100f9379*/
if ( result < 0 ) /*0x100f938a*/
return result; /*0x100f938a*/
goto LABEL_60; /*0x100f938a*/
}
return -2; /*0x100f8fed*/
}
