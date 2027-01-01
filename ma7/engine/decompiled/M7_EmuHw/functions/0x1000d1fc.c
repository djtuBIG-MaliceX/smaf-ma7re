// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1000D1FC
// address: 0x1000d1fc
// end: 0x1000d85e
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __thiscall sub_1000D1FC(int **this, int a2)
{
unsigned int result; // eax
int v4; // eax
int v5; // edx
unsigned __int64 v6; // rax
int v7; // ebx
int *v8; // eax
int v9; // eax
int v10; // ecx
unsigned int v11; // ecx
int v12; // edi
int v13; // edx
int v14; // eax
int v15; // eax
int v16; // edi
char v17; // cl
int v18; // edx
int v19; // eax
int v20; // eax
int v21; // edi
char v22; // cl
int v23; // edx
int v24; // eax
int v25; // eax
int v26; // edi
char v27; // cl
int v28; // edx
int v29; // eax
int v30; // eax
int v31; // edi
char v32; // cl
int v33; // edx
int v34; // eax
int v35; // eax
int v36; // edi
char v37; // cl
int v38; // edx
int v39; // eax
int v40; // eax
int v41; // edi
char v42; // cl
int v43; // edx
int v44; // eax
int v45; // eax
int v46; // edi
char v47; // cl
int v48; // edx
int v49; // eax
int v50; // eax
_DWORD v51[36]; // [esp+0h] [ebp-90h]

if ( *(_BYTE *)(a2 + 213) == 1 ) /*0x1000d219*/
{
*(_DWORD *)(a2 + 264) = 0; /*0x1000d83f*/
*(_DWORD *)(a2 + 248) = 0; /*0x1000d845*/
*(_BYTE *)(a2 + 213) = 0; /*0x1000d84b*/
return 0; /*0x1000d83d*/
}
result = *(_DWORD *)(a2 + 248); /*0x1000d21f*/
if ( result == 2 ) /*0x1000d228*/
{
*(_DWORD *)(a2 + 252) = 0; /*0x1000d82e*/
}
else if ( result != 3 ) /*0x1000d231*/
{
if ( result == 5 ) /*0x1000d23a*/
{
result = *(unsigned __int8 *)(a2 + 224); /*0x1000d23c*/
if ( *(_BYTE *)(a2 + 224) == 0 ) /*0x1000d245*/
{
v4 = *(_DWORD *)(a2 + 252); /*0x1000d260*/
*(_DWORD *)(a2 + 264) = (__int64)(*(unsigned int *)(a2 + 228) * (unsigned __int64)*(unsigned int *)(a2 + 264)) >> 30; /*0x1000d266*/
result = v4 + 1; /*0x1000d26c*/
if ( result < *(_DWORD *)(a2 + 256) ) /*0x1000d275*/
{
*(_DWORD *)(a2 + 252) = result; /*0x1000d298*/
}
else
{
*(_DWORD *)(a2 + 252) = 0; /*0x1000d277*/
*(_DWORD *)(a2 + 248) = 1; /*0x1000d281*/
}
}
}
else if ( result == 1 ) /*0x1000d2ae*/
{
v5 = *(_DWORD *)(a2 + 252); /*0x1000d2b4*/
*(_DWORD *)(a2 + 252) = v5 + 1; /*0x1000d2bd*/
if ( v5 + 1 >= (unsigned int)*(this + 1632) ) /*0x1000d2c9*/
{
if ( *(_BYTE *)(a2 + 224) != 0 ) /*0x1000d2ff*/
{
*(_DWORD *)(a2 + 264) = 0; /*0x1000d34a*/
*(_DWORD *)(a2 + 248) = 0; /*0x1000d350*/
return 0; /*0x1000d348*/
}
else
{
result = *(unsigned __int8 *)(a2 + 214); /*0x1000d301*/
if ( *(_BYTE *)(a2 + 214) != 0 ) /*0x1000d30a*/
{
*(_DWORD *)(a2 + 264) = 0; /*0x1000d327*/
*(_DWORD *)(a2 + 248) = 3; /*0x1000d331*/
}
else
{
*(_DWORD *)(a2 + 264) = 0; /*0x1000d30e*/
*(_DWORD *)(a2 + 248) = 0; /*0x1000d314*/
return 0; /*0x1000d30c*/
}
}
}
else
{
v6 = (unsigned int)(*(this + 1631))[v5 + 1] * (unsigned __int64)*(unsigned int *)(a2 + 264); /*0x1000d2d7*/
result = (unsigned int)v6 >> 15; /*0x1000d2db*/
*(_DWORD *)(a2 + 264) = result | (HIDWORD(v6) << 17); /*0x1000d2e3*/
}
}
return result; /*0x1000d295*/
}
v51[0] = &unk_100476C0; /*0x1000d370*/
v51[1] = &unk_10047EC0; /*0x1000d376*/
v51[2] = &unk_100486C0; /*0x1000d37a*/
v51[3] = &unk_10048EC0; /*0x1000d37e*/
v51[4] = &unk_100496C0; /*0x1000d385*/
v51[5] = &unk_10049EC0; /*0x1000d38c*/
v51[6] = &unk_1004A6C0; /*0x1000d393*/
v51[7] = &unk_1004AEC0; /*0x1000d39a*/
v51[8] = &unk_1004B6C0; /*0x1000d3a1*/
v51[9] = &unk_1004BEC0; /*0x1000d3a8*/
v51[10] = &unk_1004C6C0; /*0x1000d3af*/
v51[11] = &unk_1004CEC0; /*0x1000d3b6*/
v51[12] = &unk_1004D6C0; /*0x1000d3bd*/
v51[13] = &unk_1004DEC0; /*0x1000d3c4*/
v51[14] = &unk_1004E6C0; /*0x1000d3cb*/
v51[16] = &unk_1004EEC0; /*0x1000d3d9*/
v51[17] = &unk_1004F6C0; /*0x1000d3e0*/
v51[18] = &unk_1004FEC0; /*0x1000d3e7*/
v51[19] = &unk_100506C0; /*0x1000d3ee*/
v51[20] = &unk_10050EC0; /*0x1000d3f5*/
v51[21] = &unk_100516C0; /*0x1000d3fc*/
v51[22] = &unk_10051EC0; /*0x1000d403*/
v51[24] = &unk_100526C0; /*0x1000d411*/
v51[25] = &unk_10052EC0; /*0x1000d418*/
v51[26] = &unk_100536C0; /*0x1000d41f*/
v51[27] = &unk_10053EC0; /*0x1000d426*/
v51[28] = &unk_100546C0; /*0x1000d42d*/
v51[29] = &unk_10054EC0; /*0x1000d434*/
v51[30] = &unk_100556C0; /*0x1000d43e*/
v51[15] = this; /*0x1000d446*/
v51[23] = this + 512; /*0x1000d450*/
v51[31] = this + 1024; /*0x1000d45a*/
v7 = *(unsigned __int8 *)(a2 + 198); /*0x1000d465*/
*(_BYTE *)(a2 + 214) = *(_BYTE *)(a2 + 197); /*0x1000d46c*/
*(_BYTE *)(a2 + 224) = v7; /*0x1000d472*/
v8 = *(this + 1633); /*0x1000d478*/
if ( v7 != 0 ) /*0x1000d480*/
v9 = *v8; /*0x1000d48a*/
else
v9 = v8[44]; /*0x1000d482*/
v10 = *(_DWORD *)(a2 + 216); /*0x1000d48c*/
*(_DWORD *)(a2 + 228) = v9; /*0x1000d492*/
v11 = (__int64)(*(unsigned int *)(a2 + 244) /*0x1000d4d0*/
* (unsigned __int64)(unsigned int)((__int64)(48000
* ((unsigned __int64)*(unsigned int *)(a2 + 220) << v10)) >> 20)) >> 16;
if ( *(_BYTE *)(a2 + 193) == 0 ) /*0x1000d4d4*/
{
v11 = (__int64)(*(unsigned int *)(a2 + 236) * (unsigned __int64)v11) >> 16; /*0x1000d4ed*/
if ( *(_BYTE *)(a2 + 194) == 1 ) /*0x1000d4f2*/
v11 = (__int64)(*(unsigned int *)(a2 + 240) * (unsigned __int64)v11) >> 16; /*0x1000d504*/
}
if ( v11 == 0 ) /*0x1000d508*/
v11 = 1; /*0x1000d50a*/
v12 = *(_DWORD *)(a2 + 32) << *(_BYTE *)(a2 + 24); /*0x1000d520*/
*(_DWORD *)(a2 + 256) = (unsigned int)*(this + 1630) / v11; /*0x1000d522*/
*(_DWORD *)(a2 + 68) = v12 * (0xBB80000 / (unsigned int)*(this + 1630)); /*0x1000d53a*/
v13 = dword_1023A220[*(_BYTE *)(a2 + 16) & 0x7F]; /*0x1000d544*/
v14 = *(unsigned __int8 *)(a2 + 8); /*0x1000d54b*/
*(_DWORD *)(a2 + 76) = v13; /*0x1000d54f*/
if ( v14 == 1 ) /*0x1000d555*/
*(_DWORD *)(a2 + 76) = -v13; /*0x1000d559*/
if ( v7 != 0 ) /*0x1000d55e*/
v15 = v51[0]; /*0x1000d56c*/
else
v15 = v51[*(_BYTE *)a2 & 0x1F]; /*0x1000d567*/
v16 = *(_DWORD *)(a2 + 36); /*0x1000d56f*/
v17 = *(_BYTE *)(a2 + 25); /*0x1000d572*/
*(_DWORD *)(a2 + 64) = v15; /*0x1000d576*/
*(_DWORD *)(a2 + 84) = (v16 << v17) * (0xBB80000 / (unsigned int)*(this + 1630)); /*0x1000d58d*/
v18 = dword_1023A220[*(_BYTE *)(a2 + 17) & 0x7F]; /*0x1000d597*/
v19 = *(unsigned __int8 *)(a2 + 9); /*0x1000d59e*/
*(_DWORD *)(a2 + 92) = v18; /*0x1000d5a2*/
if ( v19 == 1 ) /*0x1000d5a8*/
*(_DWORD *)(a2 + 92) = -v18; /*0x1000d5ac*/
if ( v7 != 0 ) /*0x1000d5b1*/
v20 = v51[0]; /*0x1000d5bf*/
else
v20 = v51[*(_BYTE *)(a2 + 1) & 0x1F]; /*0x1000d5ba*/
v21 = *(_DWORD *)(a2 + 40); /*0x1000d5c2*/
v22 = *(_BYTE *)(a2 + 26); /*0x1000d5c5*/
*(_DWORD *)(a2 + 80) = v20; /*0x1000d5c9*/
*(_DWORD *)(a2 + 100) = (v21 << v22) * (0xBB80000 / (unsigned int)*(this + 1630)); /*0x1000d5e0*/
v23 = dword_1023A220[*(_BYTE *)(a2 + 18) & 0x7F]; /*0x1000d5ea*/
v24 = *(unsigned __int8 *)(a2 + 10); /*0x1000d5f1*/
*(_DWORD *)(a2 + 108) = v23; /*0x1000d5f5*/
if ( v24 == 1 ) /*0x1000d5fb*/
*(_DWORD *)(a2 + 108) = -v23; /*0x1000d5ff*/
if ( v7 != 0 ) /*0x1000d604*/
v25 = v51[0]; /*0x1000d612*/
else
v25 = v51[*(_BYTE *)(a2 + 2) & 0x1F]; /*0x1000d60d*/
v26 = *(_DWORD *)(a2 + 44); /*0x1000d615*/
v27 = *(_BYTE *)(a2 + 27); /*0x1000d618*/
*(_DWORD *)(a2 + 96) = v25; /*0x1000d61c*/
*(_DWORD *)(a2 + 116) = (v26 << v27) * (0xBB80000 / (unsigned int)*(this + 1630)); /*0x1000d633*/
v28 = dword_1023A220[*(_BYTE *)(a2 + 19) & 0x7F]; /*0x1000d63d*/
v29 = *(unsigned __int8 *)(a2 + 11); /*0x1000d644*/
*(_DWORD *)(a2 + 124) = v28; /*0x1000d648*/
if ( v29 == 1 ) /*0x1000d64e*/
*(_DWORD *)(a2 + 124) = -v28; /*0x1000d652*/
if ( v7 != 0 ) /*0x1000d657*/
v30 = v51[0]; /*0x1000d665*/
else
v30 = v51[*(_BYTE *)(a2 + 3) & 0x1F]; /*0x1000d660*/
v31 = *(_DWORD *)(a2 + 48); /*0x1000d668*/
v32 = *(_BYTE *)(a2 + 28); /*0x1000d66b*/
*(_DWORD *)(a2 + 112) = v30; /*0x1000d66f*/
*(_DWORD *)(a2 + 132) = (v31 << v32) * (0xBB80000 / (unsigned int)*(this + 1630)); /*0x1000d686*/
v33 = dword_1023A220[*(_BYTE *)(a2 + 20) & 0x7F]; /*0x1000d693*/
v34 = *(unsigned __int8 *)(a2 + 12); /*0x1000d69a*/
*(_DWORD *)(a2 + 140) = v33; /*0x1000d69e*/
if ( v34 == 1 ) /*0x1000d6a7*/
*(_DWORD *)(a2 + 140) = -v33; /*0x1000d6ab*/
if ( v7 != 0 ) /*0x1000d6b3*/
v35 = v51[0]; /*0x1000d6c1*/
else
v35 = v51[*(_BYTE *)(a2 + 4) & 0x1F]; /*0x1000d6bc*/
v36 = *(_DWORD *)(a2 + 52); /*0x1000d6c4*/
v37 = *(_BYTE *)(a2 + 29); /*0x1000d6c7*/
*(_DWORD *)(a2 + 128) = v35; /*0x1000d6cb*/
*(_DWORD *)(a2 + 148) = (v36 << v37) * (0xBB80000 / (unsigned int)*(this + 1630)); /*0x1000d6e5*/
v38 = dword_1023A220[*(_BYTE *)(a2 + 21) & 0x7F]; /*0x1000d6f2*/
v39 = *(unsigned __int8 *)(a2 + 13); /*0x1000d6f9*/
*(_DWORD *)(a2 + 156) = v38; /*0x1000d6fd*/
if ( v39 == 1 ) /*0x1000d706*/
*(_DWORD *)(a2 + 156) = -v38; /*0x1000d70a*/
if ( v7 != 0 ) /*0x1000d712*/
v40 = v51[0]; /*0x1000d720*/
else
v40 = v51[*(_BYTE *)(a2 + 5) & 0x1F]; /*0x1000d71b*/
v41 = *(_DWORD *)(a2 + 56); /*0x1000d723*/
v42 = *(_BYTE *)(a2 + 30); /*0x1000d726*/
*(_DWORD *)(a2 + 144) = v40; /*0x1000d72a*/
*(_DWORD *)(a2 + 164) = (v41 << v42) * (0xBB80000 / (unsigned int)*(this + 1630)); /*0x1000d744*/
v43 = dword_1023A220[*(_BYTE *)(a2 + 22) & 0x7F]; /*0x1000d751*/
v44 = *(unsigned __int8 *)(a2 + 14); /*0x1000d758*/
*(_DWORD *)(a2 + 172) = v43; /*0x1000d75c*/
if ( v44 == 1 ) /*0x1000d765*/
*(_DWORD *)(a2 + 172) = -v43; /*0x1000d769*/
if ( v7 != 0 ) /*0x1000d771*/
v45 = v51[0]; /*0x1000d77f*/
else
v45 = v51[*(_BYTE *)(a2 + 6) & 0x1F]; /*0x1000d77a*/
v46 = *(_DWORD *)(a2 + 60); /*0x1000d782*/
v47 = *(_BYTE *)(a2 + 31); /*0x1000d785*/
*(_DWORD *)(a2 + 160) = v45; /*0x1000d789*/
*(_DWORD *)(a2 + 180) = (v46 << v47) * (0xBB80000 / (unsigned int)*(this + 1630)); /*0x1000d7a3*/
v48 = dword_1023A220[*(_BYTE *)(a2 + 23) & 0x7F]; /*0x1000d7b0*/
v49 = *(unsigned __int8 *)(a2 + 15); /*0x1000d7b7*/
*(_DWORD *)(a2 + 188) = v48; /*0x1000d7bb*/
if ( v49 == 1 ) /*0x1000d7c4*/
*(_DWORD *)(a2 + 188) = -v48; /*0x1000d7c8*/
if ( v7 != 0 ) /*0x1000d7d0*/
v50 = v51[0]; /*0x1000d7de*/
else
v50 = v51[*(_BYTE *)(a2 + 7) & 0x1F]; /*0x1000d7d9*/
*(_DWORD *)(a2 + 248) = 5; /*0x1000d7e1*/
*(_DWORD *)(a2 + 176) = v50; /*0x1000d7eb*/
result = 0; /*0x1000d7f1*/
*(_DWORD *)(a2 + 72) = 0; /*0x1000d7f3*/
*(_DWORD *)(a2 + 264) = 0x8000; /*0x1000d7f6*/
*(_DWORD *)(a2 + 88) = 0; /*0x1000d800*/
*(_DWORD *)(a2 + 104) = 0; /*0x1000d803*/
*(_DWORD *)(a2 + 120) = 0; /*0x1000d806*/
*(_DWORD *)(a2 + 136) = 0; /*0x1000d809*/
*(_DWORD *)(a2 + 152) = 0; /*0x1000d80f*/
*(_DWORD *)(a2 + 168) = 0; /*0x1000d815*/
*(_DWORD *)(a2 + 184) = 0; /*0x1000d81b*/
return result; /*0x1000d28b*/
}
