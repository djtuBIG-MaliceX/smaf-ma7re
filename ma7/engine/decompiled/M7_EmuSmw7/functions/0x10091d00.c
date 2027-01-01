// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10091D00
// address: 0x10091d00
// end: 0x1009239e
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10091D00@<eax>(__int16 a1@<ax>)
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

v1 = HIBYTE(a1); /*0x10091d06*/
v2 = (unsigned __int8)a1; /*0x10091d09*/
v40 = HIBYTE(a1); /*0x10091d12*/
if ( (unsigned __int8)a1 < 4u && HIBYTE(a1) < 9u && (HIBYTE(a1) != 3 || (_BYTE)a1 == 0) ) /*0x10091d2c*/
{
v3 = (unsigned __int8)byte_10363D90[4 * HIBYTE(a1) + (unsigned __int8)a1]; /*0x10091d33*/
v45 = v3; /*0x10091d41*/
if ( v3 == 255 ) /*0x10091d45*/
return -2; /*0x10091d51*/
v5 = *((_DWORD *)dword_10971C1C + 35 * v3); /*0x10091d61*/
v6 = (char *)dword_10971C1C + 140 * v3; /*0x10091d64*/
v38 = v6; /*0x10091d69*/
if ( v5 != 3 && v5 != 4 ) /*0x10091d72*/
return -1; /*0x10091d7d*/
v7 = v6 + 54; /*0x10091d82*/
for ( i = 4; i != 0; --i ) /*0x10091d84*/
{
v9 = *v7; /*0x10091d92*/
if ( *v7 != 0 ) /*0x10091d96*/
{
*(_DWORD *)dword_1095ABF8 &= ~(256 << (v9 & 3)); /*0x10091daf*/
sub_100BCA40(a1: 1, a2: 165, a3: v9 & 3, a4: 0); /*0x10091db8*/
v6 = v38; /*0x10091dbd*/
v1 = v40; /*0x10091dc1*/
}
++v7; /*0x10091dc8*/
}
v10 = -1; /*0x10091dcc*/
switch ( v1 ) /*0x10091dd8*/
{
case 0: /*0x10091dd8*/
sub_10096C00(a1: 11, a2: 0); /*0x10091de3*/
sub_10097EF0(a1: 16, a2: 64); /*0x10091dec*/
sub_10025EE0(a1: 12, a2: 64); /*0x10091df5*/
sub_10025EE0(a1: 11, a2: 16); /*0x10091dfe*/
v11 = (_DWORD *)dword_1095ABF8; /*0x10091e08*/
v12 = 552 * v3; /*0x10091e10*/
v13 = (_DWORD *)(552 * v3 + dword_10971C18 + 36); /*0x10091e16*/
if ( *v13 != 0 ) /*0x10091e22*/
{
for ( j = 0; j < 0x28; j += 20 ) /*0x10091e24*/
{
v15 = *(unsigned __int8 *)(j + *v13 + 24); /*0x10091e33*/
if ( v15 < 4 ) /*0x10091e3b*/
{
v16 = 0x10000 << v15; /*0x10091e44*/
if ( ((0x10000 << v15) & *v11) != 0 ) /*0x10091e48*/
{
sub_100BF330(a1: *(unsigned __int8 *)(j + *v13 + 24)); /*0x10091e4b*/
v17 = dword_1095ABF8; /*0x10091e50*/
*(_DWORD *)dword_1095ABF8 &= ~v16; /*0x10091e5d*/
*(_DWORD *)(v17 + 4) |= v16; /*0x10091e67*/
sub_10098680(); /*0x10091e6a*/
v11 = (_DWORD *)dword_1095ABF8; /*0x10091e6f*/
}
}
}
}
v18 = byte_10971DDD[v12]; /*0x10091e7d*/
if ( v18 != 0xFF ) /*0x10091e85*/
{
if ( *((_DWORD *)dword_10971C1C + 630) == 4 ) /*0x10091e94*/
{
(*(&funcs_10087F26 + 5 * v18))(a1: 1, a2: 0, a3: 0); /*0x10091ea2*/
v11 = (_DWORD *)dword_1095ABF8; /*0x10091ea9*/
}
if ( (*v11 & 0x1000) != 0 ) /*0x10091eb7*/
{
*v11 &= ~0x1000u; /*0x10091ebe*/
v11[1] |= 0x1000u; /*0x10091ec0*/
sub_10098680(); /*0x10091ec7*/
}
result = sub_10096D00(a1: &unk_10364508, a2: 2); /*0x10091ed3*/
if ( result < 0 ) /*0x10091edd*/
return result; /*0x10091edd*/
}
if ( v38[44] == 5 ) /*0x10091ee7*/
v19 = sub_10096D00(a1: &unk_103640F8, a2: 512); /*0x10091eee*/
else
v19 = sub_10096D00(a1: &unk_103640F8, a2: 256); /*0x10091efa*/
v10 = v19; /*0x10091eff*/
if ( v19 < 0 ) /*0x10091f06*/
return v10; /*0x10091f06*/
if ( *(_DWORD *)v38 != 4 ) /*0x10091f0f*/
goto LABEL_94; /*0x10091f0f*/
if ( v38[54] == 0 && v38[55] == 0 && v38[56] == 0 ) /*0x10091f30*/
{
v20 = v38[57] == 0; /*0x10091f39*/
goto LABEL_92; /*0x10091f3b*/
}
goto LABEL_93; /*0x10091f30*/
case 1: /*0x10091dd8*/
if ( v6[41] < 0 ) /*0x10091f45*/
return -1; /*0x10091f47*/
sub_10097EF0(a1: 32, a2: 0); /*0x10091f58*/
v21 = 0; /*0x10091f60*/
v39 = 0; /*0x10091f62*/
v41 = (char *)&unk_10364510; /*0x10091f66*/
break; /*0x10091f66*/
case 2: /*0x10091dd8*/
case 6: /*0x10091dd8*/
v33 = *(_DWORD *)(dword_10971C18 + 552 * v3 + 36); /*0x100921ab*/
if ( v33 == 0 ) /*0x100921b0*/
return v10; /*0x100921b0*/
v34 = *(unsigned __int8 *)(v33 + 24); /*0x100921b6*/
if ( v34 >= 4 ) /*0x100921bd*/
return v10; /*0x100921bd*/
*(_DWORD *)dword_1095ABF8 &= ~(16 << v34); /*0x100921d8*/
v10 = sub_100BFE90(a1: v34); /*0x100921df*/
if ( v10 < 0 ) /*0x100921e6*/
return v10; /*0x100921e6*/
if ( *(_DWORD *)v38 == 4 ) /*0x100921f3*/
{
sub_10098680(); /*0x100921f9*/
sub_10097EF0(a1: 1 << v34, a2: 0); /*0x10092209*/
sub_10025EE0(a1: 11, a2: (unsigned __int8)(1 << v34)); /*0x10092211*/
}
goto LABEL_94; /*0x10092219*/
case 3: /*0x10091dd8*/
if ( (*(_DWORD *)dword_1095ABF8 & 0x1000) != 0 ) /*0x10092229*/
{
*(_DWORD *)dword_1095ABF8 &= ~0x1000u; /*0x10092230*/
sub_10098680(); /*0x10092232*/
}
(*(&funcs_10087F26 + 5 * *(unsigned __int8 *)(dword_10971C18 + 552 * v3 + 29)))(a1: 1, a2: 0, a3: 0); /*0x10092251*/
v10 = sub_10096D00(a1: &unk_10364508, a2: 2); /*0x10092267*/
goto LABEL_94; /*0x10092269*/
case 4: /*0x10091dd8*/
if ( v2 != 0 ) /*0x10092270*/
{
v37 = sub_10096C80(a1: 230) & 0xFFFFFFFE; /*0x10092290*/
sub_10096C00(a1: 230, a2: v37); /*0x10092296*/
}
else
{
v36 = sub_10096C80(a1: 92) & 0xFFFFFF7F; /*0x1009227e*/
sub_10096C00(a1: 92, a2: v36); /*0x10092281*/
}
v10 = 0; /*0x100922a4*/
if ( *(_DWORD *)v38 != 4 || v38[54] == 0 ) /*0x100922b7*/
goto LABEL_95; /*0x100922b7*/
sub_10098680(); /*0x100922bd*/
*(_DWORD *)v38 = 3; /*0x100922cb*/
return 0; /*0x100922d5*/
case 5: /*0x10091dd8*/
sub_10096C00(a1: 85, a2: 0); /*0x100922da*/
*(_DWORD *)v38 = 3; /*0x100922ed*/
return 0; /*0x100922f7*/
case 7: /*0x10091dd8*/
v35 = sub_10096C80(a1: 241); /*0x100922fd*/
sub_10096C00(a1: 241, a2: v35 & 0xFFFFFFFE); /*0x1009230b*/
sub_10025EE0(a1: 12, a2: 32); /*0x10092314*/
if ( (*(_DWORD *)dword_1095ABF8 & 0x100000) != 0 ) /*0x10092329*/
{
*(_DWORD *)dword_1095ABF8 &= ~0x100000u; /*0x10092330*/
sub_10098680(); /*0x10092332*/
}
sub_10097EF0(a1: 0, a2: 32); /*0x1009233b*/
goto LABEL_88; /*0x1009233b*/
case 8: /*0x10091dd8*/
v10 = sub_100C27C0(a1: v6); /*0x1009235e*/
if ( v10 < 0 ) /*0x10092362*/
return v10; /*0x10092362*/
if ( *(_DWORD *)v38 == 4 ) /*0x1009236b*/
{
v20 = v38[54] == 0; /*0x10092373*/
LABEL_92:
if ( !v20 ) /*0x10092375*/
LABEL_93:
sub_10098680(); /*0x10092377*/
}
LABEL_94:
if ( v10 == 0 ) /*0x1009237e*/
LABEL_95:
*(_DWORD *)v38 = 3; /*0x10092380*/
return v10; /*0x10092393*/
default:
LABEL_88:
*(_DWORD *)v38 = 3; /*0x10092343*/
return 0; /*0x10092358*/
}
while ( 1 ) /*0x10091f7c*/
{
v22 = 1 << v21; /*0x10091f7c*/
if ( ((unsigned __int8)v38[41] & (unsigned __int8)(1 << v21)) != 0 ) /*0x10091f80*/
break; /*0x10091f80*/
LABEL_67:
v21 = v39 + 1; /*0x1009215f*/
v32 = (unsigned int)++v39 < 4; /*0x1009216b*/
v41 += 64; /*0x10092172*/
if ( !v32 ) /*0x10092176*/
{
if ( *(_DWORD *)dword_1095ABF8 != 0 ) /*0x10092184*/
sub_10097E50(a1: 32, a2: 0); /*0x1009218e*/
goto LABEL_94; /*0x10092196*/
}
}
v23 = (unsigned __int8)byte_10363D94[v21]; /*0x10091f86*/
v24 = (_DWORD *)dword_1095ABF8; /*0x10091f93*/
v25 = 140 * v23; /*0x10091f9b*/
*((_DWORD *)dword_10971C1C + 35 * v23) = 3; /*0x10091fa1*/
v43 = v23; /*0x10091fac*/
if ( (*v24 & v22) != 0 ) /*0x10091fb0*/
{
*v24 &= ~v22; /*0x10091fb6*/
sub_10098680(); /*0x10091fb8*/
v24 = (_DWORD *)dword_1095ABF8; /*0x10091fbd*/
}
v44 = 552 * v23; /*0x10091fce*/
v42 = (_DWORD *)(552 * v23 + dword_10971C18 + 36); /*0x10091fd9*/
if ( *v42 != 0 ) /*0x10091fdd*/
{
for ( k = 0; k < 0x28; k += 20 ) /*0x10091fe3*/
{
v27 = *(unsigned __int8 *)(*v42 + k + 24); /*0x10091feb*/
if ( v27 < 4 && *(unsigned __int8 *)(k + *v42 + 16) == v43 ) /*0x10091fff*/
{
result = sub_10096D00(a1: (char *)&unk_103644F8 + 4 * v27, a2: 4); /*0x1009200b*/
if ( result < 0 ) /*0x10092015*/
return result; /*0x10092015*/
sub_10097EF0(a1: 1 << v27, a2: 0); /*0x10092026*/
sub_10025EE0(a1: 11, a2: (unsigned __int8)(1 << v27)); /*0x1009202e*/
v24 = (_DWORD *)dword_1095ABF8; /*0x10092033*/
if ( (*(_DWORD *)dword_1095ABF8 & (0x10000 << v27)) != 0 ) /*0x10092049*/
{
*(_DWORD *)dword_1095ABF8 &= ~(0x10000 << v27); /*0x1009204f*/
sub_10098680(); /*0x10092051*/
v24 = (_DWORD *)dword_1095ABF8; /*0x10092056*/
}
}
}
}
if ( byte_10971DDD[v44] == -1 ) /*0x1009206f*/
{
LABEL_60:
if ( *(_DWORD *)((char *)dword_10971C1C + v25 + 4) == 6 ) /*0x100920fa*/
{
v10 = sub_10096D00(a1: v41, a2: 64); /*0x1009210b*/
}
else
{
v30 = 0; /*0x10092113*/
for ( m = 0; m < 0x10; ++m ) /*0x10092115*/
v30 += sub_100B7850(a1: v39, a2: -1, a3: m, a4: v30 + *(_DWORD *)((char *)dword_10971C1C + v25 + 96)); /*0x10092139*/
if ( v30 != 0 ) /*0x10092143*/
v10 = sub_10096D00(a1: *(_DWORD *)((char *)dword_10971C1C + v25 + 96), a2: v30); /*0x10092159*/
else
v10 = 0; /*0x1009215d*/
}
goto LABEL_67; /*0x1009210d*/
}
v28 = (int *)((char *)dword_10971C1C + 2520); /*0x10092079*/
if ( (*v24 & 0x1000) != 0 ) /*0x10092082*/
{
*v24 &= ~0x1000u; /*0x10092089*/
sub_10098680(); /*0x1009208b*/
}
v29 = *v28; /*0x10092090*/
if ( *v28 >= 2 ) /*0x10092095*/
{
if ( v29 > 3 ) /*0x1009209a*/
{
if ( v29 != 4 ) /*0x1009209f*/
goto LABEL_59; /*0x1009209f*/
(*(&funcs_10087F26 + 5 * (unsigned __int8)byte_10971DDD[552 * v45]))(a1: 1, a2: 0, a3: 0); /*0x100920bb*/
}
sub_100A3260(a1: &unk_10971CB0); /*0x100920ca*/
*v28 = 0; /*0x100920d3*/
}
LABEL_59:
result = sub_10096D00(a1: &unk_10364508, a2: 2); /*0x100920d9*/
if ( result < 0 ) /*0x100920ea*/
return result; /*0x100920ea*/
goto LABEL_60; /*0x100920ea*/
}
return -2; /*0x10091d4d*/
}
