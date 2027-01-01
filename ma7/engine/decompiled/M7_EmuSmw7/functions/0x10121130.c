// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10121130
// address: 0x10121130
// end: 0x10121ab2
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10121130(int a1)
{
int v1; // eax
bool v2; // zf
int result; // eax
char *v4; // ebx
int v5; // esi
unsigned int v6; // edi
char *v7; // ebp
int v8; // ebx
char v9; // al
__int16 v10; // ax
__int16 v11; // ax
int v12; // esi
char *v13; // ebx
int v14; // esi
unsigned int v15; // edi
char *v16; // ebp
char v17; // al
int v18; // ebx
__int16 v19; // ax
int v20; // ecx
__int16 v21; // ax
int v22; // edi
unsigned int v23; // ecx
int v24; // esi
int v25; // eax
unsigned int i; // eax
int v27; // ecx
unsigned int j; // eax
char *v29; // ebx
int v30; // esi
int v31; // edi
char *v32; // ebp
_WORD *v33; // ebx
char v34; // cl
__int16 v35; // ax
int v36; // ecx
__int16 v37; // ax
__int16 v38; // ax
int v39; // [esp-24h] [ebp-5Ch]
int v40; // [esp+10h] [ebp-28h]
int v41; // [esp+10h] [ebp-28h]
int v42; // [esp+10h] [ebp-28h]
char *v43; // [esp+14h] [ebp-24h]
int v44; // [esp+14h] [ebp-24h]
int v45; // [esp+14h] [ebp-24h]
int v46; // [esp+18h] [ebp-20h]
char *v47; // [esp+18h] [ebp-20h]
char *v48; // [esp+18h] [ebp-20h]
int v49; // [esp+1Ch] [ebp-1Ch]
int v50; // [esp+1Ch] [ebp-1Ch]
int v51; // [esp+1Ch] [ebp-1Ch]
char v52; // [esp+20h] [ebp-18h] BYREF
char v53; // [esp+21h] [ebp-17h]
char v54; // [esp+22h] [ebp-16h] BYREF
char v55; // [esp+23h] [ebp-15h]
char v56; // [esp+28h] [ebp-10h]
char v57; // [esp+29h] [ebp-Fh]
char v58; // [esp+2Ah] [ebp-Eh]
char v59; // [esp+2Bh] [ebp-Dh]
char v60; // [esp+2Ch] [ebp-Ch]
char v61; // [esp+2Dh] [ebp-Bh]
char v62; // [esp+2Eh] [ebp-Ah]
char v63; // [esp+2Fh] [ebp-9h]
char v64; // [esp+30h] [ebp-8h]
char v65; // [esp+31h] [ebp-7h]

v1 = a1; /*0x1012113e*/
v2 = a1 == 0; /*0x10121144*/
LOWORD(a1) = 128; /*0x10121148*/
if ( v2 ) /*0x10121151*/
{
if ( dword_109D076C != 0 ) /*0x101216b4*/
{
result = sub_100FEDD0(a1: 0x2F9u, a2: 0x2F9u); /*0x101216c4*/
if ( result < 0 ) /*0x101216ce*/
return result; /*0x101216ce*/
result = sub_100FEDD0(a1: 0x2FCu, a2: 0x2FCu); /*0x101216de*/
if ( result < 0 ) /*0x101216e8*/
return result; /*0x101216e8*/
sub_100FEDD0(a1: 0x29Eu, a2: 0x2A6u); /*0x101216f8*/
v12 = sub_100FEEC0(); /*0x10121704*/
if ( v12 < 0 ) /*0x1012170b*/
goto LABEL_53; /*0x1012170b*/
v12 = sub_100FEF90(a1: 0x29Eu, a2: 0x2F6u); /*0x10121754*/
if ( v12 < 0 ) /*0x1012175b*/
goto LABEL_53; /*0x1012175b*/
result = sub_100FEA20(a1: 670, a2: (int)&unk_104DE92C, a3: 0x36u); /*0x1012176d*/
if ( result < 0 ) /*0x10121777*/
return result; /*0x10121777*/
result = sub_100FEA20(a1: 679, a2: (int)&unk_104DE968, a3: 0x1E0u); /*0x1012178c*/
if ( result < 0 ) /*0x10121796*/
return result; /*0x10121796*/
result = sub_100FEB90(a1: 679, a2: (int)&unk_104DEB48, a3: 0xA0u); /*0x101217ab*/
if ( result < 0 ) /*0x101217b5*/
return result; /*0x101217b5*/
v12 = sub_100FEF90(a1: 0, a2: 0); /*0x101217c2*/
if ( v12 < 0 ) /*0x101217c9*/
goto LABEL_53; /*0x101217c9*/
dword_109D076C = dword_109CF530; /*0x10121809*/
}
if ( dword_109D07D0 != 0 ) /*0x10121815*/
{
for ( i = 0; i < 4; ++i ) /*0x1012184d*/
{
*(&v52 + 2 * i) = 0; /*0x10121850*/
*(&v53 + 2 * i) = 0; /*0x10121854*/
}
}
else
{
v22 = dword_109D06D8; /*0x10121817*/
v23 = 0; /*0x1012181d*/
v24 = dword_109D06D8 + 4; /*0x1012181f*/
do /*0x10121849*/
{
v25 = (*(unsigned __int16 *)(v22 + 146) * *(__int16 *)(*(_DWORD *)v24 + 100)) >> 15; /*0x10121832*/
*(&v52 + 2 * v23) = (*(unsigned __int16 *)(v22 + 146) * *(__int16 *)(*(_DWORD *)v24 + 100)) >> 23; /*0x1012183a*/
*(&v53 + 2 * v23++) = v25; /*0x1012183e*/
v24 += 24; /*0x10121843*/
}
while ( v23 < 4 ); /*0x10121849*/
}
if ( dword_109D077C == 0 || dword_109D07C4 != 0 ) /*0x1012186c*/
{
v56 = 0; /*0x101218a5*/
v57 = 0; /*0x101218a9*/
v58 = 0; /*0x101218ad*/
v59 = 0; /*0x101218b1*/
}
else
{
if ( dword_109D0760 == 0x10000 ) /*0x1012187a*/
LOWORD(v27) = 0x7FFF; /*0x1012187c*/
else
v27 = dword_109D0760 >> 1; /*0x10121883*/
for ( j = 4; j < 6; ++j ) /*0x10121885*/
{
*(&v52 + 2 * j) = BYTE1(v27); /*0x10121895*/
*(&v53 + 2 * j) = v27; /*0x10121899*/
}
}
v60 = 0; /*0x101218c1*/
v61 = 0; /*0x101218c5*/
v62 = 0; /*0x101218c9*/
v63 = 0; /*0x101218cd*/
v64 = 0; /*0x101218d1*/
v65 = 0; /*0x101218d5*/
result = sub_100FEB90(a1: 670, a2: (int)&v52, a3: 0x12u); /*0x101218d9*/
if ( result >= 0 ) /*0x101218e3*/
{
result = sub_100FEB90(a1: 761, a2: (int)&a1, a3: 2u); /*0x101218f5*/
if ( result >= 0 ) /*0x101218ff*/
{
result = sub_100FEB90(a1: 764, a2: (int)&a1, a3: 2u); /*0x10121911*/
v51 = result; /*0x1012191b*/
if ( result >= 0 ) /*0x1012191f*/
{
if ( dword_109D07D0 == 0 ) /*0x1012192b*/
{
v42 = 0; /*0x10121931*/
v29 = (char *)&unk_109D0848; /*0x10121935*/
v30 = 0; /*0x1012193a*/
v31 = 655; /*0x1012193c*/
v32 = (char *)&unk_109CFD64; /*0x10121941*/
v48 = (char *)&unk_109D0848; /*0x10121946*/
v45 = 4; /*0x1012194a*/
do /*0x10121a97*/
{
if ( sub_10272F90(a1: v29) == 4 && sub_1020E6D0(a1: v29) != 0 ) /*0x1012196f*/
{
v33 = *(_WORD **)(v42 + dword_109D06D8 + 4); /*0x1012197e*/
v34 = *v32; /*0x10121987*/
v52 = v32[1]; /*0x1012198a*/
v54 = v52; /*0x1012198e*/
v53 = v34; /*0x101219a1*/
v55 = v34; /*0x101219a5*/
sub_100FEB90(a1: 643 - v30, a2: (int)&v52, a3: 2u); /*0x101219a9*/
sub_100FEB90(a1: 650 - v30, a2: (int)&v54, a3: 2u); /*0x101219bd*/
v35 = 16 * v33[23]; /*0x101219c8*/
v53 = 16 * *((_BYTE *)v33 + 46); /*0x101219cc*/
v52 = HIBYTE(v35); /*0x101219d9*/
v36 = dword_1077C850[2 * v30]; /*0x101219e1*/
v37 = 16 * v33[48]; /*0x101219e8*/
v55 = 16 * *((_BYTE *)v33 + 96); /*0x101219ec*/
v54 = HIBYTE(v37); /*0x101219fb*/
sub_100FEB90(a1: v36, a2: (int)&v52, a3: 2u); /*0x101219ff*/
sub_100FEB90(a1: dword_1077C854[2 * v30], a2: (int)&v54, a3: 2u); /*0x10121a13*/
v38 = (__int16)v33[24] >> 1; /*0x10121a1e*/
v52 = HIBYTE(v38); /*0x10121a35*/
v53 = v38; /*0x10121a35*/
sub_100FEB90(a1: v31 - 1, a2: (int)&v52, a3: 2u); /*0x10121a39*/
sub_100FEB90(a1: v31, a2: (int)&v52, a3: 2u); /*0x10121a46*/
sub_100FEB90(a1: v31 + 7, a2: (int)&v52, a3: 2u); /*0x10121a59*/
sub_100FEB90(a1: v31 + 8, a2: (int)&v52, a3: 2u); /*0x10121a69*/
v29 = v48; /*0x10121a71*/
}
v42 += 24; /*0x10121a75*/
v29 += 176; /*0x10121a7e*/
++v30; /*0x10121a84*/
v32 += 472; /*0x10121a85*/
v31 += 2; /*0x10121a8b*/
v2 = v45 == 1; /*0x10121a8e*/
v48 = v29; /*0x10121a8f*/
--v45; /*0x10121a93*/
}
while ( !v2 ); /*0x10121a97*/
}
return v51; /*0x10121a9d*/
}
}
}
}
else
{
if ( v1 != 4 ) /*0x1012115a*/
{
if ( v1 != 0xFFFF ) /*0x10121165*/
return -2; /*0x10121171*/
result = sub_100FEDD0(a1: 0x2F9u, a2: 0x2F9u); /*0x1012118e*/
if ( result >= 0 ) /*0x10121198*/
{
result = sub_100FEDD0(a1: 0x2FCu, a2: 0x2FCu); /*0x101211a8*/
if ( result >= 0 ) /*0x101211b2*/
{
sub_100062D0(dwMilliseconds: 7u); /*0x101211ba*/
result = sub_100FEF90(a1: 0x29Eu, a2: 0x2F6u); /*0x101211c9*/
if ( result >= 0 ) /*0x101211d3*/
{
result = sub_100FEA20(a1: 670, a2: (int)&unk_104E00B8, a3: 0xCu); /*0x101211e5*/
if ( result >= 0 ) /*0x101211ef*/
{
result = sub_100FECA0(a1: 0x2A0u, a2: 0x2F6u); /*0x101211ff*/
if ( result >= 0 ) /*0x10121209*/
{
result = sub_100FEF90(a1: 0, a2: 0); /*0x10121211*/
v49 = result; /*0x1012121b*/
if ( result >= 0 ) /*0x1012121f*/
{
sub_100FEB90(a1: 761, a2: (int)&a1, a3: 2u); /*0x10121231*/
sub_100FEB90(a1: 764, a2: (int)&a1, a3: 2u); /*0x10121242*/
if ( dword_109D07D0 == 0 ) /*0x10121251*/
{
v40 = 0; /*0x10121257*/
v4 = (char *)&unk_109D0848; /*0x1012125b*/
v5 = 0; /*0x10121260*/
v6 = 654; /*0x10121262*/
v7 = (char *)&unk_109CFD60; /*0x10121267*/
v43 = (char *)&unk_109D0848; /*0x1012126c*/
v46 = 4; /*0x10121270*/
do /*0x1012137f*/
{
if ( sub_10272F90(a1: v4) == 4 && sub_1020E6D0(a1: v4) != 0 ) /*0x10121295*/
{
v8 = *(_DWORD *)(v40 + dword_109D06D8 + 4); /*0x101212a5*/
v9 = v7[1]; /*0x101212ac*/
v53 = *v7; /*0x101212b1*/
v55 = v53; /*0x101212b5*/
v52 = v9; /*0x101212c8*/
v54 = v9; /*0x101212cc*/
sub_100FEB90(a1: 643 - v5, a2: (int)&v52, a3: 2u); /*0x101212d0*/
sub_100FEB90(a1: 650 - v5, a2: (int)&v54, a3: 2u); /*0x101212e4*/
v10 = 16 * *(_WORD *)(v8 + 46); /*0x101212ef*/
v53 = 16 * *(_BYTE *)(v8 + 46); /*0x101212f3*/
v52 = HIBYTE(v10); /*0x10121300*/
v11 = 16 * *(_WORD *)(v8 + 96); /*0x10121308*/
v55 = 16 * *(_BYTE *)(v8 + 96); /*0x10121310*/
v39 = dword_1077C850[2 * v5]; /*0x10121321*/
v54 = HIBYTE(v11); /*0x10121322*/
sub_100FEB90(a1: v39, a2: (int)&v52, a3: 2u); /*0x10121326*/
sub_100FEB90(a1: dword_1077C854[2 * v5], a2: (int)&v54, a3: 2u); /*0x1012133a*/
sub_100FEDD0(a1: v6, a2: v6 + 1); /*0x10121344*/
sub_100FEDD0(a1: v6 + 8, a2: v6 + 9); /*0x10121351*/
v4 = v43; /*0x10121356*/
}
v40 += 24; /*0x1012135d*/
v4 += 176; /*0x10121366*/
++v5; /*0x1012136c*/
v7 += 472; /*0x1012136d*/
v6 += 2; /*0x10121373*/
v2 = v46 == 1; /*0x10121376*/
v43 = v4; /*0x10121377*/
--v46; /*0x1012137b*/
}
while ( !v2 ); /*0x1012137f*/
}
dword_109D076C = dword_109CF530; /*0x1012138d*/
return v49; /*0x10121392*/
}
}
}
}
}
}
return result; /*0x10121183*/
}
result = sub_100FEDD0(a1: 0x2F9u, a2: 0x2F9u); /*0x101213ae*/
if ( result < 0 ) /*0x101213b8*/
return result; /*0x101213b8*/
result = sub_100FEDD0(a1: 0x2FCu, a2: 0x2FCu); /*0x101213c8*/
if ( result < 0 ) /*0x101213d2*/
return result; /*0x101213d2*/
sub_100062D0(dwMilliseconds: 6u); /*0x101213da*/
v12 = sub_100FEF90(a1: 0x29Eu, a2: 0x2F6u); /*0x101213ee*/
if ( v12 < 0 ) /*0x101213f5*/
{
LABEL_53:
sub_100FEB90(a1: 761, a2: (int)&a1, a3: 2u); /*0x1012170d*/
sub_100FEB90(a1: 764, a2: (int)&a1, a3: 2u); /*0x1012172a*/
return v12; /*0x10121744*/
}
if ( (_BYTE)dword_109D0770 != 0 ) /*0x1012143a*/
{
if ( dword_109D0774 != 0 ) /*0x101214a4*/
result = sub_100FEA20(a1: 670, a2: (int)&unk_104DE658, a3: 0x216u); /*0x101214b7*/
else
result = sub_100FEA20(a1: 670, a2: (int)&unk_104DE440, a3: 0x216u); /*0x101214ab*/
if ( result < 0 ) /*0x101214c1*/
return result; /*0x101214c1*/
if ( BYTE1(dword_109D0770) != 0 ) /*0x101214d0*/
{
if ( BYTE1(dword_109D0770) == 2 ) /*0x101214d5*/
result = sub_100FEB90(a1: 670, a2: (int)byte_109DA728, a3: 0xB2u); /*0x101214e1*/
}
else
{
result = sub_100FEB90(a1: 670, a2: (int)&unk_104DCD60, a3: 0xB2u); /*0x101214f2*/
}
if ( result < 0 ) /*0x101214fc*/
return result; /*0x101214fc*/
}
else
{
result = sub_100FEA20(a1: 670, a2: (int)&unk_104DE228, a3: 0x216u); /*0x10121446*/
if ( result < 0 ) /*0x10121450*/
return result; /*0x10121450*/
if ( BYTE1(dword_109D0770) != 0 ) /*0x1012145f*/
{
if ( BYTE1(dword_109D0770) == 2 ) /*0x10121464*/
result = sub_100FEB90(a1: 670, a2: (int)byte_109DA728, a3: 0xB2u); /*0x10121470*/
}
else
{
result = sub_100FEB90(a1: 670, a2: (int)&unk_104DEBE8, a3: 0xB2u); /*0x10121481*/
}
if ( result < 0 ) /*0x1012148b*/
return result; /*0x1012148b*/
}
v12 = sub_100FEF90(a1: 0, a2: 0); /*0x1012150c*/
if ( v12 < 0 ) /*0x10121512*/
goto LABEL_53; /*0x10121512*/
result = sub_100FEB90(a1: 761, a2: (int)&a1, a3: 2u); /*0x10121522*/
if ( result >= 0 ) /*0x1012152c*/
{
result = sub_100FEB90(a1: 764, a2: (int)&a1, a3: 2u); /*0x1012153e*/
v50 = result; /*0x10121548*/
if ( result >= 0 ) /*0x1012154c*/
{
if ( dword_109D07D0 == 0 ) /*0x10121558*/
{
v41 = 0; /*0x1012155e*/
v13 = (char *)&unk_109D0848; /*0x10121562*/
v14 = 0; /*0x10121567*/
v15 = 654; /*0x10121569*/
v16 = (char *)&unk_109CFD62; /*0x1012156e*/
v47 = (char *)&unk_109D0848; /*0x10121573*/
v44 = 4; /*0x10121577*/
do /*0x10121687*/
{
if ( sub_10272F90(a1: v13) == 4 && sub_1020E6D0(a1: v13) != 0 ) /*0x1012159d*/
{
v17 = v16[1]; /*0x101215a9*/
v18 = *(_DWORD *)(v41 + dword_109D06D8 + 4); /*0x101215b2*/
v53 = *v16; /*0x101215b9*/
v55 = v53; /*0x101215bd*/
v52 = v17; /*0x101215c1*/
v54 = v17; /*0x101215c5*/
sub_100FEB90(a1: 643 - v14, a2: (int)&v52, a3: 2u); /*0x101215d8*/
sub_100FEB90(a1: 650 - v14, a2: (int)&v54, a3: 2u); /*0x101215ec*/
v19 = 16 * *(_WORD *)(v18 + 46); /*0x101215f7*/
v53 = 16 * *(_BYTE *)(v18 + 46); /*0x101215fb*/
v52 = HIBYTE(v19); /*0x10121608*/
v20 = dword_1077C850[2 * v14]; /*0x10121610*/
v21 = 16 * *(_WORD *)(v18 + 96); /*0x10121617*/
v55 = 16 * *(_BYTE *)(v18 + 96); /*0x1012161b*/
v54 = HIBYTE(v21); /*0x1012162a*/
sub_100FEB90(a1: v20, a2: (int)&v52, a3: 2u); /*0x1012162e*/
sub_100FEB90(a1: dword_1077C854[2 * v14], a2: (int)&v54, a3: 2u); /*0x10121642*/
sub_100FEDD0(a1: v15, a2: v15 + 1); /*0x1012164c*/
sub_100FEDD0(a1: v15 + 8, a2: v15 + 9); /*0x10121659*/
v13 = v47; /*0x1012165e*/
}
v41 += 24; /*0x10121665*/
v13 += 176; /*0x1012166e*/
++v14; /*0x10121674*/
v16 += 472; /*0x10121675*/
v15 += 2; /*0x1012167b*/
v2 = v44 == 1; /*0x1012167e*/
v47 = v13; /*0x1012167f*/
--v44; /*0x10121683*/
}
while ( !v2 ); /*0x10121687*/
}
dword_109D076C = dword_109CF530; /*0x1012169a*/
return v50; /*0x10121693*/
}
}
}
return result; /*0x10121167*/
}
