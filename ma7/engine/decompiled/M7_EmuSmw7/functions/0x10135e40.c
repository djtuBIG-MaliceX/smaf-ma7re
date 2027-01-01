// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10135E40
// address: 0x10135e40
// end: 0x10136961
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10135E40(char a1, int a2)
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

v129 = 1; /*0x10135e4a*/
if ( (unsigned __int8)a2 < 0xF9u ) /*0x10135e4f*/
goto LABEL_125; /*0x10135e4f*/
v129 = (_BYTE)a2 != 0xF9; /*0x10135e57*/
if ( a1 == 11 ) /*0x10135e64*/
{
if ( byte_109DA3C0 != 0 ) /*0x10135e71*/
{
if ( byte_109DA3C0 == 1 ) /*0x10135f14*/
{
v13 = (unsigned __int8 *)&unk_104E2DC0; /*0x10135f1a*/
for ( i = 87; i != 0; --i ) /*0x10135f1f*/
{
v15 = *v13++; /*0x10135f24*/
word_109DA3DE[v15] = 0; /*0x10135f29*/
}
v16 = (__int16 *)((char *)&unk_104E2484 + 14 * (unsigned __int8)byte_104E24D8[dword_109DA3B8]); /*0x10135f42*/
v17 = "./1479>"; /*0x10135f47*/
for ( j = 7; j != 0; --j ) /*0x10135f4c*/
{
v19 = *(unsigned __int8 *)v17; /*0x10135f51*/
v20 = *v16++; /*0x10135f54*/
++v17; /*0x10135f5a*/
byte_109DA5DE[v19] = 2; /*0x10135f5c*/
word_109DA61E[v19] = v20; /*0x10135f63*/
}
if ( (a2 & 1) != 0 ) /*0x10135f72*/
{
v21 = 0; /*0x10135f78*/
v22 = &word_109DA69E; /*0x10135f7a*/
for ( k = 16; k != 0; --k ) /*0x10135f7f*/
*v22++ = word_104E2D00[16 * dword_109DA3B8 + v21++]; /*0x10135f97*/
}
}
else if ( byte_109DA3C0 == 2 ) /*0x10135fa8*/
{
v24 = (unsigned __int8 *)&unk_104E2DC0; /*0x10135fae*/
for ( m = 87; m != 0; --m ) /*0x10135fb3*/
{
v26 = *v24++; /*0x10135fb8*/
word_109DA3DE[v26] = 0; /*0x10135fbd*/
}
v27 = (__int16 *)((char *)&unk_104E22E0 + 52 * (unsigned __int8)byte_104E24AC[dword_109DA3BC]); /*0x10135fd6*/
v28 = 0; /*0x10135fdb*/
for ( n = 26; n != 0; --n ) /*0x10135fdd*/
{
v30 = (unsigned __int8)byte_104E2E78[v28]; /*0x10135fe2*/
byte_109DA5DE[v30] = byte_104E1BF8[v28]; /*0x10135fef*/
v31 = *v27++; /*0x10135ff5*/
++v28; /*0x10135ffb*/
word_109DA61E[v30] = v31; /*0x10135ffd*/
}
if ( (a2 & 1) != 0 ) /*0x1013600c*/
{
v32 = 0; /*0x10136012*/
v33 = &word_109DA69E; /*0x10136014*/
for ( ii = 16; ii != 0; --ii ) /*0x10136019*/
*v33++ = word_104E2660[16 * dword_109DA3BC + v32++]; /*0x10136033*/
}
}
}
else
{
v2 = (unsigned __int8 *)&unk_104E2DC0; /*0x10135e77*/
for ( jj = 87; jj != 0; --jj ) /*0x10135e7c*/
{
v4 = *v2++; /*0x10135e81*/
word_109DA3DE[v4] = 0; /*0x10135e86*/
}
v5 = (__int16 *)((char *)&unk_104E22E0 + 52 * (unsigned __int8)byte_104E24A0[dword_109DA3B8]); /*0x10135e9f*/
v6 = 0; /*0x10135ea4*/
for ( kk = 26; kk != 0; --kk ) /*0x10135ea6*/
{
v8 = (unsigned __int8)byte_104E2E78[v6]; /*0x10135eb0*/
byte_109DA5DE[v8] = byte_104E1BF8[v6]; /*0x10135ebd*/
v9 = *v5++; /*0x10135ec3*/
++v6; /*0x10135ec9*/
word_109DA61E[v8] = v9; /*0x10135ecb*/
}
if ( (a2 & 1) != 0 ) /*0x10135eda*/
{
v10 = 0; /*0x10135ee0*/
v11 = &word_109DA69E; /*0x10135ee2*/
for ( mm = 16; mm != 0; --mm ) /*0x10135ee7*/
*v11++ = word_104E24E0[16 * dword_109DA3B8 + v10++]; /*0x10135f03*/
}
}
}
else
{
if ( a1 != 2 ) /*0x10136045*/
{
if ( a1 == 14 ) /*0x10136575*/
{
if ( byte_109DA3C8 == 0 && (a2 & 1) != 0 ) /*0x10136589*/
{
v125 = 0; /*0x1013658f*/
v126 = &word_109DA6DE; /*0x10136591*/
for ( nn = 16; nn != 0; --nn ) /*0x10136596*/
*v126++ = word_104E2CE0[16 * dword_109DA3CC + v125++]; /*0x101365b3*/
sub_10144440(a1: 253, a2: 1); /*0x101365c4*/
}
}
else if ( (a2 & 1) != 0 ) /*0x101365d3*/
{
dword_109DA6FE = 4194431; /*0x101365ea*/
dword_109DA702 = 4194431; /*0x101365f4*/
dword_109DA706 = 0; /*0x10136600*/
dword_109DA70A = 0; /*0x1013660c*/
dword_109DA70E = 0; /*0x10136616*/
dword_109DA712 = 0; /*0x10136622*/
dword_109DA716 = 0; /*0x10136628*/
dword_109DA71A = 0; /*0x1013662d*/
}
goto LABEL_123; /*0x101365cc*/
}
if ( byte_109DA3C1 != 0 ) /*0x10136052*/
{
if ( byte_109DA3C1 == 1 ) /*0x1013610a*/
{
v46 = (unsigned __int8 *)&unk_104E2E18; /*0x10136110*/
for ( i1 = 96; i1 != 0; --i1 ) /*0x10136115*/
{
v48 = *v46++; /*0x10136120*/
word_109DA3DE[v48] = 0; /*0x10136125*/
}
v49 = (__int16 *)((char *)&unk_104E23F8 + 34 * (unsigned __int8)byte_104E24CC[dword_109DA3C4]); /*0x1013613e*/
v50 = 0; /*0x10136143*/
for ( i2 = 17; i2 != 0; --i2 ) /*0x10136145*/
{
v52 = (unsigned __int8)byte_104E2E94[v50]; /*0x10136150*/
byte_109DA5DE[v52] = byte_104E1C28[v50]; /*0x1013615d*/
v53 = *v49++; /*0x10136163*/
++v50; /*0x10136169*/
word_109DA61E[v52] = v53; /*0x1013616b*/
}
if ( (a2 & 1) != 0 ) /*0x1013617a*/
{
v54 = 0; /*0x10136180*/
v55 = &word_109DA6BE; /*0x10136182*/
for ( i3 = 16; i3 != 0; --i3 ) /*0x10136187*/
*v55++ = word_104E29E0[16 * dword_109DA3C4 + v54++]; /*0x101361a3*/
}
}
else if ( byte_109DA3C1 == 2 ) /*0x101361b4*/
{
v57 = (unsigned __int8 *)&unk_104E2E18; /*0x101361ba*/
for ( i4 = 96; i4 != 0; --i4 ) /*0x101361bf*/
{
v59 = *v57++; /*0x101361c4*/
word_109DA3DE[v59] = 0; /*0x101361c9*/
}
v60 = byte_104E2E94; /*0x101361d3*/
for ( i5 = 17; i5 != 0; --i5 ) /*0x101361d8*/
{
v62 = (unsigned __int8)*v60++; /*0x101361e0*/
byte_109DA5DE[v62] = 0; /*0x101361e5*/
word_109DA61E[v62] = 0; /*0x101361eb*/
}
if ( (a2 & 1) != 0 ) /*0x101361fa*/
{
v63 = 0; /*0x10136200*/
v64 = &word_109DA6BE; /*0x10136202*/
for ( i6 = 16; i6 != 0; --i6 ) /*0x10136207*/
*v64++ = word_104E2A80[16 * dword_109DA3C4 + v63++]; /*0x10136223*/
}
}
else if ( byte_109DA3C1 == 3 ) /*0x10136234*/
{
v66 = (unsigned __int8 *)&unk_104E2E18; /*0x1013623a*/
for ( i7 = 96; i7 != 0; --i7 ) /*0x1013623f*/
{
v68 = *v66++; /*0x10136244*/
word_109DA3DE[v68] = 0; /*0x10136249*/
}
v69 = byte_104E2E94; /*0x10136253*/
for ( i8 = 17; i8 != 0; --i8 ) /*0x10136258*/
{
v71 = (unsigned __int8)*v69++; /*0x10136260*/
byte_109DA5DE[v71] = 0; /*0x10136265*/
word_109DA61E[v71] = 0; /*0x1013626b*/
}
if ( (a2 & 1) != 0 ) /*0x1013627a*/
{
v72 = 0; /*0x10136280*/
v73 = &word_109DA6BE; /*0x10136282*/
for ( i9 = 16; i9 != 0; --i9 ) /*0x10136287*/
*v73++ = word_104E2AC0[16 * dword_109DA3C4 + v72++]; /*0x101362a3*/
}
}
else if ( byte_109DA3C1 == 4 ) /*0x101362b4*/
{
v75 = (unsigned __int8 *)&unk_104E2E18; /*0x101362ba*/
for ( i10 = 96; i10 != 0; --i10 ) /*0x101362bf*/
{
v77 = *v75++; /*0x101362c4*/
word_109DA3DE[v77] = 0; /*0x101362c9*/
}
v78 = byte_104E2E94; /*0x101362d3*/
for ( i11 = 17; i11 != 0; --i11 ) /*0x101362d8*/
{
v80 = (unsigned __int8)*v78++; /*0x101362e0*/
byte_109DA5DE[v80] = 0; /*0x101362e5*/
word_109DA61E[v80] = 0; /*0x101362eb*/
}
if ( (a2 & 1) != 0 ) /*0x101362fa*/
{
v81 = 0; /*0x10136300*/
v82 = &word_109DA6BE; /*0x10136302*/
for ( i12 = 16; i12 != 0; --i12 ) /*0x10136307*/
*v82++ = word_104E2B60[16 * dword_109DA3C4 + v81++]; /*0x10136323*/
}
}
else if ( byte_109DA3C1 == 5 ) /*0x10136334*/
{
v84 = (unsigned __int8 *)&unk_104E2E18; /*0x1013633a*/
for ( i13 = 96; i13 != 0; --i13 ) /*0x1013633f*/
{
v86 = *v84++; /*0x10136344*/
word_109DA3DE[v86] = 0; /*0x10136349*/
}
v87 = (__int16 *)((char *)&unk_104E2440 + 34 * (unsigned __int8)byte_104E24D4[dword_109DA3C4]); /*0x10136362*/
v88 = 0; /*0x10136367*/
for ( i14 = 17; i14 != 0; --i14 ) /*0x10136369*/
{
v90 = (unsigned __int8)byte_104E2E94[v88]; /*0x10136370*/
byte_109DA5DE[v90] = byte_104E1C3C[v88]; /*0x1013637d*/
v91 = *v87++; /*0x10136383*/
++v88; /*0x10136389*/
word_109DA61E[v90] = v91; /*0x1013638b*/
}
if ( (a2 & 1) != 0 ) /*0x1013639a*/
{
v92 = 0; /*0x101363a0*/
v93 = &word_109DA6BE; /*0x101363a2*/
for ( i15 = 16; i15 != 0; --i15 ) /*0x101363a7*/
*v93++ = word_104E2BC0[16 * dword_109DA3C4 + v92++]; /*0x101363c3*/
}
}
else if ( byte_109DA3C1 == 6 ) /*0x101363d4*/
{
v95 = (unsigned __int8 *)&unk_104E2E18; /*0x101363da*/
for ( i16 = 96; i16 != 0; --i16 ) /*0x101363df*/
{
v97 = *v95++; /*0x101363e4*/
word_109DA3DE[v97] = 0; /*0x101363e9*/
}
v98 = byte_104E2E94; /*0x101363f3*/
for ( i17 = 17; i17 != 0; --i17 ) /*0x101363f8*/
{
v100 = (unsigned __int8)*v98++; /*0x10136400*/
byte_109DA5DE[v100] = 0; /*0x10136405*/
word_109DA61E[v100] = 0; /*0x1013640b*/
}
if ( (a2 & 1) != 0 ) /*0x1013641a*/
{
v101 = 0; /*0x10136420*/
v102 = &word_109DA6BE; /*0x10136422*/
for ( i18 = 16; i18 != 0; --i18 ) /*0x10136427*/
*v102++ = word_104E2C20[16 * dword_109DA3C4 + v101++]; /*0x10136443*/
}
}
else
{
if ( byte_109DA3C1 != 7 ) /*0x10136454*/
{
if ( byte_109DA3C1 == 8 ) /*0x101364d4*/
{
v113 = (unsigned __int8 *)&unk_104E2E18; /*0x101364da*/
for ( i19 = 96; i19 != 0; --i19 ) /*0x101364df*/
{
v115 = *v113++; /*0x101364e4*/
word_109DA3DE[v115] = 0; /*0x101364e9*/
}
v116 = (unsigned __int8 *)&unk_104E2DC0; /*0x101364f3*/
for ( i20 = 87; i20 != 0; --i20 ) /*0x101364f8*/
{
v118 = *v116++; /*0x10136500*/
word_109DA3DE[v118] = 0; /*0x10136505*/
}
v119 = byte_104E2E94; /*0x1013650f*/
for ( i21 = 17; i21 != 0; --i21 ) /*0x10136514*/
{
v121 = (unsigned __int8)*v119++; /*0x10136520*/
byte_109DA5DE[v121] = 0; /*0x10136525*/
word_109DA61E[v121] = 0; /*0x1013652b*/
}
if ( (a2 & 1) != 0 ) /*0x1013653a*/
{
v122 = 0; /*0x10136540*/
v123 = &word_109DA6BE; /*0x10136542*/
for ( i22 = 16; i22 != 0; --i22 ) /*0x10136547*/
*v123++ = word_104E2CA0[16 * dword_109DA3C4 + v122++]; /*0x10136563*/
}
}
goto LABEL_123; /*0x1013656b*/
}
v104 = (unsigned __int8 *)&unk_104E2E18; /*0x1013645a*/
for ( i23 = 96; i23 != 0; --i23 ) /*0x1013645f*/
{
v106 = *v104++; /*0x10136464*/
word_109DA3DE[v106] = 0; /*0x10136469*/
}
v107 = byte_104E2E94; /*0x10136473*/
for ( i24 = 17; i24 != 0; --i24 ) /*0x10136478*/
{
v109 = (unsigned __int8)*v107++; /*0x10136480*/
byte_109DA5DE[v109] = 0; /*0x10136485*/
word_109DA61E[v109] = 0; /*0x1013648b*/
}
if ( (a2 & 1) != 0 ) /*0x1013649a*/
{
v110 = 0; /*0x101364a0*/
v111 = &word_109DA6BE; /*0x101364a2*/
for ( i25 = 16; i25 != 0; --i25 ) /*0x101364a7*/
*v111++ = word_104E2C60[16 * dword_109DA3C4 + v110++]; /*0x101364c3*/
}
}
}
else
{
v35 = (unsigned __int8 *)&unk_104E2E18; /*0x10136058*/
for ( i26 = 96; i26 != 0; --i26 ) /*0x1013605d*/
{
v37 = *v35++; /*0x10136062*/
word_109DA3DE[v37] = 0; /*0x10136067*/
}
v38 = (__int16 *)((char *)&unk_104E23B0 + 34 * (unsigned __int8)byte_104E24BC[dword_109DA3C4]); /*0x10136080*/
v39 = 0; /*0x10136085*/
for ( i27 = 17; i27 != 0; --i27 ) /*0x10136087*/
{
v41 = (unsigned __int8)byte_104E2E94[v39]; /*0x10136090*/
byte_109DA5DE[v41] = byte_104E1C14[v39]; /*0x1013609d*/
v42 = *v38++; /*0x101360a3*/
++v39; /*0x101360a9*/
word_109DA61E[v41] = v42; /*0x101360ab*/
}
if ( (a2 & 1) != 0 ) /*0x101360ba*/
{
v43 = 0; /*0x101360bc*/
v44 = &word_109DA6BE; /*0x101360be*/
for ( i28 = 16; i28 != 0; --i28 ) /*0x101360c3*/
*v44++ = word_104E2800[16 * dword_109DA3C4 + v43++]; /*0x101360e3*/
}
}
if ( (dword_109DA70E & 0x10000) != 0 ) /*0x101360f4*/
LOWORD(dword_109DA6D0) = 127; /*0x101360fa*/
}
LABEL_123:
if ( (_BYTE)a2 == 0xFB ) /*0x1013663a*/
return 0; /*0x1013663a*/
LOBYTE(a2) = -1; /*0x10136640*/
LABEL_125:
if ( a1 == 11 ) /*0x1013664b*/
{
if ( byte_109DA3C0 != 0 ) /*0x10136658*/
{
if ( byte_109DA3C0 == 1 ) /*0x1013669b*/
{
if ( dword_109DA3B8 != 0 && (unsigned int)dword_109DA3B8 <= 4 ) /*0x101366ad*/
sub_10142550(a1: a2); /*0x101366b8*/
}
else if ( byte_109DA3C0 == 2 ) /*0x101366c4*/
{
switch ( dword_109DA3BC ) /*0x101366df*/
{
case 0: /*0x101366df*/
case 1: /*0x101366df*/
case 4: /*0x101366df*/
case 5: /*0x101366df*/
case 6: /*0x101366df*/
case 7: /*0x101366df*/
case 8: /*0x101366df*/
LABEL_128:
sub_10142810(a1: a2); /*0x1013667b*/
break; /*0x10136685*/
case 2: /*0x101366df*/
case 3: /*0x101366df*/
case 9: /*0x101366df*/
LABEL_129:
sub_10142E70(a1: a2); /*0x1013668a*/
break; /*0x10136694*/
default:
goto LABEL_182;
}
}
}
else
{
switch ( dword_109DA3B8 ) /*0x10136674*/
{
case 1: /*0x10136674*/
case 2: /*0x10136674*/
case 3: /*0x10136674*/
case 4: /*0x10136674*/
case 5: /*0x10136674*/
case 6: /*0x10136674*/
case 7: /*0x10136674*/
case 8: /*0x10136674*/
goto LABEL_128;
case 9: /*0x10136674*/
case 10: /*0x10136674*/
case 11: /*0x10136674*/
goto LABEL_129;
default:
goto LABEL_182;
}
}
goto LABEL_182;
}
if ( a1 == 2 ) /*0x10136706*/
{
switch ( byte_109DA3C1 ) /*0x10136713*/
{
case 0: /*0x10136713*/
switch ( dword_109DA3C4 ) /*0x1013672f*/
{
case 1: /*0x1013672f*/
sub_101417E0(a1: a2); /*0x1013673b*/
break; /*0x10136740*/
case 2: /*0x1013672f*/
case 3: /*0x1013672f*/
case 4: /*0x1013672f*/
case 5: /*0x1013672f*/
case 6: /*0x1013672f*/
case 7: /*0x1013672f*/
case 8: /*0x1013672f*/
case 9: /*0x1013672f*/
sub_101418D0(a1: a2); /*0x1013674a*/
break; /*0x1013674f*/
case 10: /*0x1013672f*/
case 11: /*0x1013672f*/
case 12: /*0x1013672f*/
sub_10141E00(a1: a2); /*0x10136759*/
break; /*0x1013675e*/
case 13: /*0x1013672f*/
sub_10142220(a1: a2); /*0x10136768*/
break; /*0x1013676d*/
case 14: /*0x1013672f*/
sub_10142350(a1: a2); /*0x10136777*/
break; /*0x1013677c*/
default:
goto LABEL_182;
}
goto LABEL_182;
case 1: /*0x10136713*/
switch ( dword_109DA3C4 ) /*0x10136798*/
{
case 1: /*0x10136798*/
sub_10140C60(a1: a2); /*0x101367a4*/
break; /*0x101367a9*/
case 2: /*0x10136798*/
sub_10140FB0(a1: a2); /*0x101367b3*/
break; /*0x101367b8*/
case 3: /*0x10136798*/
sub_10141320(a1: a2); /*0x101367c2*/
break; /*0x101367c7*/
case 4: /*0x10136798*/
sub_10141550(a1: a2); /*0x101367d1*/
break; /*0x101367d6*/
default:
goto LABEL_182;
}
goto LABEL_182;
case 2: /*0x10136713*/
if ( dword_109DA3C4 == 1 ) /*0x101367e5*/
sub_101405F0(a1: a2); /*0x101367f0*/
goto LABEL_182; /*0x101367f5*/
case 3: /*0x10136713*/
switch ( dword_109DA3C4 ) /*0x10136811*/
{
case 1: /*0x10136811*/
case 2: /*0x10136811*/
sub_1013F820(a1: a2); /*0x1013681d*/
break; /*0x10136822*/
case 3: /*0x10136811*/
sub_1013FD60(a1: a2); /*0x1013682c*/
break; /*0x10136831*/
case 4: /*0x10136811*/
sub_101402B0(a1: a2); /*0x1013683b*/
break; /*0x10136840*/
default:
goto LABEL_182;
}
goto LABEL_182;
case 4: /*0x10136713*/
if ( dword_109DA3C4 == 1 ) /*0x1013684f*/
{
sub_1013F080(a1: a2); /*0x1013686c*/
}
else if ( dword_109DA3C4 == 2 ) /*0x10136852*/
{
sub_1013F3E0(a1: a2); /*0x1013685d*/
}
goto LABEL_182; /*0x10136862*/
case 5: /*0x10136713*/
if ( dword_109DA3C4 == 1 ) /*0x10136880*/
{
sub_1013E710(a1: a2); /*0x1013689d*/
}
else if ( dword_109DA3C4 == 2 ) /*0x10136883*/
{
sub_1013EC00(a1: a2); /*0x1013688e*/
}
goto LABEL_182; /*0x10136893*/
case 6: /*0x10136713*/
if ( dword_109DA3C4 == 1 ) /*0x101368b1*/
sub_10144440(a1: a2, a2: 2); /*0x101368be*/
goto LABEL_182; /*0x101368c6*/
case 7: /*0x10136713*/
if ( dword_109DA3C4 == 1 ) /*0x101368d5*/
sub_1013E210(a1: a2); /*0x101368e0*/
goto LABEL_182; /*0x101368e5*/
case 8: /*0x10136713*/
if ( dword_109DA3C4 == 1 ) /*0x101368f8*/
sub_1013DB00(a1: a2); /*0x10136903*/
goto LABEL_182; /*0x10136908*/
default:
LABEL_181:
sub_1013D540(a1: a2); /*0x10136932*/
goto LABEL_182; /*0x10136937*/
}
}
if ( a1 != 14 || byte_109DA3C8 != 0 ) /*0x10136917*/
goto LABEL_181; /*0x10136917*/
if ( dword_109DA3CC == 0 ) /*0x1013691f*/
sub_10144440(a1: a2, a2: 1); /*0x10136928*/
LABEL_182:
sub_1013D4C0(); /*0x1013693f*/
if ( (_BYTE)a2 == 0xFF ) /*0x10136949*/
return sub_1013CEE0(a1, a2: v129); /*0x10136957*/
return 0; /*0x1013694f*/
}
