// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101FB740
// address: 0x101fb740
// end: 0x101fce2e
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101FB740(int a1, int a2, unsigned int a3, int *a4)
{
char *v4; // edi
unsigned int v5; // eax
int result; // eax
int v7; // edx
int v8; // ecx
int *v9; // eax
int v10; // edx
int v11; // ecx
int v12; // edx
int v13; // eax
int v14; // edx
int v15; // ecx
int v16; // edx
int v17; // ecx
int v18; // edx
int v19; // ecx
int v20; // edx
int v21; // ecx
int v22; // edx
int v23; // ecx
int v24; // edx
int v25; // ecx
unsigned int v26; // esi
int v27; // eax
int v28; // esi
unsigned int v29; // edx
int v30; // eax
char *v31; // ebx
int v32; // edi
int *v33; // eax
int v34; // edx
int *v35; // eax
int *v36; // eax
int v37; // ebx
unsigned int v38; // eax
int v39; // eax
__int16 *v40; // esi
__int16 v41; // bx
__int16 v42; // ax
__int16 v43; // ax
int v44; // ecx
__int16 v45; // ax
__int16 v46; // ax
int v47; // eax
__int16 v48; // ax
__int16 v49; // ax
__int16 v50; // ax
int v51; // ecx
int v52; // esi
int v53; // esi
int v54; // eax
_WORD *v55; // eax
int v56; // edi
char v57; // bl
bool v58; // zf
char v59; // bl
int v60; // edi
unsigned int v61; // ecx
int v62; // esi
int v63; // eax
int v64; // edi
unsigned int i; // esi
unsigned int v66; // eax
BOOL v67; // eax
__int16 v68; // [esp-4h] [ebp-3Ch]
__int16 v69; // [esp-4h] [ebp-3Ch]
__int16 v70; // [esp-4h] [ebp-3Ch]
__int16 v71; // [esp-4h] [ebp-3Ch]
__int16 v72; // [esp-4h] [ebp-3Ch]
__int16 v73; // [esp-4h] [ebp-3Ch]
int v74; // [esp+10h] [ebp-28h]
int v75; // [esp+10h] [ebp-28h]
int v76; // [esp+10h] [ebp-28h]
_BYTE v77[4]; // [esp+14h] [ebp-24h] BYREF
__int64 v78; // [esp+18h] [ebp-20h] BYREF
int v79; // [esp+20h] [ebp-18h]
int v80; // [esp+24h] [ebp-14h]
_BYTE v81[12]; // [esp+28h] [ebp-10h] BYREF
int v82; // [esp+3Ch] [ebp+4h]

v77[0] = -1; /*0x101fb758*/
v77[1] = -1; /*0x101fb75d*/
v74 = 0; /*0x101fb762*/
if ( a1 != 0 )
{
if ( a1 == 1 )
{
switch ( a2 )
{
case 128:
v4 = (char *)&unk_10A6B3D0 + 176 * a3; /*0x101fb796*/
sub_10136D10(a1: (int)v4); /*0x101fb79d*/
sub_1020E710(a1: v4, a2: 4); /*0x101fb7a5*/
v5 = sub_1020E6D0(a1: v4); /*0x101fb7ab*/
sub_101F7A20(a1: v5, a2: a3); /*0x101fb7b5*/
return 0; /*0x101fb7ce*/
case 129:
if ( (unsigned int)*a4 >= 0x1000000 ) /*0x101fb7da*/
return -2; /*0x101fb7da*/
sub_1020E670(a1: (char *)&unk_10A6B3D0 + 176 * a3, a2: *a4); /*0x101fb7f2*/
return 0; /*0x101fb80e*/
case 130:
if ( *a4 > 0x7FFFFF ) /*0x101fb81b*/
return -2; /*0x101fb81b*/
v7 = a4[1]; /*0x101fb81d*/
if ( v7 > 0x7FFFFF ) /*0x101fb826*/
return -2; /*0x101fb826*/
v8 = a4[2]; /*0x101fb828*/
if ( v8 > 0x7FFFFF || *a4 < -8388607 || v7 < -8388607 || v8 < -8388607 ) /*0x101fb849*/
return -2; /*0x101fb849*/
sub_10272EC0(a1: (char *)&unk_10A6B3D0 + 176 * a3, a2: a4); /*0x101fb85c*/
return 0; /*0x101fb878*/
case 131:
case 133:
case 135:
v9 = (int *)sub_101369D0(a1: (int)&unk_10A6B3D0 + 176 * a3); /*0x101fb8a7*/
goto LABEL_16; /*0x101fb8a7*/
case 132:
if ( *a4 > 0x7FFFFF ) /*0x101fb8e4*/
return -2; /*0x101fb8e4*/
v10 = a4[1]; /*0x101fb8e6*/
if ( v10 > 0x7FFFFF ) /*0x101fb8ef*/
return -2; /*0x101fb8ef*/
v11 = a4[2]; /*0x101fb8f1*/
if ( v11 > 0x7FFFFF || *a4 < -8388607 || v10 < -8388607 || v11 < -8388607 ) /*0x101fb91e*/
return -2; /*0x101fb91e*/
sub_1019DB70(a1: (int)&unk_10A6B3D0 + 176 * a3, a2: a4); /*0x101fb936*/
return 0; /*0x101fb952*/
case 134:
if ( *a4 > 180 ) /*0x101fb97a*/
return -2; /*0x101fb97a*/
v12 = a4[1]; /*0x101fb980*/
if ( v12 > 90 ) /*0x101fb986*/
return -2; /*0x101fb986*/
v13 = a4[2]; /*0x101fb98c*/
if ( v13 > 0x7FFFFF || *a4 < -180 || v12 < -90 || v13 < 0 ) /*0x101fb9b1*/
return -2; /*0x101fb9b1*/
sub_100CF500(a1: (int)&unk_10A6B3D0 + 176 * a3, a2: a4); /*0x101fb9c9*/
return 0; /*0x101fb9e5*/
case 136:
if ( *a4 > 0x7FFFFF ) /*0x101fba0d*/
return -2; /*0x101fba0d*/
v14 = a4[1]; /*0x101fba13*/
if ( v14 > 0x7FFFFF ) /*0x101fba1c*/
return -2; /*0x101fba1c*/
v15 = a4[2]; /*0x101fba22*/
if ( v15 > 0x7FFFFF || *a4 < -8388607 || v14 < -8388607 || v15 < -8388607 ) /*0x101fba4f*/
return -2; /*0x101fba4f*/
sub_100685E0(a1: (_DWORD *)&unk_10A6B3D0 + 44 * a3, a2: a4); /*0x101fba67*/
return 0; /*0x101fba83*/
case 137:
v9 = (int *)sub_101369E0(a1: (int)&unk_10A6B3D0 + 176 * a3); /*0x101fba95*/
goto LABEL_16; /*0x101fba9a*/
case 138:
if ( *a4 > 0x7FFFFF ) /*0x101fbaab*/
return -2; /*0x101fbaab*/
v16 = a4[1]; /*0x101fbab1*/
if ( v16 > 0x7FFFFF ) /*0x101fbaba*/
return -2; /*0x101fbaba*/
v17 = a4[2]; /*0x101fbac0*/
if ( v17 > 0x7FFFFF || *a4 < -8388607 || v16 < -8388607 || v17 < -8388607 ) /*0x101fbaed*/
return -2; /*0x101fbaed*/
sub_1019DBB0(a1: (int)&unk_10A6B3D0 + 176 * a3, a2: a4); /*0x101fbb05*/
return 0; /*0x101fbb21*/
case 139:
v9 = (int *)sub_10068610(a1: (int)&unk_10A6B3D0 + 176 * a3); /*0x101fbb33*/
goto LABEL_16; /*0x101fbb38*/
case 140:
if ( (unsigned int)*a4 > 0x168 || (unsigned int)a4[1] > 0x168 ) /*0x101fbb57*/
return -2; /*0x101fbb57*/
sub_10272F00(a1: (char *)&unk_10A6B3D0 + 176 * a3, a2: *a4, a3: a4[1]); /*0x101fbb70*/
goto LABEL_257; /*0x101fbb75*/
case 141:
sub_101369F0(a1: (int)&unk_10A6B3D0 + 176 * a3, a2: a4, a3: a4 + 1); /*0x101fbb93*/
goto LABEL_257; /*0x101fbb98*/
case 142:
if ( *a4 > 0 || *a4 < -10000 ) /*0x101fbbb0*/
return -2; /*0x101fbbb0*/
sub_10136A10(a1: (int)&unk_10A6B3D0 + 176 * a3, a2: *a4); /*0x101fbbc8*/
return 0; /*0x101fbbe4*/
case 143:
*a4 = sub_1020E690(a1: (char *)&unk_10A6B3D0 + 176 * a3); /*0x101fbc04*/
return 0; /*0x101fbc17*/
case 144:
if ( (unsigned int)*a4 > 0x7FFFFF ) /*0x101fbc23*/
return -2; /*0x101fbc23*/
sub_10136A30(a1: (int)&unk_10A6B3D0 + 176 * a3, a2: *a4); /*0x101fbc3a*/
return 0; /*0x101fbc56*/
case 145:
*a4 = sub_10272F30(a1: (char *)&unk_10A6B3D0 + 176 * a3); /*0x101fbc77*/
return 0; /*0x101fbc8a*/
case 146:
if ( (unsigned int)*a4 > 0x7FFFFF ) /*0x101fbc96*/
return -2; /*0x101fbc96*/
sub_1020E6A0(a1: (char *)&unk_10A6B3D0 + 176 * a3, a2: *a4); /*0x101fbcae*/
return 0; /*0x101fbcca*/
case 147:
*a4 = sub_10272F40(a1: (char *)&unk_10A6B3D0 + 176 * a3); /*0x101fbceb*/
return 0; /*0x101fbcfe*/
case 148:
if ( (unsigned int)*a4 > 0xA0000 || (unsigned int)a4[1] > 1 ) /*0x101fbd14*/
return -2; /*0x101fbd14*/
sub_100CF540(a1: (int)&unk_10A6B3D0 + 176 * a3, a2: *a4); /*0x101fbd2c*/
sub_10136A60(a1: (int)&unk_10A6B3D0 + 176 * a3, a2: a4[1]); /*0x101fbd36*/
return 0; /*0x101fbd52*/
case 149:
*a4 = sub_10136A50(a1: (int)&unk_10A6B3D0 + 176 * a3); /*0x101fbd6e*/
a4[1] = sub_1020E6C0(a1: (char *)&unk_10A6B3D0 + 176 * a3); /*0x101fbd78*/
return 0; /*0x101fbd8f*/
case 150:
if ( *a4 > 0x7FFFFF ) /*0x101fbd9c*/
return -2; /*0x101fbd9c*/
v18 = a4[1]; /*0x101fbda2*/
if ( v18 > 0x7FFFFF ) /*0x101fbdab*/
return -2; /*0x101fbdab*/
v19 = a4[2]; /*0x101fbdb1*/
if ( v19 > 0x7FFFFF || *a4 < -8388607 || v18 < -8388607 || v19 < -8388607 ) /*0x101fbdde*/
return -2; /*0x101fbdde*/
sub_10136B10(a1: (_DWORD *)&unk_10A6B3D0 + 44 * a3, a2: a4); /*0x101fbdf5*/
return 0; /*0x101fbe11*/
case 151:
v9 = (int *)sub_100CF570(a1: (int)&unk_10A6B3D0 + 176 * a3); /*0x101fbe23*/
goto LABEL_16; /*0x101fbe28*/
case 152:
if ( *a4 > 0x7FFFFF ) /*0x101fbe39*/
return -2; /*0x101fbe39*/
v20 = a4[1]; /*0x101fbe3f*/
if ( v20 > 0x7FFFFF ) /*0x101fbe48*/
return -2; /*0x101fbe48*/
v21 = a4[2]; /*0x101fbe4e*/
if ( v21 > 0x7FFFFF || *a4 < -8388607 || v20 < -8388607 || v21 < -8388607 ) /*0x101fbe7b*/
return -2; /*0x101fbe7b*/
sub_1019DBF0(a1: (_DWORD *)&unk_10A6B3D0 + 44 * a3, a2: a4); /*0x101fbe93*/
return 0; /*0x101fbeaf*/
case 153:
v9 = (int *)sub_10136B40(a1: (int)&unk_10A6B3D0 + 176 * a3); /*0x101fbec1*/
goto LABEL_16; /*0x101fbec6*/
case 154:
if ( *a4 > 0x7FFFFF ) /*0x101fbed7*/
return -2; /*0x101fbed7*/
v22 = a4[1]; /*0x101fbedd*/
if ( v22 > 0x7FFFFF ) /*0x101fbee6*/
return -2; /*0x101fbee6*/
v23 = a4[2]; /*0x101fbeec*/
if ( v23 > 0x7FFFFF || *a4 < -8388607 || v22 < -8388607 || v23 < -8388607 ) /*0x101fbf19*/
return -2; /*0x101fbf19*/
sub_10136B50(a1: (int)&unk_10A6B3D0 + 176 * a3, a2: a4); /*0x101fbf31*/
return 0; /*0x101fbf4d*/
case 155:
v9 = (int *)sub_10136B90(a1: (int)&unk_10A6B3D0 + 176 * a3); /*0x101fbf5f*/
goto LABEL_16; /*0x101fbf64*/
case 156:
if ( *a4 > 0x7FFFFF ) /*0x101fbf75*/
return -2; /*0x101fbf75*/
v24 = a4[1]; /*0x101fbf7b*/
if ( v24 > 0x7FFFFF ) /*0x101fbf84*/
return -2; /*0x101fbf84*/
v25 = a4[2]; /*0x101fbf8a*/
if ( v25 > 0x7FFFFF || *a4 < -8388607 || v24 < -8388607 || v25 < -8388607 ) /*0x101fbfb7*/
return -2; /*0x101fbfb7*/
sub_10272F50(a1: (char *)&unk_10A6B3D0 + 176 * a3, a2: a4); /*0x101fbfcf*/
return 0; /*0x101fbfeb*/
case 157:
v9 = (int *)sub_10136BA0(a1: (int)&unk_10A6B3D0 + 176 * a3); /*0x101fbffd*/
LABEL_16:
*a4 = *v9; /*0x101fb8ac*/
a4[1] = v9[1]; /*0x101fb8bc*/
a4[2] = v9[2]; /*0x101fb8c3*/
return 0; /*0x101fb8d7*/
case 158:
v26 = *a4; /*0x101fc015*/
v27 = sub_10136B00(a1: (int)&unk_10A6B3D0 + 176 * a3); /*0x101fc01e*/
v78 = *(_QWORD *)v27; /*0x101fc025*/
v79 = *(_DWORD *)(v27 + 8); /*0x101fc039*/
if ( v26 > 0xF ) /*0x101fc03d*/
return -2; /*0x101fc03d*/
v28 = v26 & 4; /*0x101fc055*/
if ( v28 != 0 && (unsigned int)a4[3] > 0x64 ) /*0x101fc05e*/
v74 = -2; /*0x101fc060*/
if ( v28 != 0 ) /*0x101fc06a*/
{
v29 = (a4[3] << 15) / 0x64u; /*0x101fc080*/
LODWORD(v78) = v78 | 4; /*0x101fc089*/
if ( v29 == 0x8000 ) /*0x101fc08d*/
LOWORD(v29) = 0x7FFF; /*0x101fc08f*/
LOWORD(v79) = v29; /*0x101fc094*/
}
if ( v74 != 0 ) /*0x101fc09d*/
goto LABEL_257; /*0x101fc09d*/
sub_1020E6E0(a1: (char *)&unk_10A6B3D0 + 176 * a3, a2: &v78); /*0x101fc0a9*/
result = 0; /*0x101fc0ae*/
break; /*0x101fc0c5*/
case 159:
v30 = sub_10136B00(a1: (int)&unk_10A6B3D0 + 176 * a3); /*0x101fc0d6*/
*a4 = 0; /*0x101fc0df*/
a4[1] = (100 * (unsigned int)*(unsigned __int16 *)(v30 + 4) + 0x4000) >> 15; /*0x101fc0f1*/
a4[3] = (100 * (unsigned int)*(unsigned __int16 *)(v30 + 8) + 0x4000) >> 15; /*0x101fc107*/
a4[2] = *(__int16 *)(v30 + 6); /*0x101fc10f*/
a4[4] = *(__int16 *)(v30 + 10); /*0x101fc118*/
return 0; /*0x101fc12c*/
case 160:
if ( dword_10A6B358 != 0 || (unsigned int)*a4 > 3 ) /*0x101fc142*/
return -2; /*0x101fc142*/
sub_101F7A20(a1: *a4, a2: a3); /*0x101fc14c*/
return 0; /*0x101fc165*/
case 161:
*a4 = dword_10A6B32C[a3]; /*0x101fc178*/
return 0; /*0x101fc18b*/
case 162:
return sub_101F7AC0(a1: a4, a2: (_DWORD *)&unk_10A6B3D0 + 44 * a3, a3); /*0x101fc1bd*/
case 163:
v31 = (char *)&unk_10A6B3D0 + 176 * a3; /*0x101fc1ca*/
v32 = sub_100CF560(a1: (int)v31); /*0x101fc1d7*/
v33 = (int *)sub_10068610(a1: (int)v31); /*0x101fc1d9*/
*a4 = 0; /*0x101fc1e2*/
a4[1] = *(unsigned __int16 *)(v32 + 10); /*0x101fc1ec*/
a4[2] = *(_DWORD *)(v32 + 12); /*0x101fc1f2*/
a4[3] = *(_DWORD *)(v32 + 16); /*0x101fc1f8*/
a4[4] = *(_DWORD *)(v32 + 20); /*0x101fc1fe*/
a4[5] = *(_DWORD *)(v32 + 24); /*0x101fc204*/
a4[6] = *(_DWORD *)(v32 + 28); /*0x101fc20a*/
a4[7] = *(_DWORD *)(v32 + 32); /*0x101fc210*/
a4[8] = *(_DWORD *)(v32 + 36); /*0x101fc216*/
a4[9] = *v33; /*0x101fc21b*/
a4[10] = v33[1]; /*0x101fc221*/
a4[11] = v33[2]; /*0x101fc227*/
a4[12] = *(unsigned __int16 *)(v32 + 46); /*0x101fc22e*/
a4[13] = *(unsigned __int16 *)(v32 + 48); /*0x101fc235*/
a4[14] = *(__int16 *)(v32 + 50); /*0x101fc23c*/
a4[15] = *(_DWORD *)(v32 + 52); /*0x101fc242*/
a4[16] = *(_DWORD *)(v32 + 56); /*0x101fc248*/
v34 = dword_10A6B32C[a3]; /*0x101fc24f*/
a4[17] = 32 * *(unsigned __int16 *)(v32 + 68); /*0x101fc259*/
a4[18] = *(_DWORD *)(v32 + 72); /*0x101fc25f*/
a4[19] = v34; /*0x101fc262*/
a4[20] = *(_DWORD *)(v32 + 84); /*0x101fc268*/
a4[21] = *(_DWORD *)(v32 + 88); /*0x101fc26e*/
a4[22] = *(_DWORD *)(v32 + 92); /*0x101fc275*/
v35 = (int *)sub_10136B90(a1: (int)v31); /*0x101fc278*/
a4[23] = *v35; /*0x101fc27f*/
a4[24] = v35[1]; /*0x101fc285*/
a4[25] = v35[2]; /*0x101fc28c*/
v36 = (int *)sub_10136BA0(a1: (int)v31); /*0x101fc28f*/
a4[26] = *v36; /*0x101fc296*/
a4[27] = v36[1]; /*0x101fc29c*/
a4[28] = v36[2]; /*0x101fc2a2*/
a4[29] = 0; /*0x101fc2a5*/
a4[30] = (100 * (unsigned int)*(unsigned __int16 *)(v32 + 124) + 0x4000) >> 15; /*0x101fc2bf*/
a4[31] = *(__int16 *)(v32 + 126); /*0x101fc2c6*/
a4[32] = (100 * (unsigned int)*(unsigned __int16 *)(v32 + 128) + 0x4000) >> 15; /*0x101fc2db*/
a4[33] = *(__int16 *)(v32 + 130); /*0x101fc2ed*/
return 0; /*0x101fc302*/
case 164:
sub_1019DB10(a1: (_DWORD *)&unk_10A6B3D0 + 44 * a3); /*0x101fc316*/
v37 = *(_DWORD *)(472 * a3 + dword_10A6A0FC + 1556); /*0x101fc329*/
sub_101F79A0(a1: dword_10A6A0FC, a2: a3); /*0x101fc333*/
if ( dword_10A6B358 == 0 )
{
if ( dword_10A6B33C[a3] == 3 ) /*0x101fc34c*/
{
v37 |= 0xC000Cu; /*0x101fc34e*/
dword_10A6B33C[a3] = 0; /*0x101fc354*/
}
if ( (v37 & 0x14) != 0 || (v37 & 0x348000) != 0 ) /*0x101fc366*/
v74 = sub_101FA390(a1: a3); /*0x101fc36d*/
if ( (v37 & 0xC000C) != 0 )
{
dword_10A6B30C[a3] = dword_10A6B32C[a3] == 2 ? 0x4000 : *(__int16 *)(dword_10A6B260 + 24 * a3 + 8);
v38 = dword_10A6B31C[a3]; /*0x101fc3a5*/
if ( v38 != 255 ) /*0x101fc3b1*/
sub_101C2AE0(a1: v38, a2: (unsigned int)dword_10A6B30C[a3] >> 4); /*0x101fc3bf*/
}
if ( (v37 & 0xE0) != 0 || (v37 & 0x5800) != 0 ) /*0x101fc3cf*/
sub_101FA5F0(a1: a3); /*0x101fc3d1*/
if ( (v37 & 0x400000) != 0 ) /*0x101fc3dc*/
sub_101F9410(a1: a3); /*0x101fc3e4*/
}
goto LABEL_256; /*0x101fc3e9*/
case 165:
sub_1020E710(a1: (char *)&unk_10A6B3D0 + 176 * a3, a2: 5); /*0x101fc402*/
v75 = sub_101FB530(a1: a3, a2: 0); /*0x101fc417*/
sub_101CD4C0(a1: 0, a2: (int)v77, a3: 2u); /*0x101fc41b*/
return v75; /*0x101fc437*/
case 166:
sub_1020E710(a1: (char *)&unk_10A6B3D0 + 176 * a3, a2: 4); /*0x101fc44d*/
v76 = sub_101FB530(a1: a3, a2: 1); /*0x101fc45b*/
sub_101CD4C0(a1: 0, a2: (int)v77, a3: 2u); /*0x101fc467*/
return v76; /*0x101fc483*/
case 176:
v39 = *(_DWORD *)(472 * a3 + dword_10A6A0FC + 1928); /*0x101fc494*/
v40 = (__int16 *)(472 * a3 + dword_10A6A0FC); /*0x101fc49d*/
if ( v39 != 0 ) /*0x101fc4a0*/
{
v42 = sub_1019F820(a1: v39, a2: v40[966]); /*0x101fc4b1*/
v41 = sub_100D0F70(a1: v42, a2: v40[967]); /*0x101fc4c9*/
}
else
{
v41 = 0; /*0x101fc4a2*/
}
if ( sub_100D0FA0(a1: *((_DWORD *)v40 + 484)) > 0x7FFF || sub_100D0FA0(a1: *((_DWORD *)v40 + 487)) > 0x7FFF ) /*0x101fc4fc*/
{
v69 = sub_100D0F70(a1: *((int *)v40 + 487) >> 8, a2: 0x4000 - v41); /*0x101fc548*/
v45 = sub_100D0F70(a1: *((int *)v40 + 484) >> 8, a2: v41); /*0x101fc554*/
v44 = (__int16)sub_10274D10(a1: v45, a2: v69) << 9; /*0x101fc568*/
}
else
{
v68 = sub_100D0F70(a1: v40[974], a2: 0x4000 - v41); /*0x101fc511*/
v43 = sub_100D0F70(a1: v40[968], a2: v41); /*0x101fc51d*/
v44 = 2 * (__int16)sub_10274D10(a1: v43, a2: v68); /*0x101fc531*/
}
*a4 = v44; /*0x101fc56f*/
if ( sub_100D0FA0(a1: *((_DWORD *)v40 + 485)) > 0x7FFF || sub_100D0FA0(a1: *((_DWORD *)v40 + 488)) > 0x7FFF ) /*0x101fc59c*/
{
v71 = sub_100D0F70(a1: *((int *)v40 + 488) >> 8, a2: 0x4000 - v41); /*0x101fc5f1*/
v48 = sub_100D0F70(a1: *((int *)v40 + 485) >> 8, a2: v41); /*0x101fc5f4*/
v47 = (__int16)sub_10274D10(a1: v48, a2: v71) << 9; /*0x101fc608*/
}
else
{
v70 = sub_100D0F70(a1: v40[976], a2: 0x4000 - v41); /*0x101fc5ba*/
v46 = sub_100D0F70(a1: v40[970], a2: v41); /*0x101fc5bd*/
v47 = 2 * (__int16)sub_10274D10(a1: v46, a2: v70); /*0x101fc5d1*/
}
a4[1] = v47; /*0x101fc60b*/
if ( sub_100D0FA0(a1: *((_DWORD *)v40 + 486)) > 0x7FFF || sub_100D0FA0(a1: *((_DWORD *)v40 + 489)) > 0x7FFF ) /*0x101fc638*/
{
v73 = sub_100D0F70(a1: *((int *)v40 + 489) >> 8, a2: 0x4000 - v41); /*0x101fc6a3*/
v50 = sub_100D0F70(a1: *((int *)v40 + 486) >> 8, a2: v41); /*0x101fc6a6*/
a4[2] = (__int16)sub_10274D10(a1: v50, a2: v73) << 9; /*0x101fc6c3*/
return 0; /*0x101fc6ba*/
}
else
{
v72 = sub_100D0F70(a1: v40[978], a2: 0x4000 - v41); /*0x101fc656*/
v49 = sub_100D0F70(a1: v40[972], a2: v41); /*0x101fc659*/
a4[2] = 2 * (__int16)sub_10274D10(a1: v49, a2: v72); /*0x101fc675*/
return 0; /*0x101fc66d*/
}
case 178:
v51 = 472 * a3 + dword_10A6A0FC + 1556; /*0x101fc6e9*/
*a4 = *(__int16 *)(472 * a3 + dword_10A6A0FC + 1708) / 64; /*0x101fc700*/
a4[1] = *(__int16 *)(v51 + 154) / 64; /*0x101fc712*/
a4[2] = *(_DWORD *)(v51 + 148); /*0x101fc720*/
return 0; /*0x101fc732*/
case 179:
v52 = *a4; /*0x101fc737*/
if ( *a4 == 255 ) /*0x101fc743*/
{
dword_10A6B30C[a3] = 0x4000; /*0x101fc745*/
sub_101C2AE0(a1: dword_10A6B31C[a3], a2: 0x400u); /*0x101fc75d*/
}
dword_10A6B31C[a3] = v52; /*0x101fc769*/
return 0; /*0x101fc780*/
default:
return -2;
}
}
else
{
return -2; /*0x101fb879*/
}
}
else
{
switch ( a2 ) /*0x101fc798*/
{
case '<': /*0x101fc798*/
v53 = sub_10273050(a1: dword_10A6A0C0); /*0x101fc7b1*/
sub_1019DD00(a1: dword_10A6A0C0); /*0x101fc7b3*/
sub_102106F0(a1: dword_10A6A0BC); /*0x101fc7bf*/
sub_10273060(a1: dword_10A6A0C0, a2: dword_10A6A0B8); /*0x101fc7d1*/
sub_10273020(a1: dword_10A6A0C0, a2: v53); /*0x101fc7de*/
sub_101FA730(a1: 0); /*0x101fc7e8*/
goto LABEL_256; /*0x101fc7ed*/
case '@': /*0x101fc798*/
if ( a3 > 1 ) /*0x101fc7f9*/
goto LABEL_255; /*0x101fc7f9*/
sub_100CF650(a1: (int *)dword_10A6A0C0, a2: a3); /*0x101fc806*/
goto LABEL_256; /*0x101fc80e*/
case 'A': /*0x101fc798*/
*a4 = sub_1020E840(a1: dword_10A6A0C0); /*0x101fc826*/
goto LABEL_256; /*0x101fc828*/
case 'B': /*0x101fc798*/
if ( a3 > 1 ) /*0x101fc834*/
goto LABEL_255; /*0x101fc834*/
sub_100686A0(a1: (int *)dword_10A6A0C0, a2: a3); /*0x101fc841*/
if ( dword_10A6B308 == 0 && a3 != 0 ) /*0x101fc858*/
sub_10210620(a1: dword_10A6A0BC, a2: 0); /*0x101fc866*/
goto LABEL_256; /*0x101fc86e*/
case 'C': /*0x101fc798*/
*a4 = sub_100686D0(a1: dword_10A6A0C0); /*0x101fc886*/
goto LABEL_256; /*0x101fc888*/
case 'D': /*0x101fc798*/
*a4 = 4; /*0x101fc891*/
goto LABEL_256; /*0x101fc897*/
case 'F': /*0x101fc798*/
if ( a3 > 0x10000 ) /*0x101fc940*/
goto LABEL_255; /*0x101fc940*/
sub_10273020(a1: dword_10A6A0C0, a2: a3); /*0x101fc94d*/
goto LABEL_256; /*0x101fc955*/
case 'G': /*0x101fc798*/
*a4 = sub_10273050(a1: dword_10A6A0C0); /*0x101fc96d*/
goto LABEL_256; /*0x101fc96f*/
case 'H': /*0x101fc798*/
if ( a3 > 2 ) /*0x101fc8a3*/
goto LABEL_255; /*0x101fc8a3*/
if ( a3 != 0 ) /*0x101fc8ab*/
{
if ( a3 == 1 ) /*0x101fc8ae*/
dword_10A6A0B8 = 0; /*0x101fc8bf*/
else
dword_10A6A0B8 = 4; /*0x101fc8b3*/
}
else
{
dword_10A6A0B8 = 0xFFFF; /*0x101fc8c7*/
}
sub_10273060(a1: dword_10A6A0C0, a2: dword_10A6A0B8); /*0x101fc8de*/
goto LABEL_256; /*0x101fc8e6*/
case 'I': /*0x101fc798*/
v54 = sub_1020E830(a1: dword_10A6A0C0); /*0x101fc8f2*/
if ( v54 != 0 ) /*0x101fc8fc*/
{
if ( v54 == 4 ) /*0x101fc901*/
{
*a4 = 2; /*0x101fc91d*/
}
else if ( v54 == 0xFFFF ) /*0x101fc908*/
{
*a4 = 0; /*0x101fc912*/
}
}
else
{
*a4 = 1; /*0x101fc92c*/
}
goto LABEL_256; /*0x101fc914*/
case 'J': /*0x101fc798*/
if ( a3 > 0xA0000 ) /*0x101fc97d*/
goto LABEL_255; /*0x101fc97d*/
sub_1020E850(a1: dword_10A6A0C0, a2: a3); /*0x101fc98a*/
goto LABEL_256; /*0x101fc992*/
case 'K': /*0x101fc798*/
*a4 = sub_1020E880(a1: dword_10A6A0C0); /*0x101fc9aa*/
goto LABEL_256; /*0x101fc9ac*/
case 'T': /*0x101fc798*/
if ( !sub_100686D0(a1: dword_10A6A0C0) ) /*0x101fc9c1*/
goto LABEL_244; /*0x101fc9c1*/
v74 = sub_101F7FF0(a1: (int)a4); /*0x101fc9d0*/
goto LABEL_256; /*0x101fc9d4*/
case 'U': /*0x101fc798*/
sub_101F8030(a1: a4); /*0x101fc9dd*/
goto LABEL_256; /*0x101fc9e2*/
case 'V': /*0x101fc798*/
if ( (*a4 & 1) != 0 && (unsigned int)a4[1] > 1 || (*a4 & 2) != 0 && (unsigned int)a4[2] > 0xA0000 ) /*0x101fca06*/
return -2; /*0x101fca06*/
v74 = sub_101F7FF0(a1: (int)(a4 + 3)); /*0x101fca16*/
if ( v74 == 0 ) /*0x101fca1a*/
{
if ( (*(_BYTE *)a4 & 1) != 0 ) /*0x101fca23*/
sub_100686A0(a1: (int *)dword_10A6A0C0, a2: a4[1]); /*0x101fca30*/
if ( (*(_BYTE *)a4 & 2) != 0 ) /*0x101fca3b*/
sub_1020E850(a1: dword_10A6A0C0, a2: a4[2]); /*0x101fca4c*/
}
goto LABEL_256; /*0x101fca54*/
case 'W': /*0x101fc798*/
a4[1] = sub_100686D0(a1: dword_10A6A0C0); /*0x101fca69*/
a4[2] = sub_1020E880(a1: dword_10A6A0C0); /*0x101fca7d*/
sub_101F8030(a1: a4 + 3); /*0x101fca80*/
*a4 = 0; /*0x101fca85*/
goto LABEL_256; /*0x101fca87*/
case 'X': /*0x101fc798*/
sub_1019DD40(a1: (int *)dword_10A6A0C0); /*0x101fca93*/
sub_1019DCA0(a1: dword_10A6A0C8); /*0x101fca9d*/
v55 = (_WORD *)dword_10A6A0FC; /*0x101fcaa2*/
v56 = *(_DWORD *)(dword_10A6A0FC + 4408); /*0x101fcaad*/
v57 = 0; /*0x101fcabb*/
v58 = *(_WORD *)(dword_10A6A0FC + 1634) == 5; /*0x101fcabd*/
v80 = *(_DWORD *)(dword_10A6A0FC + 4388); /*0x101fcac4*/
v82 = v56; /*0x101fcac8*/
if ( v58 ) /*0x101fcad1*/
{
*(_WORD *)(dword_10A6B47C + 78) = 4; /*0x101fcad8*/
v55 = (_WORD *)dword_10A6A0FC; /*0x101fcadc*/
v57 = 1; /*0x101fcae1*/
}
if ( v55[1053] == 5 ) /*0x101fcaed*/
{
*(_WORD *)(dword_10A6B52C + 78) = 4; /*0x101fcaf5*/
v55 = (_WORD *)dword_10A6A0FC; /*0x101fcaf9*/
v57 |= 2u; /*0x101fcafe*/
}
if ( v55[1289] == 5 ) /*0x101fcb08*/
{
*(_WORD *)(dword_10A6B5DC + 78) = 4; /*0x101fcb10*/
v55 = (_WORD *)dword_10A6A0FC; /*0x101fcb14*/
v57 |= 4u; /*0x101fcb19*/
}
if ( v55[1525] == 5 ) /*0x101fcb22*/
{
v57 |= 8u; /*0x101fcb29*/
*(_WORD *)(dword_10A6B68C + 78) = 4; /*0x101fcb2c*/
}
sub_1020E790(a1: dword_10A6A0C8, a2: 1000); /*0x101fcb3a*/
if ( (v57 & 1) != 0 ) /*0x101fcb45*/
*(_WORD *)(dword_10A6B47C + 78) = 5; /*0x101fcb4d*/
if ( (v57 & 2) != 0 ) /*0x101fcb54*/
*(_WORD *)(dword_10A6B52C + 78) = 5; /*0x101fcb5c*/
if ( (v57 & 4) != 0 ) /*0x101fcb63*/
*(_WORD *)(dword_10A6B5DC + 78) = 5; /*0x101fcb6a*/
if ( (v57 & 8) != 0 ) /*0x101fcb71*/
*(_WORD *)(dword_10A6B68C + 78) = 5; /*0x101fcb79*/
v59 = v80; /*0x101fcb7d*/
if ( (v80 & 4) != 0 ) /*0x101fcb84*/
v74 = sub_101F8A80(a1: dword_10A6A0B8); /*0x101fcb95*/
if ( (v80 & 2) != 0 && dword_10A6A0B8 == 0 && dword_10A6B358 == 0 ) /*0x101fcbae*/
{
v60 = dword_10A6B260; /*0x101fcbb0*/
v61 = 0; /*0x101fcbb6*/
v62 = dword_10A6B260 + 4; /*0x101fcbb8*/
do /*0x101fcbe6*/
{
v63 = (*(unsigned __int16 *)(v60 + 146) * *(__int16 *)(*(_DWORD *)v62 + 100)) >> 15; /*0x101fcbd0*/
v81[2 * v61] = (*(unsigned __int16 *)(v60 + 146) * *(__int16 *)(*(_DWORD *)v62 + 100)) >> 23; /*0x101fcbd8*/
v81[2 * v61++ + 1] = v63; /*0x101fcbdc*/
v62 += 24; /*0x101fcbe1*/
}
while ( v61 < 4 ); /*0x101fcbe6*/
v56 = v82; /*0x101fcbf9*/
v74 = sub_101CD4C0(a1: 670, a2: (int)v81, a3: 8u); /*0x101fcc00*/
}
if ( (v59 & 0x20) != 0 && dword_10A6B358 == 0 ) /*0x101fcc10*/
{
v64 = 0; /*0x101fcc16*/
for ( i = 0; i < 4; ++i ) /*0x101fcc18*/
{
if ( dword_10A6B32C[a3] == 2 ) /*0x101fcc28*/
dword_10A6B30C[a3] = 0x4000; /*0x101fcc2a*/
else
dword_10A6B30C[i] = *(__int16 *)(v64 + dword_10A6B260 + 8); /*0x101fcc42*/
v66 = dword_10A6B31C[i]; /*0x101fcc48*/
if ( v66 != 255 ) /*0x101fcc53*/
sub_101C2AE0(a1: v66, a2: (unsigned int)dword_10A6B30C[i] >> 4); /*0x101fcc60*/
v64 += 24; /*0x101fcc6a*/
}
v56 = v82; /*0x101fcc72*/
}
if ( dword_10A6B308 != sub_100686D0(a1: dword_10A6A0C0) ) /*0x101fcc8d*/
{
v67 = sub_100686D0(a1: dword_10A6A0C0); /*0x101fcc95*/
sub_101F80D0(a1: v67); /*0x101fcc9b*/
dword_10A6B308 = sub_100686D0(a1: dword_10A6A0C0); /*0x101fccaf*/
v56 &= ~0x200u; /*0x101fccb4*/
}
if ( v56 != 0 ) /*0x101fccbc*/
v74 = sub_101F79D0(a1: v56); /*0x101fccc5*/
sub_101CD4C0(a1: 0, a2: (int)v77, a3: 2u); /*0x101fccd2*/
goto LABEL_256; /*0x101fccdc*/
case 'Y': /*0x101fc798*/
if ( !sub_100686D0(a1: dword_10A6A0C0) ) /*0x101fccf1*/
goto LABEL_244; /*0x101fccf1*/
if ( (int)a3 >= 10 ) /*0x101fccfe*/
return -2; /*0x101fc054*/
sub_10210620(a1: dword_10A6A0BC, a2: a3); /*0x101fcd0c*/
goto LABEL_256; /*0x101fcd14*/
case 'Z': /*0x101fc798*/
if ( !sub_100686D0(a1: dword_10A6A0C0) ) /*0x101fcd2a*/
goto LABEL_244; /*0x101fcd2a*/
*a4 = sub_1006A670(a1: dword_10A6A0BC); /*0x101fcd3e*/
goto LABEL_256; /*0x101fcd40*/
case '_': /*0x101fc798*/
if ( a3 > 1 ) /*0x101fcd4c*/
goto LABEL_255; /*0x101fcd4c*/
dword_10A6B304 = a3; /*0x101fcd52*/
sub_101F9560(a1: (void *)a3); /*0x101fcd58*/
goto LABEL_256; /*0x101fcd5d*/
case '`': /*0x101fc798*/
*a4 = dword_10A6B304; /*0x101fcd6b*/
goto LABEL_256; /*0x101fcd6d*/
case 'a': /*0x101fc798*/
if ( dword_10A6B34C != 0 ) /*0x101fcd78*/
{
LABEL_244:
result = -1; /*0x101fcd7a*/
}
else
{
v74 = sub_101FA900(this: (unsigned __int16 *)a4); /*0x101fcd97*/
LABEL_256:
sub_101CD4C0(a1: 0, a2: (int)v77, a3: 2u); /*0x101fce09*/
LABEL_257:
result = v74; /*0x101fce19*/
}
break; /*0x101fcd8d*/
case 'd': /*0x101fc798*/
if ( a3 > 1 ) /*0x101fcda4*/
goto LABEL_255; /*0x101fcda4*/
if ( dword_10A6B358 == 1 ) /*0x101fcdad*/
goto LABEL_252; /*0x101fcdad*/
v74 = sub_101FD1B0(a1: a3); /*0x101fcdb8*/
goto LABEL_256; /*0x101fcdbc*/
case 'e': /*0x101fc798*/
*a4 = dword_10A6B34C; /*0x101fcdc8*/
goto LABEL_256; /*0x101fcdca*/
case 'f': /*0x101fc798*/
if ( a3 > 1 ) /*0x101fcdd3*/
goto LABEL_255; /*0x101fcdd3*/
if ( dword_10A6B34C == 1 ) /*0x101fcddc*/
LABEL_252:
v74 = -1; /*0x101fcdde*/
else
v74 = sub_101FA730(a1: a3); /*0x101fcded*/
goto LABEL_256; /*0x101fcde6*/
case 'g': /*0x101fc798*/
*a4 = dword_10A6B358; /*0x101fcdfd*/
goto LABEL_256; /*0x101fcdff*/
default:
LABEL_255:
v74 = -2; /*0x101fce01*/
goto LABEL_256; /*0x101fce01*/
}
}
return result; /*0x101fb7be*/
}
