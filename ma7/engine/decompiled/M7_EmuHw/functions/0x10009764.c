// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10009764
// address: 0x10009764
// end: 0x1000a0f9
// pseudocode: provider-specific Hex-Rays C (not original source)

int __thiscall sub_10009764(int this, int a2, int a3)
{
int v4; // ebx
int *v5; // eax
int v6; // eax
int v8; // ecx
unsigned int v9; // ecx
unsigned int v10; // edi
int v11; // eax
char v12; // cl
unsigned int v13; // eax
int v14; // ecx
int v15; // edx
int v16; // ecx
int v17; // edx
int v18; // esi
char v19; // di
int v20; // ecx
int v21; // ecx
int v22; // edx
int v23; // esi
char v24; // di
int v25; // ecx
int v26; // ecx
int v27; // edx
int v28; // esi
char v29; // di
int v30; // ecx
int v31; // ecx
int v32; // edx
int v33; // esi
char v34; // di
int v35; // ecx
int v36; // ecx
int v37; // edx
int v38; // esi
char v39; // di
int v40; // ecx
int v41; // ecx
int v42; // edx
int v43; // esi
char v44; // di
int v45; // ecx
int v46; // ecx
int v47; // edx
int v48; // esi
int v49; // edi
int v50; // esi
int v51; // eax
int v52; // eax
void *v53; // eax
_DWORD *v54; // eax
void *v55; // eax
_DWORD *v56; // eax
_DWORD *v57; // eax
_DWORD *v58; // eax
void *v59; // eax
_DWORD *v60; // eax
int v61; // ebx
_DWORD v63[32]; // [esp+0h] [ebp-D4h] BYREF
_DWORD *v64; // [esp+8Ch] [ebp-48h]
int v65; // [esp+90h] [ebp-44h]
void *v66; // [esp+94h] [ebp-40h]
int v67; // [esp+98h] [ebp-3Ch]
int v68; // [esp+9Ch] [ebp-38h]
void *v69; // [esp+A0h] [ebp-34h]
int v70; // [esp+A4h] [ebp-30h]
int v71; // [esp+A8h] [ebp-2Ch]
void *Block; // [esp+ACh] [ebp-28h]
int v73; // [esp+B0h] [ebp-24h]
int v74; // [esp+B4h] [ebp-20h]
void *v75; // [esp+B8h] [ebp-1Ch]
int v76; // [esp+BCh] [ebp-18h]
int v77; // [esp+C0h] [ebp-14h]
_DWORD *v78; // [esp+C4h] [ebp-10h]
int v79; // [esp+D0h] [ebp-4h]

v78 = v63; /*0x10009782*/
*(_DWORD *)(this + 6512) = 0; /*0x10009794*/
*(_DWORD *)(this + 6144) = a3; /*0x1000979e*/
*(_DWORD *)(this + 6516) = 0x8000; /*0x100097a4*/
v77 = this; /*0x100097ae*/
switch ( a2 ) /*0x100097b7*/
{
case 22050: /*0x100097b7*/
*(_DWORD *)(this + 6532) = &unk_10047540; /*0x1000a0c6*/
*(_DWORD *)(this + 6520) = 22050; /*0x1000a0d0*/
*(_DWORD *)(this + 6524) = &unk_10057180; /*0x1000a0d6*/
*(_DWORD *)(this + 6528) = 5; /*0x1000a0e0*/
*(_DWORD *)(this + 6536) = &unk_10057194; /*0x1000a0ea*/
break;
case 24000: /*0x100097b7*/
*(_DWORD *)(this + 6532) = &unk_10047440; /*0x10009887*/
*(_DWORD *)(this + 6520) = 24000; /*0x10009891*/
*(_DWORD *)(this + 6524) = &unk_10057158; /*0x10009897*/
*(_DWORD *)(this + 6528) = 6; /*0x100098a1*/
*(_DWORD *)(this + 6536) = &unk_10057170; /*0x100098ab*/
break;
case 32000: /*0x100097b7*/
*(_DWORD *)(this + 6532) = &unk_10047340; /*0x100097d7*/
*(_DWORD *)(this + 6524) = &unk_1005712C; /*0x100097e1*/
*(_DWORD *)(this + 6528) = 7; /*0x100097eb*/
*(_DWORD *)(this + 6536) = &unk_10057148; /*0x100097f5*/
*(_DWORD *)(this + 6520) = 32000; /*0x100097ff*/
break;
case 44100: /*0x100097b7*/
*(_DWORD *)(this + 6532) = &unk_10047240; /*0x1000981d*/
*(_DWORD *)(this + 6520) = 44100; /*0x10009827*/
*(_DWORD *)(this + 6524) = &unk_100570F8; /*0x1000982d*/
*(_DWORD *)(this + 6528) = 9; /*0x10009837*/
*(_DWORD *)(this + 6536) = &unk_1005711C; /*0x10009841*/
break;
default:
*(_DWORD *)(this + 6532) = &unk_10047140; /*0x10009852*/
*(_DWORD *)(this + 6520) = a2; /*0x1000985c*/
*(_DWORD *)(this + 6524) = &unk_100570C0; /*0x10009862*/
*(_DWORD *)(this + 6528) = 10; /*0x1000986c*/
*(_DWORD *)(this + 6536) = &unk_100570E8; /*0x10009876*/
break;
}
*(_DWORD *)(this + 6500) = 0x7FFF; /*0x100098b7*/
*(_BYTE *)(this + 6343) = 0; /*0x100098c3*/
*(_DWORD *)(this + 6384) = 0x10000; /*0x100098ce*/
*(_DWORD *)(this + 6388) = 0x10000; /*0x100098d4*/
*(_DWORD *)(this + 6392) = 0x10000; /*0x100098da*/
*(_BYTE *)(this + 6344) = 0; /*0x100098e0*/
*(_BYTE *)(this + 6341) = 0; /*0x100098e6*/
*(_BYTE *)(this + 6362) = 0; /*0x100098ec*/
*(_DWORD *)(this + 6380) = 0; /*0x100098f2*/
*(_BYTE *)(this + 6361) = 0; /*0x100098f8*/
*(_BYTE *)(this + 6340) = 0; /*0x100098fe*/
*(_DWORD *)(this + 6412) = 0; /*0x10009904*/
*(_DWORD *)(this + 6396) = 0; /*0x1000990a*/
*(_DWORD *)(this + 6400) = 0; /*0x10009910*/
*(_DWORD *)(this + 6404) = 0; /*0x10009916*/
*(_DWORD *)(this + 6356) = 0; /*0x1000991c*/
*(_DWORD *)(this + 6364) = 0; /*0x10009922*/
*(_DWORD *)(this + 6368) = 0; /*0x10009928*/
*(_DWORD *)(this + 6408) = 0; /*0x1000992e*/
*(_DWORD *)(this + 6504) = 0; /*0x10009934*/
*(_DWORD *)(this + 6508) = 0; /*0x1000993a*/
v63[0] = &unk_100476C0; /*0x1000994d*/
v63[1] = &unk_10047EC0; /*0x10009953*/
v63[2] = &unk_100486C0; /*0x10009959*/
v63[3] = &unk_10048EC0; /*0x10009962*/
v63[4] = &unk_100496C0; /*0x1000996b*/
v63[5] = &unk_10049EC0; /*0x10009974*/
v63[6] = &unk_1004A6C0; /*0x1000997d*/
v63[7] = &unk_1004AEC0; /*0x10009986*/
v63[8] = &unk_1004B6C0; /*0x1000998f*/
v63[9] = &unk_1004BEC0; /*0x10009998*/
v63[10] = &unk_1004C6C0; /*0x100099a1*/
v63[11] = &unk_1004CEC0; /*0x100099aa*/
v63[12] = &unk_1004D6C0; /*0x100099b3*/
v63[13] = &unk_1004DEC0; /*0x100099bc*/
v63[14] = &unk_1004E6C0; /*0x100099c5*/
v63[16] = &unk_1004EEC0; /*0x100099d7*/
v63[17] = &unk_1004F6C0; /*0x100099e0*/
v63[18] = &unk_1004FEC0; /*0x100099e9*/
v63[19] = &unk_100506C0; /*0x100099f2*/
v63[20] = &unk_10050EC0; /*0x100099fb*/
v63[21] = &unk_100516C0; /*0x10009a04*/
v63[22] = &unk_10051EC0; /*0x10009a0a*/
v63[24] = &unk_100526C0; /*0x10009a16*/
v63[25] = &unk_10052EC0; /*0x10009a1c*/
v63[26] = &unk_100536C0; /*0x10009a22*/
v63[27] = &unk_10053EC0; /*0x10009a28*/
v63[28] = &unk_100546C0; /*0x10009a2e*/
v63[29] = &unk_10054EC0; /*0x10009a34*/
v63[30] = &unk_100556C0; /*0x10009a3a*/
v63[15] = this; /*0x10009a45*/
v63[23] = this + 2048; /*0x10009a57*/
v63[31] = this + 4096; /*0x10009a5a*/
*(_BYTE *)(this + 6362) = *(_BYTE *)(this + 6345); /*0x10009a64*/
v4 = *(unsigned __int8 *)(this + 6346); /*0x10009a6a*/
*(_BYTE *)(this + 6372) = v4; /*0x10009a71*/
v5 = *(int **)(this + 6532); /*0x10009a77*/
if ( v4 != 0 ) /*0x10009a7f*/
v6 = *v5; /*0x10009a89*/
else
v6 = v5[44]; /*0x10009a81*/
v8 = *(_DWORD *)(this + 6364); /*0x10009a8d*/
*(_DWORD *)(this + 6376) = v6; /*0x10009a93*/
v9 = (__int64)(*(unsigned int *)(this + 6392) /*0x10009ad1*/
* (unsigned __int64)(unsigned int)((__int64)(48000
* ((unsigned __int64)*(unsigned int *)(this + 6368) << v8)) >> 20)) >> 16;
if ( *(_BYTE *)(this + 6341) == 0 ) /*0x10009ad5*/
{
v9 = (__int64)(*(unsigned int *)(this + 6384) * (unsigned __int64)v9) >> 16; /*0x10009aee*/
if ( *(_BYTE *)(this + 6342) == 1 ) /*0x10009af3*/
v9 = (__int64)(v9 * (unsigned __int64)*(unsigned int *)(this + 6388)) >> 16; /*0x10009b05*/
}
if ( v9 == 0 ) /*0x10009b09*/
v9 = 1; /*0x10009b0b*/
v10 = *(_DWORD *)(this + 6520); /*0x10009b10*/
v11 = v10 / v9; /*0x10009b1a*/
v12 = *(_BYTE *)(this + 6172); /*0x10009b1c*/
*(_DWORD *)(this + 6404) = v11; /*0x10009b25*/
v13 = 0xBB80000 / v10; /*0x10009b30*/
*(_DWORD *)(this + 6216) = 0xBB80000 / v10 * (*(_DWORD *)(this + 6180) << v12); /*0x10009b3d*/
v14 = dword_1023A220[*(_BYTE *)(this + 6164) & 0x7F]; /*0x10009b4d*/
v15 = *(unsigned __int8 *)(this + 6156); /*0x10009b54*/
*(_DWORD *)(this + 6224) = v14; /*0x10009b5b*/
if ( v15 == 1 ) /*0x10009b64*/
*(_DWORD *)(this + 6224) = -v14; /*0x10009b6a*/
if ( v4 != 0 ) /*0x10009b72*/
v16 = v63[0]; /*0x10009b89*/
else
v16 = v63[*(_BYTE *)(this + 6148) & 0x1F]; /*0x10009b80*/
v17 = this; /*0x10009b8f*/
v18 = *(_DWORD *)(this + 6184); /*0x10009b91*/
v19 = *(_BYTE *)(v17 + 6165); /*0x10009b97*/
*(_DWORD *)(v17 + 6212) = v16; /*0x10009b9e*/
v20 = dword_1023A220[v19 & 0x7F]; /*0x10009bb3*/
*(_DWORD *)(v17 + 6232) = v13 * (v18 << *(_BYTE *)(v17 + 6173)); /*0x10009bba*/
*(_DWORD *)(v17 + 6240) = v20; /*0x10009bc0*/
if ( *(_BYTE *)(v17 + 6157) == 1 ) /*0x10009bd0*/
*(_DWORD *)(v77 + 6240) = -v20; /*0x10009bd7*/
if ( v4 != 0 ) /*0x10009bdf*/
v21 = v63[0]; /*0x10009bf7*/
else
v21 = v63[*(_BYTE *)(v77 + 6149) & 0x1F]; /*0x10009bee*/
v22 = v77; /*0x10009bfd*/
v23 = *(_DWORD *)(v77 + 6188); /*0x10009c00*/
v24 = *(_BYTE *)(v77 + 6166); /*0x10009c06*/
*(_DWORD *)(v77 + 6228) = v21; /*0x10009c0d*/
v25 = dword_1023A220[v24 & 0x7F]; /*0x10009c22*/
*(_DWORD *)(v22 + 6248) = v13 * (v23 << *(_BYTE *)(v22 + 6174)); /*0x10009c29*/
*(_DWORD *)(v22 + 6256) = v25; /*0x10009c2f*/
if ( *(_BYTE *)(v22 + 6158) == 1 ) /*0x10009c3f*/
*(_DWORD *)(v77 + 6256) = -v25; /*0x10009c46*/
if ( v4 != 0 ) /*0x10009c4e*/
v26 = v63[0]; /*0x10009c66*/
else
v26 = v63[*(_BYTE *)(v77 + 6150) & 0x1F]; /*0x10009c5d*/
v27 = v77; /*0x10009c6c*/
v28 = *(_DWORD *)(v77 + 6192); /*0x10009c6f*/
v29 = *(_BYTE *)(v77 + 6167); /*0x10009c75*/
*(_DWORD *)(v77 + 6244) = v26; /*0x10009c7c*/
v30 = dword_1023A220[v29 & 0x7F]; /*0x10009c91*/
*(_DWORD *)(v27 + 6264) = v13 * (v28 << *(_BYTE *)(v27 + 6175)); /*0x10009c98*/
*(_DWORD *)(v27 + 6272) = v30; /*0x10009c9e*/
if ( *(_BYTE *)(v27 + 6159) == 1 ) /*0x10009cae*/
*(_DWORD *)(v77 + 6272) = -v30; /*0x10009cb5*/
if ( v4 != 0 ) /*0x10009cbd*/
v31 = v63[0]; /*0x10009cd5*/
else
v31 = v63[*(_BYTE *)(v77 + 6151) & 0x1F]; /*0x10009ccc*/
v32 = v77; /*0x10009cdb*/
v33 = *(_DWORD *)(v77 + 6196); /*0x10009cde*/
v34 = *(_BYTE *)(v77 + 6168); /*0x10009ce4*/
*(_DWORD *)(v77 + 6260) = v31; /*0x10009ceb*/
v35 = dword_1023A220[v34 & 0x7F]; /*0x10009d00*/
*(_DWORD *)(v32 + 6280) = v13 * (v33 << *(_BYTE *)(v32 + 6176)); /*0x10009d07*/
*(_DWORD *)(v32 + 6288) = v35; /*0x10009d0d*/
if ( *(_BYTE *)(v32 + 6160) == 1 ) /*0x10009d1d*/
*(_DWORD *)(v77 + 6288) = -v35; /*0x10009d24*/
if ( v4 != 0 ) /*0x10009d2c*/
v36 = v63[0]; /*0x10009d44*/
else
v36 = v63[*(_BYTE *)(v77 + 6152) & 0x1F]; /*0x10009d3b*/
v37 = v77; /*0x10009d4a*/
v38 = *(_DWORD *)(v77 + 6200); /*0x10009d4d*/
v39 = *(_BYTE *)(v77 + 6169); /*0x10009d53*/
*(_DWORD *)(v77 + 6276) = v36; /*0x10009d5a*/
v40 = dword_1023A220[v39 & 0x7F]; /*0x10009d6f*/
*(_DWORD *)(v37 + 6296) = v13 * (v38 << *(_BYTE *)(v37 + 6177)); /*0x10009d76*/
*(_DWORD *)(v37 + 6304) = v40; /*0x10009d7c*/
if ( *(_BYTE *)(v37 + 6161) == 1 ) /*0x10009d8c*/
*(_DWORD *)(v77 + 6304) = -v40; /*0x10009d93*/
if ( v4 != 0 ) /*0x10009d9b*/
v41 = v63[0]; /*0x10009db3*/
else
v41 = v63[*(_BYTE *)(v77 + 6153) & 0x1F]; /*0x10009daa*/
v42 = v77; /*0x10009db9*/
v43 = *(_DWORD *)(v77 + 6204); /*0x10009dbc*/
v44 = *(_BYTE *)(v77 + 6170); /*0x10009dc2*/
*(_DWORD *)(v77 + 6292) = v41; /*0x10009dc9*/
v45 = dword_1023A220[v44 & 0x7F]; /*0x10009dde*/
*(_DWORD *)(v42 + 6312) = v13 * (v43 << *(_BYTE *)(v42 + 6178)); /*0x10009de5*/
*(_DWORD *)(v42 + 6320) = v45; /*0x10009deb*/
if ( *(_BYTE *)(v42 + 6162) == 1 ) /*0x10009dfb*/
*(_DWORD *)(v77 + 6320) = -v45; /*0x10009e02*/
if ( v4 != 0 ) /*0x10009e0a*/
v46 = v63[0]; /*0x10009e22*/
else
v46 = v63[*(_BYTE *)(v77 + 6154) & 0x1F]; /*0x10009e19*/
v47 = v77; /*0x10009e28*/
v48 = *(_DWORD *)(v77 + 6208); /*0x10009e2b*/
v49 = *(unsigned __int8 *)(v77 + 6163); /*0x10009e31*/
*(_DWORD *)(v77 + 6308) = v46; /*0x10009e38*/
v50 = v13 * (v48 << *(_BYTE *)(v47 + 6179)); /*0x10009e47*/
v51 = dword_1023A220[*(_BYTE *)(v47 + 6171) & 0x7F]; /*0x10009e54*/
*(_DWORD *)(v47 + 6328) = v50; /*0x10009e5b*/
*(_DWORD *)(v47 + 6336) = v51; /*0x10009e61*/
if ( v49 == 1 ) /*0x10009e6a*/
*(_DWORD *)(v47 + 6336) = -v51; /*0x10009e6e*/
if ( v4 != 0 ) /*0x10009e76*/
v52 = v63[0]; /*0x10009e8d*/
else
v52 = v63[*(_BYTE *)(v47 + 6155) & 0x1F]; /*0x10009e84*/
*(_DWORD *)(v77 + 6324) = v52; /*0x10009e9b*/
v65 = 0; /*0x10009ea1*/
v53 = operator new(a1: 0xA4u); /*0x10009ea8*/
v67 = 0; /*0x10009eae*/
v66 = v53; /*0x10009eb5*/
v79 = 0; /*0x10009eb8*/
if ( v53 != nullptr ) /*0x10009ec1*/
{
v64 = v53; /*0x10009ec6*/
v65 = 1; /*0x10009ed1*/
v67 = 1; /*0x10009ed4*/
sub_10032940(a1: a2); /*0x10009ed7*/
v54 = v64; /*0x10009edc*/
v65 = 0; /*0x10009edf*/
}
else
{
v54 = nullptr; /*0x10009ee8*/
}
*(_DWORD *)(v77 + 6480) = v54; /*0x10009eed*/
v79 = -1; /*0x10009ef3*/
v68 = 0; /*0x10009efa*/
v55 = operator new(a1: 0x1Cu); /*0x10009f03*/
v70 = 0; /*0x10009f09*/
v69 = v55; /*0x10009f10*/
v79 = 1; /*0x10009f13*/
if ( v55 != nullptr ) /*0x10009f1c*/
{
v64 = v55; /*0x10009f21*/
v68 = 1; /*0x10009f2c*/
v70 = 1; /*0x10009f2f*/
sub_10033214(a1: a2); /*0x10009f32*/
v56 = v64; /*0x10009f37*/
v68 = 0; /*0x10009f3a*/
}
else
{
v56 = nullptr; /*0x10009f43*/
}
*(_DWORD *)(v77 + 6488) = v56; /*0x10009f48*/
v79 = -1; /*0x10009f4e*/
v71 = 0; /*0x10009f55*/
v57 = operator new(a1: 0x28u); /*0x10009f5e*/
v73 = 0; /*0x10009f64*/
Block = v57; /*0x10009f6b*/
v79 = 2; /*0x10009f6e*/
if ( v57 != nullptr ) /*0x10009f77*/
{
v64 = v57; /*0x10009f7c*/
v71 = 1; /*0x10009f87*/
v73 = 1; /*0x10009f8a*/
sub_10007AE0(this: v57, a2); /*0x10009f8d*/
v58 = v64; /*0x10009f92*/
v71 = 0; /*0x10009f95*/
}
else
{
v58 = nullptr; /*0x10009f9e*/
}
*(_DWORD *)(v77 + 6492) = v58; /*0x10009fa3*/
v79 = -1; /*0x10009fa9*/
v74 = 0; /*0x10009fb0*/
v59 = operator new(a1: 1u); /*0x10009fb9*/
v76 = 0; /*0x10009fbf*/
v75 = v59; /*0x10009fc6*/
v79 = 3; /*0x10009fc9*/
if ( v59 != nullptr ) /*0x10009fd2*/
{
v64 = v59; /*0x10009fd4*/
v74 = 1; /*0x10009fdc*/
v76 = 1; /*0x10009fe3*/
sub_100398F0(a1: 0, a2: 0); /*0x10009fe8*/
v60 = v64; /*0x10009fed*/
v74 = 0; /*0x10009ff0*/
}
else
{
v60 = nullptr; /*0x10009ff9*/
}
v61 = v77; /*0x10009ffb*/
*(_DWORD *)(v77 + 6416) = v60; /*0x1000a004*/
*(_DWORD *)(v61 + 6420) = 0; /*0x1000a00c*/
*(_DWORD *)(v61 + 6424) = 0; /*0x1000a012*/
*(_DWORD *)(v61 + 6428) = 0; /*0x1000a018*/
*(_DWORD *)(v61 + 6432) = 0; /*0x1000a01e*/
*(_DWORD *)(v61 + 6436) = 0; /*0x1000a024*/
*(_BYTE *)(v61 + 6440) = 0; /*0x1000a02a*/
*(_BYTE *)(v61 + 6444) = 0; /*0x1000a030*/
*(_BYTE *)(v61 + 6445) = 0; /*0x1000a036*/
*(_BYTE *)(v61 + 6446) = 0; /*0x1000a03c*/
*(_BYTE *)(v61 + 6447) = 0; /*0x1000a042*/
*(_BYTE *)(v61 + 6448) = 0; /*0x1000a048*/
*(_DWORD *)(v61 + 6452) = 8184; /*0x1000a053*/
*(_DWORD *)(v61 + 6456) = 8184; /*0x1000a059*/
*(_DWORD *)(v61 + 6460) = 8184; /*0x1000a05f*/
*(_DWORD *)(v61 + 6464) = 0; /*0x1000a065*/
*(_DWORD *)(v61 + 6468) = 0; /*0x1000a06b*/
*(_BYTE *)(v61 + 6472) = 31; /*0x1000a076*/
*(_BYTE *)(v61 + 6473) = 31; /*0x1000a07c*/
*(_BYTE *)(v61 + 6474) = 0; /*0x1000a082*/
*(_BYTE *)(v61 + 6475) = 31; /*0x1000a088*/
*(_BYTE *)(v61 + 6476) = 0; /*0x1000a08e*/
*(_BYTE *)(v61 + 6477) = 0; /*0x1000a094*/
*(_BYTE *)(v61 + 6478) = 0; /*0x1000a09a*/
*(_BYTE *)(v61 + 6479) = 0; /*0x1000a0a0*/
*(_BYTE *)(v61 + 6360) = 0; /*0x1000a0a6*/
return v61; /*0x1000a0b1*/
}
