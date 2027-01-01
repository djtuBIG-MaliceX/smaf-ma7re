// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10272330
// address: 0x10272330
// end: 0x10272e51
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10272330(char a1, int a2)
{
unsigned __int8 *v2; // eax
int jj; // ecx
int v4; // edx
__int16 *v5; // eax
int v6; // ecx
int kk; // edi
int v8; // esi
__int16 v9; // dx
int v10; // eax
__int16 *v11; // ecx
int mm; // edx
unsigned __int8 *v13; // eax
int i; // ecx
int v15; // edx
__int16 *v16; // eax
const char *v17; // edx
int j; // esi
int v19; // ecx
__int16 v20; // di
int v21; // eax
__int16 *v22; // ecx
int k; // edx
unsigned __int8 *v24; // eax
int m; // ecx
int v26; // edx
__int16 *v27; // eax
int v28; // ecx
int n; // edi
int v30; // esi
__int16 v31; // dx
int v32; // eax
__int16 *v33; // ecx
int ii; // edx
unsigned __int8 *v35; // eax
int i26; // ecx
int v37; // edx
__int16 *v38; // eax
int v39; // ecx
int i27; // edi
int v41; // esi
__int16 v42; // dx
int v43; // eax
__int16 *v44; // ecx
int i28; // edx
unsigned __int8 *v46; // eax
int i1; // ecx
int v48; // edx
__int16 *v49; // eax
int v50; // ecx
int i2; // edi
int v52; // esi
__int16 v53; // dx
int v54; // eax
__int16 *v55; // ecx
int i3; // edx
unsigned __int8 *v57; // eax
int i4; // ecx
int v59; // edx
char *v60; // ecx
int i5; // edx
int v62; // eax
int v63; // eax
__int16 *v64; // ecx
int i6; // edx
unsigned __int8 *v66; // eax
int i7; // ecx
int v68; // edx
char *v69; // ecx
int i8; // edx
int v71; // eax
int v72; // eax
__int16 *v73; // ecx
int i9; // edx
unsigned __int8 *v75; // eax
int i10; // ecx
int v77; // edx
char *v78; // ecx
int i11; // edx
int v80; // eax
int v81; // eax
__int16 *v82; // ecx
int i12; // edx
unsigned __int8 *v84; // eax
int i13; // ecx
int v86; // edx
__int16 *v87; // eax
int v88; // ecx
int i14; // edi
int v90; // esi
__int16 v91; // dx
int v92; // eax
__int16 *v93; // ecx
int i15; // edx
unsigned __int8 *v95; // eax
int i16; // ecx
int v97; // edx
char *v98; // ecx
int i17; // edx
int v100; // eax
int v101; // eax
__int16 *v102; // ecx
int i18; // edx
unsigned __int8 *v104; // eax
int i23; // ecx
int v106; // edx
char *v107; // ecx
int i24; // edx
int v109; // eax
int v110; // eax
__int16 *v111; // ecx
int i25; // edx
unsigned __int8 *v113; // eax
int i19; // ecx
int v115; // edx
unsigned __int8 *v116; // eax
int i20; // ecx
int v118; // edx
char *v119; // ecx
int i21; // edx
int v121; // eax
int v122; // eax
__int16 *v123; // ecx
int i22; // edx
int v125; // eax
__int16 *v126; // ecx
int nn; // edx
char v129; // [esp+4h] [ebp-4h]

v129 = 1; /*0x1027233a*/
if ( (unsigned __int8)a2 < 0xF9u ) /*0x1027233f*/
goto LABEL_125; /*0x1027233f*/
v129 = (_BYTE)a2 != 0xF9; /*0x10272347*/
if ( a1 == 11 ) /*0x10272354*/
{
if ( byte_10AB50B0 != 0 ) /*0x10272361*/
{
if ( byte_10AB50B0 == 1 ) /*0x10272404*/
{
v13 = (unsigned __int8 *)&unk_10746328; /*0x1027240a*/
for ( i = 87; i != 0; --i ) /*0x1027240f*/
{
v15 = *v13++; /*0x10272414*/
word_10AB50CE[v15] = 0; /*0x10272419*/
}
v16 = (__int16 *)((char *)&unk_107459EC + 14 * (unsigned __int8)byte_10745A40[dword_10AB50A8]); /*0x10272432*/
v17 = "./1479>"; /*0x10272437*/
for ( j = 7; j != 0; --j ) /*0x1027243c*/
{
v19 = *(unsigned __int8 *)v17; /*0x10272441*/
v20 = *v16++; /*0x10272444*/
++v17; /*0x1027244a*/
byte_10AB52CE[v19] = 2; /*0x1027244c*/
word_10AB530E[v19] = v20; /*0x10272453*/
}
if ( (a2 & 1) != 0 ) /*0x10272462*/
{
v21 = 0; /*0x10272468*/
v22 = &word_10AB538E; /*0x1027246a*/
for ( k = 16; k != 0; --k ) /*0x1027246f*/
*v22++ = word_10746268[16 * dword_10AB50A8 + v21++]; /*0x10272487*/
}
}
else if ( byte_10AB50B0 == 2 ) /*0x10272498*/
{
v24 = (unsigned __int8 *)&unk_10746328; /*0x1027249e*/
for ( m = 87; m != 0; --m ) /*0x102724a3*/
{
v26 = *v24++; /*0x102724a8*/
word_10AB50CE[v26] = 0; /*0x102724ad*/
}
v27 = (__int16 *)((char *)&unk_10745848 + 52 * (unsigned __int8)byte_10745A14[dword_10AB50AC]); /*0x102724c6*/
v28 = 0; /*0x102724cb*/
for ( n = 26; n != 0; --n ) /*0x102724cd*/
{
v30 = (unsigned __int8)byte_107463E0[v28]; /*0x102724d2*/
byte_10AB52CE[v30] = byte_107453C0[v28]; /*0x102724df*/
v31 = *v27++; /*0x102724e5*/
++v28; /*0x102724eb*/
word_10AB530E[v30] = v31; /*0x102724ed*/
}
if ( (a2 & 1) != 0 ) /*0x102724fc*/
{
v32 = 0; /*0x10272502*/
v33 = &word_10AB538E; /*0x10272504*/
for ( ii = 16; ii != 0; --ii ) /*0x10272509*/
*v33++ = word_10745BC8[16 * dword_10AB50AC + v32++]; /*0x10272523*/
}
}
}
else
{
v2 = (unsigned __int8 *)&unk_10746328; /*0x10272367*/
for ( jj = 87; jj != 0; --jj ) /*0x1027236c*/
{
v4 = *v2++; /*0x10272371*/
word_10AB50CE[v4] = 0; /*0x10272376*/
}
v5 = (__int16 *)((char *)&unk_10745848 + 52 * (unsigned __int8)byte_10745A08[dword_10AB50A8]); /*0x1027238f*/
v6 = 0; /*0x10272394*/
for ( kk = 26; kk != 0; --kk ) /*0x10272396*/
{
v8 = (unsigned __int8)byte_107463E0[v6]; /*0x102723a0*/
byte_10AB52CE[v8] = byte_107453C0[v6]; /*0x102723ad*/
v9 = *v5++; /*0x102723b3*/
++v6; /*0x102723b9*/
word_10AB530E[v8] = v9; /*0x102723bb*/
}
if ( (a2 & 1) != 0 ) /*0x102723ca*/
{
v10 = 0; /*0x102723d0*/
v11 = &word_10AB538E; /*0x102723d2*/
for ( mm = 16; mm != 0; --mm ) /*0x102723d7*/
*v11++ = word_10745A48[16 * dword_10AB50A8 + v10++]; /*0x102723f3*/
}
}
}
else
{
if ( a1 != 2 ) /*0x10272535*/
{
if ( a1 == 14 ) /*0x10272a65*/
{
if ( byte_10AB50B8 == 0 && (a2 & 1) != 0 ) /*0x10272a79*/
{
v125 = 0; /*0x10272a7f*/
v126 = &word_10AB53CE; /*0x10272a81*/
for ( nn = 16; nn != 0; --nn ) /*0x10272a86*/
*v126++ = word_10746248[16 * dword_10AB50BC + v125++]; /*0x10272aa3*/
sub_1027CB50(a1: 253, a2: 1); /*0x10272ab4*/
}
}
else if ( (a2 & 1) != 0 ) /*0x10272ac3*/
{
dword_10AB53EE = 4194431; /*0x10272ada*/
dword_10AB53F2 = 4194431; /*0x10272ae4*/
dword_10AB53F6 = 0; /*0x10272af0*/
dword_10AB53FA = 0; /*0x10272afc*/
dword_10AB53FE = 0; /*0x10272b06*/
dword_10AB5402 = 0; /*0x10272b12*/
dword_10AB5406 = 0; /*0x10272b18*/
dword_10AB540A = 0; /*0x10272b1d*/
}
goto LABEL_123; /*0x10272abc*/
}
if ( byte_10AB50B1 != 0 ) /*0x10272542*/
{
if ( byte_10AB50B1 == 1 ) /*0x102725fa*/
{
v46 = (unsigned __int8 *)&unk_10746380; /*0x10272600*/
for ( i1 = 96; i1 != 0; --i1 ) /*0x10272605*/
{
v48 = *v46++; /*0x10272610*/
word_10AB50CE[v48] = 0; /*0x10272615*/
}
v49 = (__int16 *)((char *)&unk_10745960 + 34 * (unsigned __int8)byte_10745A34[dword_10AB50B4]); /*0x1027262e*/
v50 = 0; /*0x10272633*/
for ( i2 = 17; i2 != 0; --i2 ) /*0x10272635*/
{
v52 = (unsigned __int8)byte_107463FC[v50]; /*0x10272640*/
byte_10AB52CE[v52] = byte_107453F0[v50]; /*0x1027264d*/
v53 = *v49++; /*0x10272653*/
++v50; /*0x10272659*/
word_10AB530E[v52] = v53; /*0x1027265b*/
}
if ( (a2 & 1) != 0 ) /*0x1027266a*/
{
v54 = 0; /*0x10272670*/
v55 = &word_10AB53AE; /*0x10272672*/
for ( i3 = 16; i3 != 0; --i3 ) /*0x10272677*/
*v55++ = word_10745F48[16 * dword_10AB50B4 + v54++]; /*0x10272693*/
}
}
else if ( byte_10AB50B1 == 2 ) /*0x102726a4*/
{
v57 = (unsigned __int8 *)&unk_10746380; /*0x102726aa*/
for ( i4 = 96; i4 != 0; --i4 ) /*0x102726af*/
{
v59 = *v57++; /*0x102726b4*/
word_10AB50CE[v59] = 0; /*0x102726b9*/
}
v60 = byte_107463FC; /*0x102726c3*/
for ( i5 = 17; i5 != 0; --i5 ) /*0x102726c8*/
{
v62 = (unsigned __int8)*v60++; /*0x102726d0*/
byte_10AB52CE[v62] = 0; /*0x102726d5*/
word_10AB530E[v62] = 0; /*0x102726db*/
}
if ( (a2 & 1) != 0 ) /*0x102726ea*/
{
v63 = 0; /*0x102726f0*/
v64 = &word_10AB53AE; /*0x102726f2*/
for ( i6 = 16; i6 != 0; --i6 ) /*0x102726f7*/
*v64++ = word_10745FE8[16 * dword_10AB50B4 + v63++]; /*0x10272713*/
}
}
else if ( byte_10AB50B1 == 3 ) /*0x10272724*/
{
v66 = (unsigned __int8 *)&unk_10746380; /*0x1027272a*/
for ( i7 = 96; i7 != 0; --i7 ) /*0x1027272f*/
{
v68 = *v66++; /*0x10272734*/
word_10AB50CE[v68] = 0; /*0x10272739*/
}
v69 = byte_107463FC; /*0x10272743*/
for ( i8 = 17; i8 != 0; --i8 ) /*0x10272748*/
{
v71 = (unsigned __int8)*v69++; /*0x10272750*/
byte_10AB52CE[v71] = 0; /*0x10272755*/
word_10AB530E[v71] = 0; /*0x1027275b*/
}
if ( (a2 & 1) != 0 ) /*0x1027276a*/
{
v72 = 0; /*0x10272770*/
v73 = &word_10AB53AE; /*0x10272772*/
for ( i9 = 16; i9 != 0; --i9 ) /*0x10272777*/
*v73++ = word_10746028[16 * dword_10AB50B4 + v72++]; /*0x10272793*/
}
}
else if ( byte_10AB50B1 == 4 ) /*0x102727a4*/
{
v75 = (unsigned __int8 *)&unk_10746380; /*0x102727aa*/
for ( i10 = 96; i10 != 0; --i10 ) /*0x102727af*/
{
v77 = *v75++; /*0x102727b4*/
word_10AB50CE[v77] = 0; /*0x102727b9*/
}
v78 = byte_107463FC; /*0x102727c3*/
for ( i11 = 17; i11 != 0; --i11 ) /*0x102727c8*/
{
v80 = (unsigned __int8)*v78++; /*0x102727d0*/
byte_10AB52CE[v80] = 0; /*0x102727d5*/
word_10AB530E[v80] = 0; /*0x102727db*/
}
if ( (a2 & 1) != 0 ) /*0x102727ea*/
{
v81 = 0; /*0x102727f0*/
v82 = &word_10AB53AE; /*0x102727f2*/
for ( i12 = 16; i12 != 0; --i12 ) /*0x102727f7*/
*v82++ = word_107460C8[16 * dword_10AB50B4 + v81++]; /*0x10272813*/
}
}
else if ( byte_10AB50B1 == 5 ) /*0x10272824*/
{
v84 = (unsigned __int8 *)&unk_10746380; /*0x1027282a*/
for ( i13 = 96; i13 != 0; --i13 ) /*0x1027282f*/
{
v86 = *v84++; /*0x10272834*/
word_10AB50CE[v86] = 0; /*0x10272839*/
}
v87 = (__int16 *)((char *)&unk_107459A8 + 34 * (unsigned __int8)byte_10745A3C[dword_10AB50B4]); /*0x10272852*/
v88 = 0; /*0x10272857*/
for ( i14 = 17; i14 != 0; --i14 ) /*0x10272859*/
{
v90 = (unsigned __int8)byte_107463FC[v88]; /*0x10272860*/
byte_10AB52CE[v90] = byte_10745404[v88]; /*0x1027286d*/
v91 = *v87++; /*0x10272873*/
++v88; /*0x10272879*/
word_10AB530E[v90] = v91; /*0x1027287b*/
}
if ( (a2 & 1) != 0 ) /*0x1027288a*/
{
v92 = 0; /*0x10272890*/
v93 = &word_10AB53AE; /*0x10272892*/
for ( i15 = 16; i15 != 0; --i15 ) /*0x10272897*/
*v93++ = word_10746128[16 * dword_10AB50B4 + v92++]; /*0x102728b3*/
}
}
else if ( byte_10AB50B1 == 6 ) /*0x102728c4*/
{
v95 = (unsigned __int8 *)&unk_10746380; /*0x102728ca*/
for ( i16 = 96; i16 != 0; --i16 ) /*0x102728cf*/
{
v97 = *v95++; /*0x102728d4*/
word_10AB50CE[v97] = 0; /*0x102728d9*/
}
v98 = byte_107463FC; /*0x102728e3*/
for ( i17 = 17; i17 != 0; --i17 ) /*0x102728e8*/
{
v100 = (unsigned __int8)*v98++; /*0x102728f0*/
byte_10AB52CE[v100] = 0; /*0x102728f5*/
word_10AB530E[v100] = 0; /*0x102728fb*/
}
if ( (a2 & 1) != 0 ) /*0x1027290a*/
{
v101 = 0; /*0x10272910*/
v102 = &word_10AB53AE; /*0x10272912*/
for ( i18 = 16; i18 != 0; --i18 ) /*0x10272917*/
*v102++ = word_10746188[16 * dword_10AB50B4 + v101++]; /*0x10272933*/
}
}
else
{
if ( byte_10AB50B1 != 7 ) /*0x10272944*/
{
if ( byte_10AB50B1 == 8 ) /*0x102729c4*/
{
v113 = (unsigned __int8 *)&unk_10746380; /*0x102729ca*/
for ( i19 = 96; i19 != 0; --i19 ) /*0x102729cf*/
{
v115 = *v113++; /*0x102729d4*/
word_10AB50CE[v115] = 0; /*0x102729d9*/
}
v116 = (unsigned __int8 *)&unk_10746328; /*0x102729e3*/
for ( i20 = 87; i20 != 0; --i20 ) /*0x102729e8*/
{
v118 = *v116++; /*0x102729f0*/
word_10AB50CE[v118] = 0; /*0x102729f5*/
}
v119 = byte_107463FC; /*0x102729ff*/
for ( i21 = 17; i21 != 0; --i21 ) /*0x10272a04*/
{
v121 = (unsigned __int8)*v119++; /*0x10272a10*/
byte_10AB52CE[v121] = 0; /*0x10272a15*/
word_10AB530E[v121] = 0; /*0x10272a1b*/
}
if ( (a2 & 1) != 0 ) /*0x10272a2a*/
{
v122 = 0; /*0x10272a30*/
v123 = &word_10AB53AE; /*0x10272a32*/
for ( i22 = 16; i22 != 0; --i22 ) /*0x10272a37*/
*v123++ = word_10746208[16 * dword_10AB50B4 + v122++]; /*0x10272a53*/
}
}
goto LABEL_123; /*0x10272a5b*/
}
v104 = (unsigned __int8 *)&unk_10746380; /*0x1027294a*/
for ( i23 = 96; i23 != 0; --i23 ) /*0x1027294f*/
{
v106 = *v104++; /*0x10272954*/
word_10AB50CE[v106] = 0; /*0x10272959*/
}
v107 = byte_107463FC; /*0x10272963*/
for ( i24 = 17; i24 != 0; --i24 ) /*0x10272968*/
{
v109 = (unsigned __int8)*v107++; /*0x10272970*/
byte_10AB52CE[v109] = 0; /*0x10272975*/
word_10AB530E[v109] = 0; /*0x1027297b*/
}
if ( (a2 & 1) != 0 ) /*0x1027298a*/
{
v110 = 0; /*0x10272990*/
v111 = &word_10AB53AE; /*0x10272992*/
for ( i25 = 16; i25 != 0; --i25 ) /*0x10272997*/
*v111++ = word_107461C8[16 * dword_10AB50B4 + v110++]; /*0x102729b3*/
}
}
}
else
{
v35 = (unsigned __int8 *)&unk_10746380; /*0x10272548*/
for ( i26 = 96; i26 != 0; --i26 ) /*0x1027254d*/
{
v37 = *v35++; /*0x10272552*/
word_10AB50CE[v37] = 0; /*0x10272557*/
}
v38 = (__int16 *)((char *)&unk_10745918 + 34 * (unsigned __int8)byte_10745A24[dword_10AB50B4]); /*0x10272570*/
v39 = 0; /*0x10272575*/
for ( i27 = 17; i27 != 0; --i27 ) /*0x10272577*/
{
v41 = (unsigned __int8)byte_107463FC[v39]; /*0x10272580*/
byte_10AB52CE[v41] = byte_107453DC[v39]; /*0x1027258d*/
v42 = *v38++; /*0x10272593*/
++v39; /*0x10272599*/
word_10AB530E[v41] = v42; /*0x1027259b*/
}
if ( (a2 & 1) != 0 ) /*0x102725aa*/
{
v43 = 0; /*0x102725ac*/
v44 = &word_10AB53AE; /*0x102725ae*/
for ( i28 = 16; i28 != 0; --i28 ) /*0x102725b3*/
*v44++ = word_10745D68[16 * dword_10AB50B4 + v43++]; /*0x102725d3*/
}
}
if ( (dword_10AB53FE & 0x10000) != 0 ) /*0x102725e4*/
LOWORD(dword_10AB53C0) = 127; /*0x102725ea*/
}
LABEL_123:
if ( (_BYTE)a2 == 0xFB ) /*0x10272b2a*/
return 0; /*0x10272b2a*/
LOBYTE(a2) = -1; /*0x10272b30*/
LABEL_125:
if ( a1 == 11 ) /*0x10272b3b*/
{
if ( byte_10AB50B0 != 0 ) /*0x10272b48*/
{
if ( byte_10AB50B0 == 1 ) /*0x10272b8b*/
{
if ( dword_10AB50A8 != 0 && (unsigned int)dword_10AB50A8 <= 4 ) /*0x10272b9d*/
sub_1027AC60(a1: a2); /*0x10272ba8*/
}
else if ( byte_10AB50B0 == 2 ) /*0x10272bb4*/
{
switch ( dword_10AB50AC ) /*0x10272bcf*/
{
case 0: /*0x10272bcf*/
case 1: /*0x10272bcf*/
case 4: /*0x10272bcf*/
case 5: /*0x10272bcf*/
case 6: /*0x10272bcf*/
case 7: /*0x10272bcf*/
case 8: /*0x10272bcf*/
LABEL_128:
sub_1027AF20(a1: a2); /*0x10272b6b*/
break; /*0x10272b75*/
case 2: /*0x10272bcf*/
case 3: /*0x10272bcf*/
case 9: /*0x10272bcf*/
LABEL_129:
sub_1027B580(a1: a2); /*0x10272b7a*/
break; /*0x10272b84*/
default:
goto LABEL_182;
}
}
}
else
{
switch ( dword_10AB50A8 ) /*0x10272b64*/
{
case 1: /*0x10272b64*/
case 2: /*0x10272b64*/
case 3: /*0x10272b64*/
case 4: /*0x10272b64*/
case 5: /*0x10272b64*/
case 6: /*0x10272b64*/
case 7: /*0x10272b64*/
case 8: /*0x10272b64*/
goto LABEL_128;
case 9: /*0x10272b64*/
case 10: /*0x10272b64*/
case 11: /*0x10272b64*/
goto LABEL_129;
default:
goto LABEL_182;
}
}
goto LABEL_182;
}
if ( a1 == 2 ) /*0x10272bf6*/
{
switch ( byte_10AB50B1 ) /*0x10272c03*/
{
case 0: /*0x10272c03*/
switch ( dword_10AB50B4 ) /*0x10272c1f*/
{
case 1: /*0x10272c1f*/
sub_10279EF0(a1: a2); /*0x10272c2b*/
break; /*0x10272c30*/
case 2: /*0x10272c1f*/
case 3: /*0x10272c1f*/
case 4: /*0x10272c1f*/
case 5: /*0x10272c1f*/
case 6: /*0x10272c1f*/
case 7: /*0x10272c1f*/
case 8: /*0x10272c1f*/
case 9: /*0x10272c1f*/
sub_10279FE0(a1: a2); /*0x10272c3a*/
break; /*0x10272c3f*/
case 10: /*0x10272c1f*/
case 11: /*0x10272c1f*/
case 12: /*0x10272c1f*/
sub_1027A510(a1: a2); /*0x10272c49*/
break; /*0x10272c4e*/
case 13: /*0x10272c1f*/
sub_1027A930(a1: a2); /*0x10272c58*/
break; /*0x10272c5d*/
case 14: /*0x10272c1f*/
sub_1027AA60(a1: a2); /*0x10272c67*/
break; /*0x10272c6c*/
default:
goto LABEL_182;
}
goto LABEL_182;
case 1: /*0x10272c03*/
switch ( dword_10AB50B4 ) /*0x10272c88*/
{
case 1: /*0x10272c88*/
sub_10279370(a1: a2); /*0x10272c94*/
break; /*0x10272c99*/
case 2: /*0x10272c88*/
sub_102796C0(a1: a2); /*0x10272ca3*/
break; /*0x10272ca8*/
case 3: /*0x10272c88*/
sub_10279A30(a1: a2); /*0x10272cb2*/
break; /*0x10272cb7*/
case 4: /*0x10272c88*/
sub_10279C60(a1: a2); /*0x10272cc1*/
break; /*0x10272cc6*/
default:
goto LABEL_182;
}
goto LABEL_182;
case 2: /*0x10272c03*/
if ( dword_10AB50B4 == 1 ) /*0x10272cd5*/
sub_10278D00(a1: a2); /*0x10272ce0*/
goto LABEL_182; /*0x10272ce5*/
case 3: /*0x10272c03*/
switch ( dword_10AB50B4 ) /*0x10272d01*/
{
case 1: /*0x10272d01*/
case 2: /*0x10272d01*/
sub_10277F30(a1: a2); /*0x10272d0d*/
break; /*0x10272d12*/
case 3: /*0x10272d01*/
sub_10278470(a1: a2); /*0x10272d1c*/
break; /*0x10272d21*/
case 4: /*0x10272d01*/
sub_102789C0(a1: a2); /*0x10272d2b*/
break; /*0x10272d30*/
default:
goto LABEL_182;
}
goto LABEL_182;
case 4: /*0x10272c03*/
if ( dword_10AB50B4 == 1 ) /*0x10272d3f*/
{
sub_10277790(a1: a2); /*0x10272d5c*/
}
else if ( dword_10AB50B4 == 2 ) /*0x10272d42*/
{
sub_10277AF0(a1: a2); /*0x10272d4d*/
}
goto LABEL_182; /*0x10272d52*/
case 5: /*0x10272c03*/
if ( dword_10AB50B4 == 1 ) /*0x10272d70*/
{
sub_10276E20(a1: a2); /*0x10272d8d*/
}
else if ( dword_10AB50B4 == 2 ) /*0x10272d73*/
{
sub_10277310(a1: a2); /*0x10272d7e*/
}
goto LABEL_182; /*0x10272d83*/
case 6: /*0x10272c03*/
if ( dword_10AB50B4 == 1 ) /*0x10272da1*/
sub_1027CB50(a1: a2, a2: 2); /*0x10272dae*/
goto LABEL_182; /*0x10272db6*/
case 7: /*0x10272c03*/
if ( dword_10AB50B4 == 1 ) /*0x10272dc5*/
sub_10276920(a1: a2); /*0x10272dd0*/
goto LABEL_182; /*0x10272dd5*/
case 8: /*0x10272c03*/
if ( dword_10AB50B4 == 1 ) /*0x10272de8*/
sub_10276210(a1: a2); /*0x10272df3*/
goto LABEL_182; /*0x10272df8*/
default:
LABEL_181:
sub_10275C50(a1: a2); /*0x10272e22*/
goto LABEL_182; /*0x10272e27*/
}
}
if ( a1 != 14 || byte_10AB50B8 != 0 ) /*0x10272e07*/
goto LABEL_181; /*0x10272e07*/
if ( dword_10AB50BC == 0 ) /*0x10272e0f*/
sub_1027CB50(a1: a2, a2: 1); /*0x10272e18*/
LABEL_182:
sub_10275BD0(); /*0x10272e2f*/
if ( (_BYTE)a2 == 0xFF ) /*0x10272e39*/
return sub_102755F0(a1, a2: v129); /*0x10272e47*/
return 0; /*0x10272e3f*/
}
