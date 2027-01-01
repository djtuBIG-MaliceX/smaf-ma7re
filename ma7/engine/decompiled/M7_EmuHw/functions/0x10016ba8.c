// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10016BA8
// address: 0x10016ba8
// end: 0x100179ac
// pseudocode: provider-specific Hex-Rays C (not original source)

int __thiscall sub_10016BA8(int this)
{
int result; // eax
int v3; // ecx
int v4; // edi
int v5; // edx
unsigned int v6; // edx
int v7; // edx
int i; // eax
unsigned int v9; // eax
int v10; // edx
int v11; // ebp
int v12; // esi
int v13; // edx
int v14; // esi
int v15; // esi
int v16; // edx
int v17; // edx
int v18; // ebp
int v19; // edx
int v20; // ebp
int v21; // ebp
int v22; // ebp
int v23; // eax
int v24; // edi
__int64 v25; // rax
int v26; // esi
int v27; // ebp
int v28; // ecx
int v29; // edi
int v30; // edi
int v31; // esi
int v32; // esi
int v33; // esi
int v34; // esi
int v35; // ebp
int v36; // esi
int v37; // edi
int v38; // ecx
int v39; // eax
int v40; // edi
int v41; // esi
int v42; // esi
__int64 v43; // rax
int v44; // edi
int v45; // ebp
int v46; // esi
int v47; // ecx
int v48; // ebp
__int64 v49; // rax
int v50; // edi
int v51; // ebp
int v52; // esi
int v53; // ecx
int v54; // ebp
__int64 v55; // rax
int v56; // [esp+0h] [ebp-2Ch]
int v57; // [esp+0h] [ebp-2Ch]
int v58; // [esp+4h] [ebp-28h]
int v59; // [esp+4h] [ebp-28h]
unsigned int v60; // [esp+8h] [ebp-24h]
int v61; // [esp+8h] [ebp-24h]
int v62; // [esp+8h] [ebp-24h]
int v63; // [esp+8h] [ebp-24h]
int v64; // [esp+Ch] [ebp-20h]
int v65; // [esp+Ch] [ebp-20h]
int v66; // [esp+Ch] [ebp-20h]
int v67; // [esp+Ch] [ebp-20h]
int v68; // [esp+10h] [ebp-1Ch]
unsigned int v69; // [esp+10h] [ebp-1Ch]
int v70; // [esp+10h] [ebp-1Ch]
int v71; // [esp+10h] [ebp-1Ch]
int v72; // [esp+10h] [ebp-1Ch]
int v73; // [esp+10h] [ebp-1Ch]
int v74; // [esp+10h] [ebp-1Ch]
int v75; // [esp+14h] [ebp-18h]
int v76; // [esp+14h] [ebp-18h]
int v77; // [esp+14h] [ebp-18h]
int v78; // [esp+14h] [ebp-18h]
int v79; // [esp+14h] [ebp-18h]
int v80; // [esp+18h] [ebp-14h]
int v81; // [esp+18h] [ebp-14h]
int v82; // [esp+18h] [ebp-14h]
int v83; // [esp+18h] [ebp-14h]

result = *(_DWORD *)(this + 7760); /*0x10016bb1*/
if ( result != 0 )
{
switch ( result ) /*0x10016bbe*/
{
case 1: /*0x10016bbe*/
v50 = *(_DWORD *)(this + 43180); /*0x10017874*/
v83 = *(_DWORD *)(this + 43184); /*0x10017887*/
v79 = *(_DWORD *)(this + 4 * v50 + 45068); /*0x10017897*/
v74 = (v79 * (__int64)*(int *)(this + 16140)) >> 15; /*0x100178a9*/
v51 = (v79 * (__int64)*(int *)(this + 16768)) >> 15; /*0x100178b7*/
v52 = *(_DWORD *)(this + 4 * v50 + 45196); /*0x100178c9*/
v66 = (*(int *)(this + 4 * v83 + 1362060) * (__int64)*(int *)(this + 16772)) >> 15; /*0x100178d9*/
*(_DWORD *)(this + 4 * v50 + 1362060) = v51 + v66; /*0x100178dd*/
v53 = (v79 * (__int64)*(int *)(this + 14044)) >> 15; /*0x100178f4*/
v67 = v51 + v66; /*0x100178fe*/
v63 = (v52 * (__int64)*(int *)(this + 16340)) >> 15; /*0x10017918*/
v54 = ((*(int *)(this + 4 * v83 + 1362188) * (__int64)*(int *)(this + 16780)) >> 15) /*0x10017941*/
+ ((v52 * (__int64)*(int *)(this + 16776)) >> 15);
*(_DWORD *)(this + 4 * v50 + 1362188) = v54; /*0x10017943*/
v55 = v52 * (__int64)*(int *)(this + 14048); /*0x10017954*/
*(_DWORD *)(this + 4 * v50 + 46604) = v52; /*0x10017956*/
*(_DWORD *)(this + 4 * v50 + 46860) = v63; /*0x10017961*/
*(_DWORD *)(this + 4 * v50 + 45452) += v63; /*0x10017968*/
*(_DWORD *)(this + 4 * v50 + 45708) += v67 + v54; /*0x1001796f*/
*(_DWORD *)(this + 4 * v50 + 46476) = v79; /*0x10017984*/
*(_DWORD *)(this + 4 * v50 + 46732) = v74; /*0x1001798f*/
*(_DWORD *)(this + 4 * v50 + 45324) += v74; /*0x10017996*/
*(_DWORD *)(this + 4 * v50 + 45580) += (v55 >> 15) + v53; /*0x1001799d*/
return v74; /*0x1001798b*/
case 2: /*0x10016bbe*/
v44 = *(_DWORD *)(this + 43180); /*0x1001777a*/
v82 = *(_DWORD *)(this + 43184); /*0x1001778d*/
v78 = *(_DWORD *)(this + 4 * v44 + 45068); /*0x1001779d*/
v45 = (v78 * (__int64)*(int *)(this + 16768)) >> 15; /*0x100177a9*/
v46 = *(_DWORD *)(this + 4 * v44 + 45196); /*0x100177bb*/
v72 = (*(int *)(this + 4 * v82 + 1362316) * (__int64)*(int *)(this + 16772)) >> 15; /*0x100177cb*/
*(_DWORD *)(this + 4 * v44 + 1362316) = v45 + v72; /*0x100177cf*/
v47 = (v78 * (__int64)*(int *)(this + 14044)) >> 15; /*0x100177e6*/
v73 = v45 + v72; /*0x100177f0*/
v48 = ((*(int *)(this + 4 * v82 + 1362188) * (__int64)*(int *)(this + 16780)) >> 15) /*0x1001781f*/
+ ((v46 * (__int64)*(int *)(this + 16776)) >> 15);
*(_DWORD *)(this + 4 * v44 + 1362188) = v48; /*0x10017821*/
v49 = v46 * (__int64)*(int *)(this + 14048); /*0x10017832*/
*(_DWORD *)(this + 4 * v44 + 46604) = v46; /*0x10017834*/
*(_DWORD *)(this + 4 * v44 + 46860) = v46; /*0x1001783b*/
*(_DWORD *)(this + 4 * v44 + 45708) += v73 + v48; /*0x10017842*/
*(_DWORD *)(this + 4 * v44 + 46476) = v78; /*0x10017857*/
*(_DWORD *)(this + 4 * v44 + 46732) = v78; /*0x1001785e*/
*(_DWORD *)(this + 4 * v44 + 45580) += (v49 >> 15) + v47; /*0x10017865*/
return v78; /*0x10017851*/
case 3: /*0x10016bbe*/
v35 = *(_DWORD *)(this + 43180); /*0x10017688*/
v81 = *(_DWORD *)(this + 43184); /*0x1001769b*/
v77 = *(_DWORD *)(this + 4 * v35 + 45068); /*0x100176ab*/
v36 = (v77 * (__int64)*(int *)(this + 16768)) >> 15; /*0x100176b7*/
v37 = (*(int *)(this + 4 * v81 + 1361804) * (__int64)*(int *)(this + 16772)) >> 15; /*0x100176ce*/
*(_DWORD *)(this + 4 * v35 + 1361804) = v36 + v37; /*0x100176d3*/
v38 = (v77 * (__int64)*(int *)(this + 14044)) >> 15; /*0x100176ea*/
v39 = v36 + v37; /*0x100176ec*/
v40 = *(_DWORD *)(this + 4 * v35 + 45196); /*0x100176ef*/
v41 = ((*(int *)(this + 4 * v81 + 1361932) * (__int64)*(int *)(this + 16780)) >> 15) /*0x10017725*/
+ ((v40 * (__int64)*(int *)(this + 16776)) >> 15);
*(_DWORD *)(this + 4 * v35 + 1361932) = v41; /*0x10017727*/
v42 = v39 + v41; /*0x1001772e*/
v43 = v40 * (__int64)*(int *)(this + 14048); /*0x10017738*/
*(_DWORD *)(this + 4 * v35 + 46604) = v40; /*0x1001773a*/
*(_DWORD *)(this + 4 * v35 + 46860) = v40; /*0x10017741*/
*(_DWORD *)(this + 4 * v35 + 45708) += v42; /*0x10017748*/
*(_DWORD *)(this + 4 * v35 + 46476) = v77; /*0x1001775d*/
*(_DWORD *)(this + 4 * v35 + 46732) = v77; /*0x10017764*/
*(_DWORD *)(this + 4 * v35 + 45580) += (v43 >> 15) + v38; /*0x1001776b*/
return v77; /*0x10017757*/
case 4: /*0x10016bbe*/
v27 = *(_DWORD *)(this + 43180); /*0x1001731b*/
v28 = *(_DWORD *)(this + 43184); /*0x10017321*/
v80 = *(_DWORD *)(this + 43188); /*0x10017334*/
v76 = *(_DWORD *)(this + 4 * v27 + 45196); /*0x1001733f*/
v71 = *(_DWORD *)(this + 4 * v27 + 45068); /*0x10017345*/
*(_DWORD *)(this + 4 * v27 + 3606036) = v71 - v76; /*0x1001734b*/
v29 = ((*(int *)(this + 4 * v28 + 3606164) * (__int64)*(int *)(this + 18676)) >> 15) /*0x10017390*/
+ ((*(int *)(this + 4 * v28 + 3606036) * (__int64)*(int *)(this + 18672)) >> 15)
+ (((v71 - v76) * (__int64)*(int *)(this + 18668)) >> 15);
*(_DWORD *)(this + 4 * v27 + 3606164) = v29; /*0x10017392*/
v65 = ((*(int *)(this + 4 * v28 + 3606292) * (__int64)*(int *)(this + 18688)) >> 15) /*0x100173d9*/
+ ((*(int *)(this + 4 * v28 + 3606164) * (__int64)*(int *)(this + 18684)) >> 15)
+ ((v29 * (__int64)*(int *)(this + 18680)) >> 15);
*(_DWORD *)(this + 4 * v27 + 3606292) = v65; /*0x100173dd*/
v30 = v80; /*0x100173e4*/
v31 = ((*(int *)(this + 4 * v80 + 3606420) * (__int64)*(int *)(this + 18708)) >> 15) /*0x10017454*/
+ ((*(int *)(this + 4 * v28 + 3606420) * (__int64)*(int *)(this + 18704)) >> 15)
+ ((*(int *)(this + 4 * v80 + 45068) * (__int64)*(int *)(this + 18700)) >> 15)
+ ((*(int *)(this + 4 * v28 + 45068) * (__int64)*(int *)(this + 18696)) >> 15)
+ ((v71 * (__int64)*(int *)(this + 18692)) >> 15);
*(_DWORD *)(this + 4 * v27 + 3606420) = v31; /*0x1001745a*/
v62 = v31; /*0x10017469*/
v32 = ((*(int *)(this + 4 * v30 + 3606548) * (__int64)*(int *)(this + 18728)) >> 15) /*0x100174d1*/
+ ((*(int *)(this + 4 * v28 + 3606548) * (__int64)*(int *)(this + 18724)) >> 15)
+ ((*(int *)(this + 4 * v30 + 45068) * (__int64)*(int *)(this + 18720)) >> 15)
+ ((*(int *)(this + 4 * v28 + 45068) * (__int64)*(int *)(this + 18716)) >> 15)
+ ((v71 * (__int64)*(int *)(this + 18712)) >> 15);
*(_DWORD *)(this + 4 * v27 + 3606548) = v32; /*0x100174d7*/
v59 = v32; /*0x100174e6*/
v33 = ((*(int *)(this + 4 * v30 + 3606676) * (__int64)*(int *)(this + 18748)) >> 15) /*0x1001754e*/
+ ((*(int *)(this + 4 * v28 + 3606676) * (__int64)*(int *)(this + 18744)) >> 15)
+ ((*(int *)(this + 4 * v30 + 45196) * (__int64)*(int *)(this + 18740)) >> 15)
+ ((*(int *)(this + 4 * v28 + 45196) * (__int64)*(int *)(this + 18736)) >> 15)
+ ((v76 * (__int64)*(int *)(this + 18732)) >> 15);
*(_DWORD *)(this + 4 * v27 + 3606676) = v33; /*0x10017554*/
v57 = v33; /*0x10017563*/
v34 = ((*(int *)(this + 4 * v80 + 3606804) * (__int64)*(int *)(this + 18768)) >> 15) /*0x100175ce*/
+ ((*(int *)(this + 4 * v28 + 3606804) * (__int64)*(int *)(this + 18764)) >> 15)
+ ((*(int *)(this + 4 * v80 + 45196) * (__int64)*(int *)(this + 18760)) >> 15)
+ ((*(int *)(this + 4 * v28 + 45196) * (__int64)*(int *)(this + 18756)) >> 15)
+ ((v76 * (__int64)*(int *)(this + 18752)) >> 15);
*(_DWORD *)(this + 4 * v27 + 3606804) = v34; /*0x100175d0*/
*(_DWORD *)(this + 4 * v27 + 46732) = *(_DWORD *)(this + 4 * v27 + 45324) /*0x1001761c*/
+ ((v59 * (__int64)*(int *)(this + 18780)) >> 15)
+ ((v62 * (__int64)*(int *)(this + 18776)) >> 15)
+ ((v65 * (__int64)*(int *)(this + 18772)) >> 15);
*(_DWORD *)(this + 4 * v27 + 46860) = *(_DWORD *)(this + 4 * v27 + 45452) /*0x10017667*/
+ ((v34 * (__int64)*(int *)(this + 18792)) >> 15)
+ ((v57 * (__int64)*(int *)(this + 18788)) >> 15)
+ ((v65 * (__int64)*(int *)(this + 18784)) >> 15);
*(_DWORD *)(this + 4 * v27 + 46476) = v71; /*0x1001766e*/
*(_DWORD *)(this + 4 * v27 + 46604) = v76; /*0x10017679*/
return v76; /*0x10017675*/
default:
break; /*0x10016bbe*/
}
}
else
{
v3 = *(_DWORD *)(this + 43180); /*0x10016be4*/
v4 = *(_DWORD *)(this + 43184); /*0x10016bea*/
v5 = *(_DWORD *)(this + 33388); /*0x10016bf6*/
v64 = *(_DWORD *)(this + 43188); /*0x10016c01*/
v56 = v5; /*0x10016c05*/
v60 = v5 - 1; /*0x10016c08*/
if ( v5 - 1 < 0 ) /*0x10016c0c*/
v60 = v5 + 0x7FFF; /*0x10016c16*/
if ( v60 >= 0x8000 ) /*0x10016c23*/
v60 &= 0x7FFFu; /*0x10016c25*/
v6 = v5 - 2; /*0x10016c30*/
v58 = v56 - 2; /*0x10016c33*/
if ( v56 - 2 < 0 ) /*0x10016c39*/
{
v6 = v56 + 32766; /*0x10016c3b*/
v58 = v56 + 32766; /*0x10016c41*/
}
if ( v6 >= 0x8000 ) /*0x10016c4c*/
v58 &= 0x7FFFu; /*0x10016c4e*/
v68 = *(__int16 *)(this + 42978); /*0x10016c5d*/
if ( v68 < 0 ) /*0x10016c63*/
{
LOWORD(v7) = *(_WORD *)(this + 42978); /*0x10016c65*/
do /*0x10016c74*/
v7 = (__int16)(*(_DWORD *)(this + 7712) + v7); /*0x10016c6f*/
while ( v7 < 0 ); /*0x10016c74*/
v68 = v7; /*0x10016c76*/
}
v69 = v56 - v68 + (v56 - v68 < 0 ? 0x8000 : 0);
if ( v69 >= 0x8000 ) /*0x10016c9c*/
v69 &= 0x7FFFu; /*0x10016c9e*/
for ( i = *(__int16 *)(this + 42980); i < 0; i = (__int16)(*(_DWORD *)(this + 7712) + i) ) /*0x10016caf*/
; /*0x10016cb9*/
v9 = v56 - i + (v56 - i < 0 ? 0x8000 : 0);
if ( v9 >= 0x8000 ) /*0x10016cd3*/
v9 &= 0x7FFFu; /*0x10016cd5*/
v10 = (32 * *(_DWORD *)(this + 4 * v3 + 45068) * (__int64)*(int *)(this + 15736)) >> 15; /*0x10016cfa*/
*(_DWORD *)(this + 4 * v56 + 1097868) = v10; /*0x10016cff*/
v11 = v64; /*0x10016d43*/
v12 = ((*(int *)(this + 4 * v64 + 1228940) * (__int64)*(int *)(this + 15756)) >> 15) /*0x10016d7a*/
+ ((*(int *)(this + 4 * v4 + 1228940) * (__int64)*(int *)(this + 15752)) >> 15)
+ ((*(int *)(this + 4 * v58 + 1097868) * (__int64)*(int *)(this + 15748)) >> 15)
+ ((*(int *)(this + 4 * v60 + 1097868) * (__int64)*(int *)(this + 15744)) >> 15)
+ ((v10 * (__int64)*(int *)(this + 15740)) >> 15);
*(_DWORD *)(this + 4 * v3 + 1228940) = v12; /*0x10016d7c*/
*(_DWORD *)(this + 4 * v3 + 1229068) = ((*(int *)(this + 4 * v4 + 1229068) * (__int64)*(int *)(this + 15768)) >> 15) /*0x10016dc7*/
+ ((*(int *)(this + 4 * v4 + 1228940) * (__int64)*(int *)(this + 15764)) >> 15)
+ ((v12 * (__int64)*(int *)(this + 15760)) >> 15);
v13 = *(_DWORD *)(this + 4 * v69 + 1097868); /*0x10016dce*/
*(_DWORD *)(this + 4 * v3 + 1229196) = v13; /*0x10016dd5*/
v14 = ((*(int *)(this + 4 * v11 + 1229324) * (__int64)*(int *)(this + 15788)) >> 15) /*0x10016e48*/
+ ((*(int *)(this + 4 * v4 + 1229324) * (__int64)*(int *)(this + 15784)) >> 15)
+ ((*(int *)(this + 4 * v11 + 1229196) * (__int64)*(int *)(this + 15780)) >> 15)
+ ((*(int *)(this + 4 * v4 + 1229196) * (__int64)*(int *)(this + 15776)) >> 15)
+ ((v13 * (__int64)*(int *)(this + 15772)) >> 15);
*(_DWORD *)(this + 4 * v3 + 1229324) = v14; /*0x10016e4a*/
v15 = ((*(int *)(this + 4 * v11 + 1229452) * (__int64)*(int *)(this + 15808)) >> 15) /*0x10016ebd*/
+ ((*(int *)(this + 4 * v4 + 1229452) * (__int64)*(int *)(this + 15804)) >> 15)
+ ((*(int *)(this + 4 * v11 + 1229324) * (__int64)*(int *)(this + 15800)) >> 15)
+ ((*(int *)(this + 4 * v4 + 1229324) * (__int64)*(int *)(this + 15796)) >> 15)
+ ((v14 * (__int64)*(int *)(this + 15792)) >> 15);
*(_DWORD *)(this + 4 * v3 + 1229452) = v15; /*0x10016ebf*/
*(_DWORD *)(this + 4 * v3 + 1229580) = ((*(int *)(this + 4 * v4 + 1229580) * (__int64)*(int *)(this + 15820)) >> 15) /*0x10016f09*/
+ ((*(int *)(this + 4 * v4 + 1229452) * (__int64)*(int *)(this + 15816)) >> 15)
+ ((v15 * (__int64)*(int *)(this + 15812)) >> 15);
v16 = *(_DWORD *)(this + 4 * v3 + 45196); /*0x10016f3e*/
*(_DWORD *)(this + 4 * v3 + 1229708) = ((*(int *)(this + 4 * v4 + 1229708) * (__int64)*(int *)(this + 16772)) >> 15) /*0x10016f45*/
+ ((*(int *)(this + 4 * v56 + 1097868) * (__int64)*(int *)(this + 16768)) >> 15);
v17 = (32 * v16 * (__int64)*(int *)(this + 15844)) >> 15; /*0x10016f5d*/
*(_DWORD *)(this + 4 * v56 + 1229836) = v17; /*0x10016f5f*/
v18 = ((*(int *)(this + 4 * v64 + 1360908) * (__int64)*(int *)(this + 15864)) >> 15) /*0x10016fde*/
+ ((*(int *)(this + 4 * v4 + 1360908) * (__int64)*(int *)(this + 15860)) >> 15)
+ ((*(int *)(this + 4 * v58 + 1229836) * (__int64)*(int *)(this + 15856)) >> 15)
+ ((*(int *)(this + 4 * v60 + 1229836) * (__int64)*(int *)(this + 15852)) >> 15)
+ ((v17 * (__int64)*(int *)(this + 15848)) >> 15);
*(_DWORD *)(this + 4 * v3 + 1360908) = v18; /*0x10016fe0*/
v61 = ((*(int *)(this + 4 * v4 + 1361036) * (__int64)*(int *)(this + 15876)) >> 15) /*0x1001702b*/
+ ((*(int *)(this + 4 * v4 + 1360908) * (__int64)*(int *)(this + 15872)) >> 15)
+ ((v18 * (__int64)*(int *)(this + 15868)) >> 15);
*(_DWORD *)(this + 4 * v3 + 1361036) = v61; /*0x1001702f*/
v19 = *(_DWORD *)(this + 4 * v9 + 1229836); /*0x10017036*/
*(_DWORD *)(this + 4 * v3 + 1361164) = v19; /*0x1001703d*/
v20 = ((*(int *)(this + 4 * v64 + 1361292) * (__int64)*(int *)(this + 15896)) >> 15) /*0x100170b4*/
+ ((*(int *)(this + 4 * v4 + 1361292) * (__int64)*(int *)(this + 15892)) >> 15)
+ ((*(int *)(this + 4 * v64 + 1361164) * (__int64)*(int *)(this + 15888)) >> 15)
+ ((*(int *)(this + 4 * v4 + 1361164) * (__int64)*(int *)(this + 15884)) >> 15)
+ ((v19 * (__int64)*(int *)(this + 15880)) >> 15);
*(_DWORD *)(this + 4 * v3 + 1361292) = v20; /*0x100170b6*/
v21 = ((*(int *)(this + 4 * v64 + 1361420) * (__int64)*(int *)(this + 15916)) >> 15) /*0x1001712c*/
+ ((*(int *)(this + 4 * v4 + 1361420) * (__int64)*(int *)(this + 15912)) >> 15)
+ ((*(int *)(this + 4 * v64 + 1361292) * (__int64)*(int *)(this + 15908)) >> 15)
+ ((*(int *)(this + 4 * v4 + 1361292) * (__int64)*(int *)(this + 15904)) >> 15)
+ ((v20 * (__int64)*(int *)(this + 15900)) >> 15);
*(_DWORD *)(this + 4 * v3 + 1361420) = v21; /*0x1001712e*/
v22 = ((*(int *)(this + 4 * v4 + 1361548) * (__int64)*(int *)(this + 15928)) >> 15) /*0x10017173*/
+ ((*(int *)(this + 4 * v4 + 1361420) * (__int64)*(int *)(this + 15924)) >> 15)
+ ((v21 * (__int64)*(int *)(this + 15920)) >> 15);
*(_DWORD *)(this + 4 * v3 + 1361548) = v22; /*0x10017175*/
v23 = ((*(int *)(this + 4 * v4 + 1361676) * (__int64)*(int *)(this + 16780)) >> 15) /*0x100171ae*/
+ ((*(int *)(this + 4 * v56 + 1229836) * (__int64)*(int *)(this + 16776)) >> 15);
*(_DWORD *)(this + 4 * v3 + 1361676) = v23; /*0x100171b0*/
v75 = v23; /*0x100171b7*/
v70 = ((int)(((v22 * (__int64)*(int *)(this + 15836)) >> 15) /*0x10017227*/
+ ((v61 * (__int64)*(int *)(this + 15832)) >> 15)
+ ((*(int *)(this + 4 * v3 + 1229068) * (__int64)*(int *)(this + 15828)) >> 15)
+ ((*(int *)(this + 4 * v56 + 1097868) * (__int64)*(int *)(this + 15824)) >> 15))
* (__int64)*(int *)(this + 15840)) >> 15;
v24 = (*(int *)(this + 4 * v56 + 1097868) * (__int64)*(int *)(this + 14044)) >> 15; /*0x1001723a*/
v25 = *(int *)(this + 4 * v56 + 1229836) * (__int64)*(int *)(this + 14048); /*0x100172af*/
v26 = *(_DWORD *)(this + 4 * v3 + 1229708) + v75; /*0x100172bd*/
*(_DWORD *)(this + 4 * v3 + 46860) = (int)(((int)(((*(int *)(this + 4 * v3 + 1229580) /*0x100172c7*/
* (__int64)*(int *)(this + 15944)) >> 15)
+ ((*(int *)(this + 4 * v3 + 1229068)
* (__int64)*(int *)(this + 15940)) >> 15)
+ ((v61 * (__int64)*(int *)(this + 15936)) >> 15)
+ ((*(int *)(this + 4 * v56 + 1229836)
* (__int64)*(int *)(this + 15932)) >> 15))
* (__int64)*(int *)(this + 15948)) >> 15) >> 5;
*(_DWORD *)(this + 4 * v3 + 46476) = *(_DWORD *)(this + 4 * v3 + 45068); /*0x100172dc*/
*(_DWORD *)(this + 4 * v3 + 46604) = *(_DWORD *)(this + 4 * v3 + 45196); /*0x100172ea*/
*(_DWORD *)(this + 4 * v3 + 45580) += (int)((v25 >> 15) + v24) >> 5; /*0x100172fb*/
*(_DWORD *)(this + 4 * v3 + 45708) += v26 >> 5; /*0x10017305*/
*(_DWORD *)(this + 4 * v3 + 46732) = v70 >> 5; /*0x1001730c*/
return v70 >> 5; /*0x10017302*/
}
return result; /*0x10017313*/
}
