// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1000FDB0
// address: 0x1000fdb0
// end: 0x10010852
// pseudocode: provider-specific Hex-Rays C (not original source)

__int64 __fastcall sub_1000FDB0(_DWORD *a1)
{
_WORD *v1; // edx
int v2; // eax
int v3; // edx
int v4; // eax
int v5; // eax
__int16 *v6; // ebp
int v7; // eax
__int16 *v8; // edx
int v9; // ebx
int v10; // edx
int v11; // ebp
int v12; // edx
int v13; // edx
__int16 *v14; // edx
__int16 *v15; // ebp
int v16; // eax
unsigned int j; // eax
int v18; // edx
unsigned int k; // eax
int v20; // edx
int v21; // eax
unsigned int jj; // eax
int v23; // edx
int v24; // eax
unsigned int kk; // eax
int v26; // edx
unsigned int mm; // eax
int v28; // edx
int v29; // eax
int v30; // eax
int v31; // eax
int v32; // eax
int v33; // eax
int v34; // eax
int v35; // eax
int v36; // ebp
int v37; // edx
int v38; // eax
int v39; // eax
int v40; // ebp
int v41; // ebp
int v42; // edx
__int64 result; // rax
int v44; // edx
int v45; // eax
unsigned int ii; // eax
int v47; // edx
unsigned int n; // eax
int v49; // edx
unsigned int m; // eax
int v51; // edx
int v52; // eax
int v53; // eax
int v54; // eax
int v55; // eax
int v56; // eax
int v57; // eax
int v58; // eax
int v59; // ebp
int v60; // edx
int v61; // eax
unsigned int i; // eax
int v63; // edx

v1 = (_WORD *)a1 + 3895; /*0x1000fdb3*/
do /*0x1000fdcc*/
{
*v1 = -1; /*0x1000fdc4*/
v1 += 4; /*0x1000fdc7*/
}
while ( (_WORD *)((char *)a1 + 13934) > v1 ); /*0x1000fdcc*/
v2 = a1[1941]; /*0x1000fdce*/
if ( v2 != 0 ) /*0x1000fdd6*/
{
if ( v2 == 1 ) /*0x1000ffd9*/
{
for ( i = 0; i < 164; i += 4 ) /*0x1001080d*/
{
v63 = word_101FE7E0[i]; /*0x1001080f*/
HIWORD(a1[2 * v63 + 1947]) = word_101FE7E2[i]; /*0x1001081d*/
LOWORD(a1[2 * v63 + 1948]) = word_101FE7E4[i]; /*0x1001082c*/
HIWORD(a1[2 * v63 + 1948]) = word_101FE7E6[i]; /*0x1001083b*/
}
}
}
else
{
v3 = word_10200FF0; /*0x1000fddc*/
HIWORD(a1[2 * word_10200FF0 + 1947]) = word_10200FF2; /*0x1000fdea*/
LOWORD(a1[2 * v3 + 1948]) = word_10200FF4; /*0x1000fdf9*/
HIWORD(a1[2 * v3 + 1948]) = word_10200FF6; /*0x1000fe08*/
v4 = word_10200FF8; /*0x1000fe10*/
HIWORD(a1[2 * word_10200FF8 + 1947]) = word_10200FFA; /*0x1000fe1e*/
LOWORD(a1[2 * v4 + 1948]) = word_10200FFC; /*0x1000fe2d*/
HIWORD(a1[2 * v4 + 1948]) = word_10200FFE; /*0x1000fe3c*/
v5 = a1[1944]; /*0x1000fe44*/
if ( v5 != 0 ) /*0x1000fe4c*/
{
switch ( v5 ) /*0x1000fe5d*/
{
case 1: /*0x1000fe5d*/
v6 = (__int16 *)&unk_101FF120; /*0x10010522*/
v7 = 45; /*0x10010527*/
break;
case 2: /*0x1000fe5d*/
v6 = (__int16 *)&unk_101FEFE0; /*0x10010513*/
v7 = 37; /*0x10010518*/
break;
case 3: /*0x1000fe5d*/
v6 = (__int16 *)&unk_101FEEC0; /*0x10010504*/
v7 = 36; /*0x10010509*/
break;
case 4: /*0x1000fe5d*/
v6 = (__int16 *)&unk_101FED00; /*0x100104f5*/
v7 = 53; /*0x100104fa*/
break;
case 5: /*0x1000fe5d*/
v6 = (__int16 *)&unk_101FEBC0; /*0x100104e6*/
v7 = 40; /*0x100104eb*/
break;
case 6: /*0x1000fe5d*/
v6 = (__int16 *)&unk_101FEA40; /*0x100104d7*/
v7 = 48; /*0x100104dc*/
break;
case 7: /*0x1000fe5d*/
v6 = (__int16 *)&unk_101FE940; /*0x100104c8*/
v7 = 32; /*0x100104cd*/
break;
default:
v6 = nullptr; /*0x1000fe99*/
v7 = 0; /*0x1000fe9b*/
break;
}
}
else
{
v6 = (__int16 *)&unk_101FF2A0; /*0x1000fe4e*/
v7 = 40; /*0x1000fe53*/
}
if ( v6 != nullptr && v7 != 0 ) /*0x1000fea3*/
{
v8 = &v6[4 * v7]; /*0x1000fea8*/
do /*0x1000fed9*/
{
v9 = *v6; /*0x1000feac*/
HIWORD(a1[2 * v9 + 1947]) = v6[1]; /*0x1000feb4*/
LOWORD(a1[2 * v9 + 1948]) = v6[2]; /*0x1000fec0*/
HIWORD(a1[2 * v9 + 1948]) = v6[3]; /*0x1000fecc*/
v6 += 4; /*0x1000fed4*/
}
while ( v6 < v8 ); /*0x1000fed9*/
}
v10 = word_10201000; /*0x1000fede*/
HIWORD(a1[2 * word_10201000 + 1947]) = word_10201002; /*0x1000feec*/
LOWORD(a1[2 * v10 + 1948]) = word_10201004; /*0x1000fefb*/
HIWORD(a1[2 * v10 + 1948]) = word_10201006; /*0x1000ff0a*/
v11 = word_10201008; /*0x1000ff12*/
HIWORD(a1[2 * word_10201008 + 1947]) = word_1020100A; /*0x1000ff20*/
LOWORD(a1[2 * v11 + 1948]) = word_1020100C; /*0x1000ff2f*/
HIWORD(a1[2 * v11 + 1948]) = word_1020100E; /*0x1000ff3e*/
v12 = word_10201010; /*0x1000ff46*/
HIWORD(a1[2 * word_10201010 + 1947]) = word_10201012; /*0x1000ff54*/
LOWORD(a1[2 * v12 + 1948]) = word_10201014; /*0x1000ff63*/
HIWORD(a1[2 * v12 + 1948]) = word_10201016; /*0x1000ff72*/
v13 = a1[1943]; /*0x1000ff7a*/
if ( v13 != 0 ) /*0x1000ff82*/
{
if ( v13 == 1 ) /*0x1000ff93*/
{
v14 = (__int16 *)&unk_101FF3E0; /*0x100104b9*/
v7 = 24; /*0x100104be*/
}
else
{
v14 = nullptr; /*0x1000ff99*/
}
}
else
{
v14 = (__int16 *)&unk_101FF4A0; /*0x1000ff84*/
v7 = 53; /*0x1000ff89*/
}
if ( v14 != nullptr && v7 != 0 ) /*0x1000ffa1*/
{
v15 = &v14[4 * v7]; /*0x1000ffa3*/
do /*0x1000ffd2*/
{
v16 = *v14; /*0x1000ffa6*/
HIWORD(a1[2 * v16 + 1947]) = v14[1]; /*0x1000ffad*/
LOWORD(a1[2 * v16 + 1948]) = v14[2]; /*0x1000ffb9*/
HIWORD(a1[2 * v16 + 1948]) = v14[3]; /*0x1000ffc5*/
v14 += 4; /*0x1000ffcd*/
}
while ( v14 < v15 ); /*0x1000ffd2*/
}
}
for ( j = 0; j < 64; j += 4 ) /*0x1000ffdf*/
{
v18 = word_101FF660[j]; /*0x1000ffe1*/
HIWORD(a1[2 * v18 + 1947]) = word_101FF662[j]; /*0x1000ffef*/
LOWORD(a1[2 * v18 + 1948]) = word_101FF664[j]; /*0x1000fffe*/
HIWORD(a1[2 * v18 + 1948]) = word_101FF666[j]; /*0x1001000d*/
}
if ( a1[1946] == 3 ) /*0x10010028*/
{
v52 = word_10200620; /*0x10010600*/
HIWORD(a1[2 * word_10200620 + 1947]) = word_10200622; /*0x1001060e*/
LOWORD(a1[2 * v52 + 1948]) = word_10200624; /*0x1001061d*/
HIWORD(a1[2 * v52 + 1948]) = word_10200626; /*0x1001062c*/
v53 = word_10200628; /*0x10010634*/
HIWORD(a1[2 * word_10200628 + 1947]) = word_1020062A; /*0x10010642*/
LOWORD(a1[2 * v53 + 1948]) = word_1020062C; /*0x10010651*/
HIWORD(a1[2 * v53 + 1948]) = word_1020062E; /*0x10010660*/
v54 = word_10200630; /*0x10010668*/
HIWORD(a1[2 * word_10200630 + 1947]) = word_10200632; /*0x10010676*/
LOWORD(a1[2 * v54 + 1948]) = word_10200634; /*0x10010685*/
HIWORD(a1[2 * v54 + 1948]) = word_10200636; /*0x10010694*/
v55 = word_10200638; /*0x1001069c*/
HIWORD(a1[2 * word_10200638 + 1947]) = word_1020063A; /*0x100106aa*/
LOWORD(a1[2 * v55 + 1948]) = word_1020063C; /*0x100106b9*/
HIWORD(a1[2 * v55 + 1948]) = word_1020063E; /*0x100106c8*/
v56 = word_10200640; /*0x100106d0*/
HIWORD(a1[2 * word_10200640 + 1947]) = word_10200642; /*0x100106de*/
LOWORD(a1[2 * v56 + 1948]) = word_10200644; /*0x100106ed*/
HIWORD(a1[2 * v56 + 1948]) = word_10200646; /*0x100106fc*/
v57 = word_10200648; /*0x10010704*/
HIWORD(a1[2 * word_10200648 + 1947]) = word_1020064A; /*0x10010712*/
LOWORD(a1[2 * v57 + 1948]) = word_1020064C; /*0x10010721*/
HIWORD(a1[2 * v57 + 1948]) = word_1020064E; /*0x10010730*/
v58 = word_10200650; /*0x10010738*/
HIWORD(a1[2 * word_10200650 + 1947]) = word_10200652; /*0x10010746*/
LOWORD(a1[2 * v58 + 1948]) = word_10200654; /*0x10010755*/
HIWORD(a1[2 * v58 + 1948]) = word_10200656; /*0x10010764*/
v59 = word_10200658; /*0x1001076c*/
HIWORD(a1[2 * word_10200658 + 1947]) = word_1020065A; /*0x1001077a*/
LOWORD(a1[2 * v59 + 1948]) = word_1020065C; /*0x10010789*/
HIWORD(a1[2 * v59 + 1948]) = word_1020065E; /*0x10010798*/
v60 = word_10200660; /*0x100107a0*/
HIWORD(a1[2 * word_10200660 + 1947]) = word_10200662; /*0x100107ae*/
LOWORD(a1[2 * v60 + 1948]) = word_10200664; /*0x100107bd*/
HIWORD(a1[2 * v60 + 1948]) = word_10200666; /*0x100107cc*/
v61 = word_10200668; /*0x100107d4*/
HIWORD(a1[2 * word_10200668 + 1947]) = word_1020066A; /*0x100107e2*/
LOWORD(a1[2 * v61 + 1948]) = word_1020066C; /*0x100107f1*/
HIWORD(a1[2 * v61 + 1948]) = word_1020066E; /*0x10010800*/
}
else
{
for ( k = 0; k < 800; k += 4 ) /*0x1001002e*/
{
v20 = word_101FF6E0[k]; /*0x10010030*/
HIWORD(a1[2 * v20 + 1947]) = word_101FF6E2[k]; /*0x1001003e*/
LOWORD(a1[2 * v20 + 1948]) = word_101FF6E4[k]; /*0x1001004d*/
HIWORD(a1[2 * v20 + 1948]) = word_101FF6E6[k]; /*0x1001005c*/
}
v21 = a1[1946]; /*0x1001006e*/
if ( v21 != 0 ) /*0x10010076*/
{
switch ( v21 ) /*0x1001007b*/
{
case 1: /*0x1001007b*/
for ( m = 0; m < 392; m += 4 ) /*0x100105bb*/
{
v51 = word_10200140[m]; /*0x100105bd*/
HIWORD(a1[2 * v51 + 1947]) = word_10200142[m]; /*0x100105cb*/
LOWORD(a1[2 * v51 + 1948]) = word_10200144[m]; /*0x100105da*/
HIWORD(a1[2 * v51 + 1948]) = word_10200146[m]; /*0x100105e9*/
}
break;
case 2: /*0x1001007b*/
for ( n = 0; n < 392; n += 4 ) /*0x10010576*/
{
v49 = word_101FFE20[n]; /*0x10010578*/
HIWORD(a1[2 * v49 + 1947]) = word_101FFE22[n]; /*0x10010586*/
LOWORD(a1[2 * v49 + 1948]) = word_101FFE24[n]; /*0x10010595*/
HIWORD(a1[2 * v49 + 1948]) = word_101FFE26[n]; /*0x100105a4*/
}
break;
case 4: /*0x1001007b*/
for ( ii = 0; ii < 128; ii += 4 ) /*0x10010531*/
{
v47 = word_101FFD20[ii]; /*0x10010533*/
HIWORD(a1[2 * v47 + 1947]) = word_101FFD22[ii]; /*0x10010541*/
LOWORD(a1[2 * v47 + 1948]) = word_101FFD24[ii]; /*0x10010550*/
HIWORD(a1[2 * v47 + 1948]) = word_101FFD26[ii]; /*0x1001055f*/
}
break;
default:
break; /*0x1001007b*/
}
}
else
{
for ( jj = 0; jj < 216; jj += 4 ) /*0x10010095*/
{
v23 = word_10200460[jj]; /*0x10010097*/
HIWORD(a1[2 * v23 + 1947]) = word_10200462[jj]; /*0x100100a5*/
LOWORD(a1[2 * v23 + 1948]) = word_10200464[jj]; /*0x100100b4*/
HIWORD(a1[2 * v23 + 1948]) = word_10200466[jj]; /*0x100100c3*/
}
}
}
v24 = a1[1942]; /*0x100100d5*/
if ( v24 != 0 ) /*0x100100dd*/
{
if ( v24 == 1 ) /*0x1001017a*/
{
v29 = word_10200680; /*0x10010180*/
HIWORD(a1[2 * word_10200680 + 1947]) = word_10200682; /*0x1001018e*/
LOWORD(a1[2 * v29 + 1948]) = word_10200684; /*0x1001019d*/
HIWORD(a1[2 * v29 + 1948]) = word_10200686; /*0x100101ac*/
v30 = word_10200688; /*0x100101b4*/
HIWORD(a1[2 * word_10200688 + 1947]) = word_1020068A; /*0x100101c2*/
LOWORD(a1[2 * v30 + 1948]) = word_1020068C; /*0x100101d1*/
HIWORD(a1[2 * v30 + 1948]) = word_1020068E; /*0x100101e0*/
v31 = word_10200690; /*0x100101e8*/
HIWORD(a1[2 * word_10200690 + 1947]) = word_10200692; /*0x100101f6*/
LOWORD(a1[2 * v31 + 1948]) = word_10200694; /*0x10010205*/
HIWORD(a1[2 * v31 + 1948]) = word_10200696; /*0x10010214*/
v32 = word_10200698; /*0x1001021c*/
HIWORD(a1[2 * word_10200698 + 1947]) = word_1020069A; /*0x1001022a*/
LOWORD(a1[2 * v32 + 1948]) = word_1020069C; /*0x10010239*/
HIWORD(a1[2 * v32 + 1948]) = word_1020069E; /*0x10010248*/
v33 = word_102006A0; /*0x10010250*/
HIWORD(a1[2 * word_102006A0 + 1947]) = word_102006A2; /*0x1001025e*/
LOWORD(a1[2 * v33 + 1948]) = word_102006A4; /*0x1001026d*/
HIWORD(a1[2 * v33 + 1948]) = word_102006A6; /*0x1001027c*/
v34 = word_102006A8; /*0x10010284*/
HIWORD(a1[2 * word_102006A8 + 1947]) = word_102006AA; /*0x10010292*/
LOWORD(a1[2 * v34 + 1948]) = word_102006AC; /*0x100102a1*/
HIWORD(a1[2 * v34 + 1948]) = word_102006AE; /*0x100102b0*/
v35 = word_102006B0; /*0x100102b8*/
HIWORD(a1[2 * word_102006B0 + 1947]) = word_102006B2; /*0x100102c6*/
LOWORD(a1[2 * v35 + 1948]) = word_102006B4; /*0x100102d5*/
HIWORD(a1[2 * v35 + 1948]) = word_102006B6; /*0x100102e4*/
v36 = word_102006B8; /*0x100102ec*/
HIWORD(a1[2 * word_102006B8 + 1947]) = word_102006BA; /*0x100102fa*/
LOWORD(a1[2 * v36 + 1948]) = word_102006BC; /*0x10010309*/
HIWORD(a1[2 * v36 + 1948]) = word_102006BE; /*0x10010318*/
v37 = word_102006C0; /*0x10010320*/
HIWORD(a1[2 * word_102006C0 + 1947]) = word_102006C2; /*0x1001032e*/
LOWORD(a1[2 * v37 + 1948]) = word_102006C4; /*0x1001033d*/
HIWORD(a1[2 * v37 + 1948]) = word_102006C6; /*0x1001034c*/
v38 = word_102006C8; /*0x10010354*/
HIWORD(a1[2 * word_102006C8 + 1947]) = word_102006CA; /*0x10010362*/
LOWORD(a1[2 * v38 + 1948]) = word_102006CC; /*0x10010371*/
HIWORD(a1[2 * v38 + 1948]) = word_102006CE; /*0x10010380*/
}
}
else if ( a1[1945] != 0 ) /*0x100100eb*/
{
for ( kk = 0; kk < 352; kk += 4 ) /*0x100100ed*/
{
v26 = word_102006E0[kk]; /*0x100100ef*/
HIWORD(a1[2 * v26 + 1947]) = word_102006E2[kk]; /*0x100100fd*/
LOWORD(a1[2 * v26 + 1948]) = word_102006E4[kk]; /*0x1001010c*/
HIWORD(a1[2 * v26 + 1948]) = word_102006E6[kk]; /*0x1001011b*/
}
}
else
{
for ( mm = 0; mm < 336; mm += 4 ) /*0x10010132*/
{
v28 = word_102009A0[mm]; /*0x10010134*/
HIWORD(a1[2 * v28 + 1947]) = word_102009A2[mm]; /*0x10010142*/
LOWORD(a1[2 * v28 + 1948]) = word_102009A4[mm]; /*0x10010151*/
HIWORD(a1[2 * v28 + 1948]) = word_102009A6[mm]; /*0x10010160*/
}
}
v39 = word_10201018; /*0x10010388*/
HIWORD(a1[2 * word_10201018 + 1947]) = word_1020101A; /*0x10010396*/
LOWORD(a1[2 * v39 + 1948]) = word_1020101C; /*0x100103a5*/
HIWORD(a1[2 * v39 + 1948]) = word_1020101E; /*0x100103b4*/
v40 = word_10201020; /*0x100103bc*/
HIWORD(a1[2 * word_10201020 + 1947]) = word_10201022; /*0x100103ca*/
LOWORD(a1[2 * v40 + 1948]) = word_10201024; /*0x100103d9*/
HIWORD(a1[2 * v40 + 1948]) = word_10201026; /*0x100103e8*/
v41 = 1; /*0x100103f0*/
v42 = word_10201028; /*0x100103f5*/
HIWORD(a1[2 * word_10201028 + 1947]) = word_1020102A; /*0x10010403*/
LOWORD(a1[2 * v42 + 1948]) = word_1020102C; /*0x10010412*/
HIWORD(a1[2 * v42 + 1948]) = word_1020102E; /*0x10010421*/
LODWORD(result) = word_10201030; /*0x10010429*/
HIWORD(a1[2 * word_10201030 + 1947]) = word_10201032; /*0x10010437*/
LOWORD(a1[2 * result + 1948]) = word_10201034; /*0x10010446*/
HIWORD(a1[2 * result + 1948]) = word_10201036; /*0x10010455*/
HIDWORD(result) = 1; /*0x1001045d*/
do /*0x100104b3*/
{
do /*0x100104af*/
{
v44 = HIDWORD(result) - 1; /*0x10010462*/
v45 = word_10200C40[4 * v44]; /*0x10010465*/
HIWORD(a1[2 * v45 + 1947]) = word_10200C42[4 * v44]; /*0x10010475*/
++v41; /*0x1001047d*/
LOWORD(a1[2 * v45 + 1948]) = word_10200C44[4 * v44]; /*0x10010488*/
HIWORD(a1[2 * v45 + 1948]) = word_10200C46[4 * v44]; /*0x10010498*/
HIDWORD(result) = v41; /*0x100104a0*/
LODWORD(result) = ((unsigned __int64)(unsigned int)v41 - 30) >> 32; /*0x100104a4*/
}
while ( (int)result < 0 ); /*0x100104af*/
}
while ( v41 == 30 ); /*0x100104b3*/
return result; /*0x100104b6*/
}
