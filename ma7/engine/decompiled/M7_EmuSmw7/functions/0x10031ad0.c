// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10031AD0
// address: 0x10031ad0
// end: 0x100323f3
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10031AD0(int a1, __int16 *a2, unsigned int a3, unsigned __int8 *a4)
{
int v4; // ecx
int *v5; // ebx
int v6; // edi
int v7; // edx
int result; // eax
unsigned int j; // esi
int v10; // ecx
int v11; // eax
unsigned int k; // esi
int v13; // eax
int v14; // edi
unsigned int m; // esi
int v16; // eax
unsigned int n; // esi
int v18; // edi
unsigned int ii; // esi
int v20; // ecx
int v21; // edx
unsigned int jj; // esi
unsigned __int8 *v23; // eax
int v24; // ecx
int v25; // edx
unsigned int v26; // ecx
int v27; // edx
unsigned int v28; // eax
int v29; // esi
int v30; // ebp
unsigned int v31; // ecx
int v32; // ecx
char v33; // bl
int v34; // edx
int v35; // edx
unsigned int v36; // edi
unsigned int v37; // edi
int v38; // ecx
int v39; // ecx
unsigned int v40; // edi
unsigned int v41; // eax
unsigned int v42; // ecx
int v43; // edx
int v44; // eax
unsigned int v45; // esi
unsigned int kk; // eax
unsigned __int8 *v47; // esi
unsigned __int8 *v48; // esi
unsigned __int8 *v49; // esi
unsigned int v50; // ebp
int v51; // eax
int v52; // ecx
unsigned int v53; // edx
unsigned __int8 *v54; // esi
int v55; // eax
char *v56; // esi
unsigned int v57; // eax
int v58; // ecx
unsigned int i; // esi
unsigned int v60; // [esp-14h] [ebp-40h]
unsigned int v61; // [esp-10h] [ebp-3Ch]
char *v62; // [esp-Ch] [ebp-38h]
unsigned int v63; // [esp-8h] [ebp-34h]
int v64; // [esp-8h] [ebp-34h]
int v65; // [esp+Ch] [ebp-20h]
unsigned int v66; // [esp+10h] [ebp-1Ch]
unsigned int v67; // [esp+14h] [ebp-18h]
int v68[5]; // [esp+18h] [ebp-14h] BYREF

v5 = (int *)a1; /*0x10031ad4*/
v6 = 0; /*0x10031adc*/
if ( a1 == 0 ) /*0x10031ae0*/
return -2; /*0x10031ae0*/
v7 = *(_DWORD *)(a1 + 4); /*0x10031ae2*/
if ( v7 == 0 ) /*0x10031ae7*/
return -2; /*0x10031af4*/
if ( *(_DWORD *)v7 != 1 ) /*0x10031af8*/
return -1; /*0x10031b03*/
if ( (unsigned int)a2 <= 0x37 ) /*0x10031b0c*/
{
if ( a2 != (__int16 *)55 ) /*0x10031b0e*/
{
if ( a2 == (__int16 *)51 ) /*0x10031b13*/
return sub_10031850(a1: a4, a2: v7); /*0x10031b4b*/
if ( a2 == (__int16 *)54 ) /*0x10031b18*/
return sub_10031990(a1: 0, a2: a1, a3, (int *)a4); /*0x10031b36*/
return -1; /*0x10031b18*/
}
v6 = sub_100317A0(a1: (_DWORD **)a4, a2: a1); /*0x10031b59*/
if ( v6 < 0 ) /*0x10031b5d*/
{
sub_102572E0(); /*0x10031b68*/
return v6; /*0x10031b76*/
}
return v6; /*0x100323ea*/
}
if ( a2 == (__int16 *)257 ) /*0x10031b7c*/
{
if ( a3 < 0x40 ) /*0x100323b7*/
{
*(_DWORD *)a4 = &byte_10954F98[32 * *(unsigned __int8 *)(v7 + 20)]; /*0x100323cb*/
return 0; /*0x100323d5*/
}
*(_DWORD *)a4 = &byte_10954F98[32 * *(unsigned __int8 *)(v7 + 21)]; /*0x100323e7*/
return v6; /*0x100323e7*/
}
if ( a2 != &_ImageBase ) /*0x10031b87*/
return -1; /*0x10031b95*/
switch ( a3 ) /*0x10031baf*/
{
case 0xBu: /*0x10031baf*/
v54 = a4; /*0x100321f8*/
v6 = sub_1005C1F0(a1: a4); /*0x10032202*/
if ( v6 != 0 ) /*0x10032209*/
return v6; /*0x10032209*/
switch ( v54[1] ) /*0x10032215*/
{
case 0u: /*0x10032215*/
v55 = v54[2]; /*0x1003222f*/
break;
case 1u: /*0x10032215*/
v55 = 255; /*0x10032228*/
break;
case 2u: /*0x10032215*/
v55 = 128; /*0x10032221*/
break;
default:
return -1; /*0x1003221b*/
}
return sub_10023610(a1: 0, a2: 256, a3: (__int16 *)0x40000000, a4: ((*v54 - 1) << 8) | v55, a5: nullptr); /*0x10032259*/
case 0x21u: /*0x10031baf*/
return sub_1005BAC0(a1: *(_DWORD *)a1, a2: a4); /*0x1003204e*/
case 0x23u: /*0x10031baf*/
v47 = a4; /*0x10032069*/
v6 = sub_1005BF80(a1: a4); /*0x10032073*/
if ( v6 != 1 ) /*0x1003207b*/
return v6; /*0x1003207b*/
return sub_10019610(a1: (int)v5, a2: *v47, a3: 0, a4: dword_107F06A0[2 * *v47], a5: dword_107F06A4[2 * *v47]); /*0x100320a8*/
case 0x24u: /*0x10031baf*/
v56 = (char *)a4; /*0x1003225a*/
v6 = sub_1005C270(a1: a4); /*0x10032264*/
if ( v6 != 0 ) /*0x1003226b*/
return v6; /*0x1003226b*/
return sub_10019940(a1: (int)v5, a2: *v56); /*0x10032287*/
case 0x25u: /*0x10031baf*/
v49 = a4; /*0x10032122*/
v6 = sub_1005C110(a1: a4); /*0x1003212c*/
if ( v6 != 1 ) /*0x10032134*/
return v6; /*0x10032134*/
v50 = *v49 - 1; /*0x1003213d*/
if ( v50 > 0x1F ) /*0x10032141*/
return v6; /*0x10032141*/
v51 = 5 * v50; /*0x1003216b*/
v52 = v49[2] & 3 | (((2 * ((v49[6] & 4) == 0)) | v49[1] & 1) << 6); /*0x10032171*/
dword_10954AC0[v51] = v52; /*0x10032173*/
v53 = *((unsigned __int16 *)v49 + 2); /*0x10032179*/
v64 = dword_10954ABC[5 * v50]; /*0x10032183*/
dword_10954AC4[v51] = v53; /*0x10032184*/
v6 = sub_100197E0(a1: (int)v5, a2: v50, a3: v52, a4: v53, a5: 0, a6: dword_10954AB8[5 * v50], a7: v64); /*0x1003219c*/
if ( v6 == 0 ) /*0x100321a3*/
return v6; /*0x100321a3*/
sub_100198C0(a1: (int)v5, a2: v50); /*0x100321ab*/
return v6; /*0x100321bc*/
case 0x26u: /*0x10031baf*/
return sub_1005C4D0(a1: a4); /*0x10032013*/
case 0x28u: /*0x10031baf*/
v57 = 0; /*0x10032350*/
v58 = a4 - (unsigned __int8 *)&dword_10954D38; /*0x10032352*/
do /*0x10032371*/
{
*((_BYTE *)&dword_10954D38 + v57) = *((_BYTE *)&dword_10954D38 + v57 + v58); /*0x10032367*/
++v57; /*0x1003236d*/
}
while ( v57 < 0x20 ); /*0x10032371*/
for ( i = 0; i < 0x20; ++i ) /*0x10032373*/
result = sub_10023610( /*0x1003239a*/
a1: 0,
a2: 256,
a3: (__int16 *)0x20000000,
a4: (i << 16) | *((unsigned __int8 *)&dword_10954D38 + i),
a5: nullptr);
return result; /*0x100323a8*/
case 0x2Cu: /*0x10031baf*/
v48 = a4; /*0x100320ca*/
v6 = sub_1005C030(a1: a4); /*0x100320d4*/
if ( v6 != 0 ) /*0x100320db*/
return v6; /*0x100320db*/
return sub_10019450(a1: v5, a2: *v48, a3: 0, a4: *((_DWORD *)v48 + 1), a5: *((_DWORD *)v48 + 2)); /*0x10032100*/
case 0x2Eu: /*0x10031baf*/
v6 = sub_1005C2B0(a1: a4, a2: &a1); /*0x10032297*/
if ( v6 != 1 ) /*0x1003229f*/
return v6; /*0x1003229f*/
v6 = sub_100199D0( /*0x100322c1*/
a1: (int)v5,
a2: (unsigned __int8 *)dword_10954D90[2 * (unsigned __int8)a1],
a3: dword_10954D94[2 * (unsigned __int8)a1]);
if ( dword_10954F90 == nullptr ) /*0x100322cd*/
return v6; /*0x100322cd*/
return sub_10019BA0(a1: (int)v5, a2: 0xFFu, a3: (unsigned __int8 *)dword_10954F90, a4: dword_10954F94); /*0x100322cd*/
case 0x2Fu: /*0x10031baf*/
v6 = sub_1005C440(a1: a4); /*0x1003231e*/
if ( v6 != 0 ) /*0x10032325*/
return v6; /*0x10032325*/
return sub_10019BA0(a1: (int)v5, a2: 0xFFu, a3: (unsigned __int8 *)dword_10954F90, a4: dword_10954F94); /*0x100322f2*/
case 0xA1u: /*0x10031baf*/
return sub_1005BEE0(a1: *(_DWORD *)a1, a2: a4); /*0x10032068*/
case 0xA3u: /*0x10031baf*/
return sub_1005BFF0(a1: *a4); /*0x100320c9*/
case 0xA5u: /*0x10031baf*/
LOBYTE(a1) = *a4; /*0x100321c3*/
v6 = sub_1005C190(a1); /*0x100321d1*/
if ( v6 != 0 ) /*0x100321d8*/
return v6; /*0x100321d8*/
return sub_100198C0(a1: (int)v5, a2: (unsigned __int8)a1 - 1); /*0x100321f7*/
case 0xA6u: /*0x10031baf*/
return sub_1005C550(a1: *a4); /*0x10032034*/
case 0xACu: /*0x10031baf*/
return sub_1005C0B0(a1: *a4); /*0x10032121*/
case 0xAEu: /*0x10031baf*/
return sub_1005C3F0(a1: *a4); /*0x10032313*/
case 0xAFu: /*0x10031baf*/
return sub_1005C4A0(); /*0x1003234b*/
case 0xF1u: /*0x10031baf*/
return sub_1005C590(); /*0x10031bc4*/
case 0xF2u: /*0x10031baf*/
return sub_1005C760(); /*0x10031bd3*/
case 0xF3u: /*0x10031baf*/
for ( j = 0; j < 3; ++j ) /*0x10031bd4*/
{
v10 = dword_107F0AA0[2 * j]; /*0x10031be0*/
if ( v10 != 0 ) /*0x10031be9*/
{
if ( j != 0 ) /*0x10031bed*/
v11 = 8 * (j != 1) + 23; /*0x10031bfe*/
else
v11 = 15; /*0x10031bef*/
sub_10019450(a1: v5, a2: v11, a3: 0, a4: v10, a5: dword_107F0AA4[2 * j]); /*0x10031c11*/
}
}
for ( k = 0; k < 0x80; ++k ) /*0x10031c1f*/
{
v13 = dword_107F06A0[2 * k]; /*0x10031c21*/
if ( v13 != 0 ) /*0x10031c2a*/
sub_10019610(a1: (int)v5, a2: k, a3: 0, a4: v13, a5: dword_107F06A4[2 * k]); /*0x10031c38*/
}
v14 = 0; /*0x10031c49*/
for ( m = 0; m < 160; m += 5 ) /*0x10031c4b*/
{
v16 = dword_10954AB8[m]; /*0x10031c50*/
if ( v16 != 0 ) /*0x10031c58*/
{
sub_100197E0( /*0x10031c73*/
a1: (int)v5,
a2: v14,
a3: dword_10954AC0[m],
a4: dword_10954AC4[m],
a5: 0,
a6: v16,
a7: dword_10954ABC[m]);
sub_10023610( /*0x10031c92*/
a1: 0,
a2: 256,
a3: (__int16 *)0x40000000,
a4: (v14 << 8) | (unsigned __int8)byte_10954AC8[m * 4],
a5: nullptr);
}
++v14; /*0x10031c9d*/
}
for ( n = 0; n < 0x20; ++n ) /*0x10031ca6*/
sub_10023610( /*0x10031cca*/
a1: 0,
a2: 256,
a3: (__int16 *)0x20000000,
a4: (n << 16) | *((unsigned __int8 *)&dword_10954D38 + n),
a5: nullptr);
v18 = 0; /*0x10031cd8*/
for ( ii = 0; ii < 12; ii += 3 ) /*0x10031cda*/
{
v20 = dword_10954D5C[ii]; /*0x10031ce6*/
v21 = dword_10954D60[ii]; /*0x10031cec*/
v68[2] = dword_10954D58[ii]; /*0x10031cf2*/
v68[0] = v18; /*0x10031d06*/
v68[1] = 0; /*0x10031d0a*/
v68[3] = v20; /*0x10031d0e*/
v68[4] = v21; /*0x10031d12*/
sub_10023610(a1: 0, a2: 256, a3: (__int16 *)0x30000000, a4: 0, a5: v68); /*0x10031d16*/
++v18; /*0x10031d21*/
}
v6 = sub_10019940(a1: (int)v5, a2: byte_10954D88); /*0x10031d38*/
for ( jj = 0; jj < 128; jj += 2 ) /*0x10031d3a*/
{
v23 = (unsigned __int8 *)dword_10954D90[jj]; /*0x10031d40*/
if ( v23 != nullptr ) /*0x10031d48*/
v6 = sub_100199D0(a1: (int)v5, a2: v23, a3: dword_10954D94[jj]); /*0x10031d5b*/
}
if ( dword_10954F90 == nullptr ) /*0x10031d6f*/
return v6; /*0x10031d6f*/
return sub_10019BA0(a1: (int)v5, a2: 0xFFu, a3: (unsigned __int8 *)dword_10954F90, a4: dword_10954F94); /*0x10031d94*/
case 0xF4u: /*0x10031baf*/
v24 = *(_DWORD *)a4 & 0xF; /*0x10031d9d*/
if ( (*(_DWORD *)a4 & 0x1000000) != 0 ) /*0x10031da5*/
v24 += 16; /*0x10031da7*/
v25 = 76 * v24 + v7; /*0x10031dad*/
v26 = *(_DWORD *)(v25 + 32); /*0x10031daf*/
v27 = *(_DWORD *)(v25 + 48); /*0x10031db2*/
v28 = (*(_DWORD *)a4 >> 8) & 0x7F; /*0x10031dbd*/
v67 = v26 >> 8; /*0x10031dc0*/
if ( v26 >> 8 != 124 ) /*0x10031dc7*/
{
if ( v26 >> 8 != 125 ) /*0x10031dca*/
return 0; /*0x10031dca*/
v29 = (*(_DWORD *)a4 >> 8) & 0x7F; /*0x10031dd6*/
v30 = v27 + 16; /*0x10031dd8*/
v66 = v29; /*0x10031ddb*/
goto LABEL_51; /*0x10031ddb*/
}
v30 = v26 & 0x7F; /*0x10031e0c*/
v29 = v27; /*0x10031e11*/
v34 = (v30 << 7) + v27; /*0x10031e13*/
v66 = v29; /*0x10031e1d*/
if ( byte_107F0AB8[v34] == 0 ) /*0x10031e21*/
{
LABEL_51:
v31 = 0; /*0x10031ddf*/
goto LABEL_52; /*0x10031ddf*/
}
v31 = 0; /*0x10031e23*/
v35 = 5 * v34; /*0x10031e25*/
do /*0x10031e4c*/
{
if ( v28 >= (unsigned __int8)byte_1091DAB8[v35 + v31] && v28 <= (unsigned __int8)byte_10922AB8[v35 + v31] ) /*0x10031e46*/
break; /*0x10031e46*/
++v31; /*0x10031e48*/
}
while ( v31 < 5 ); /*0x10031e4c*/
if ( v31 == 5 ) /*0x10031e51*/
return -1; /*0x10031e5d*/
LABEL_52:
v32 = v29 + (v30 << 7) + v31 + 4 * (v29 + (v30 << 7)); /*0x10031de1*/
if ( (byte_107F1AB8[v32] & 1) != 0 ) /*0x10031df5*/
{
v33 = 1; /*0x10031dfe*/
v65 = dword_10927AB8[v32]; /*0x10031e03*/
}
else
{
v33 = 0; /*0x10031e65*/
LOWORD(v65) = (unsigned __int8)byte_1094FAB8[v32]; /*0x10031e67*/
}
v36 = dword_1093BAB8[v32]; /*0x10031e6b*/
if ( v36 < 0x80 ) /*0x10031e78*/
v37 = v36 + 128; /*0x10031e7f*/
else
v37 = dword_1093BAB8[v32] & 0x7F; /*0x10031e7a*/
v63 = (unsigned __int8)byte_10918AB8[v32]; /*0x10031e9f*/
v62 = (char *)&dword_107F6AB8 + 58 * v32; /*0x10031eaa*/
v61 = (unsigned __int8)byte_10922AB8[v32]; /*0x10031eab*/
v60 = (unsigned __int8)byte_1091DAB8[v32]; /*0x10031eac*/
if ( v67 == 124 ) /*0x10031eae*/
return sub_10019000( /*0x10031ec8*/
a1,
a2: (unsigned __int8)byte_1032F038[v30],
a3: v66,
a4: v33,
a5: v65,
a6: v37,
a7: v60,
a8: v61,
a9: (int)v62,
a10: v63);
else
return sub_10019000( /*0x10031ef7*/
a1,
a2: (unsigned __int8)byte_1032F028[v30] + 128,
a3: v66,
a4: v33,
a5: v65,
a6: v37,
a7: v60,
a8: v61,
a9: (int)v62,
a10: v63);
case 0xF5u: /*0x10031baf*/
v38 = *(_DWORD *)a4 & 0xF; /*0x10031f11*/
if ( (*(_DWORD *)a4 & 0x1000000) != 0 ) /*0x10031f19*/
v38 += 16; /*0x10031f1b*/
v39 = v7 + 76 * v38; /*0x10031f27*/
v40 = (*(_DWORD *)a4 >> 8) & 0x7F; /*0x10031f29*/
v41 = *(_DWORD *)(v39 + 32); /*0x10031f2b*/
v42 = *(_DWORD *)(v39 + 48); /*0x10031f2e*/
v43 = v41 & 0x7F; /*0x10031f36*/
v44 = (v41 >> 8) - 124; /*0x10031f39*/
if ( v44 != 0 ) /*0x10031f3c*/
{
if ( v44 == 1 ) /*0x10031f3f*/
return sub_10019330( /*0x10031f68*/
a1,
a2: (unsigned __int8)byte_1032F028[v42 + 16] + 128,
a3: v40,
a4: (unsigned __int8)byte_10918AB8[640 * v42 + 10240 + 5 * v40]);
else
return 0; /*0x10031dcc*/
}
else
{
v45 = (v43 << 7) + v42; /*0x10031f7f*/
if ( byte_107F0AB8[v45] != 0 ) /*0x10031f8a*/
{
for ( kk = 0; kk < 5; ++kk ) /*0x10031f8c*/
{
if ( v40 >= (unsigned __int8)byte_1091DAB8[5 * v45 + kk] /*0x10031fac*/
&& v40 <= (unsigned __int8)byte_10922AB8[5 * v45 + kk] )
{
break; /*0x10031fac*/
}
}
if ( kk == 5 ) /*0x10031fb7*/
return -1; /*0x10031fc3*/
}
else
{
kk = 0; /*0x10031fc4*/
}
return sub_10019330( /*0x10031fdc*/
a1,
a2: (unsigned __int8)byte_1032F038[v43],
a3: v42,
a4: (unsigned __int8)byte_10918AB8[4 * v45 + v45 + kk]);
}
case 0xF6u: /*0x10031baf*/
sub_100307B0(a1: v4, a2: v7); /*0x10031fee*/
return 0; /*0x10031ffc*/
default:
return v6;
}
}
