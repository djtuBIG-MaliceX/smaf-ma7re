// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100A8F00
// address: 0x100a8f00
// end: 0x100a97af
// pseudocode: provider-specific Hex-Rays C (not original source)

char __usercall sub_100A8F00@<al>(int a1@<eax>, unsigned int *a2)
{
int v3; // ebx
int v4; // esi
char v5; // al
int v6; // edx
int v7; // eax
int v8; // eax
int v9; // ecx
int v10; // edi
unsigned __int8 v11; // al
int v12; // ecx
unsigned int v13; // edx
unsigned int v14; // ecx
int v15; // ebx
unsigned int *v16; // edx
unsigned int v17; // esi
unsigned int v18; // esi
unsigned int *v19; // edx
unsigned int v20; // ecx
int v21; // eax
int v22; // ecx
unsigned int v23; // edi
char v24; // al
unsigned int v25; // edi
unsigned int v26; // edi
unsigned __int8 v27; // cl
unsigned int v28; // edi
unsigned int v29; // edi
unsigned int v30; // edi
unsigned int v31; // edi
int v33; // [esp-4h] [ebp-1Ch]
unsigned __int8 v34; // [esp+11h] [ebp-7h]
char v35; // [esp+11h] [ebp-7h]
unsigned __int8 v36; // [esp+11h] [ebp-7h]
char v37; // [esp+11h] [ebp-7h]
unsigned __int8 v38; // [esp+12h] [ebp-6h]
char v39; // [esp+12h] [ebp-6h]
char v40; // [esp+12h] [ebp-6h]
char v41; // [esp+12h] [ebp-6h]
unsigned __int8 v42; // [esp+12h] [ebp-6h]
unsigned __int8 v43; // [esp+12h] [ebp-6h]
unsigned __int8 v44; // [esp+13h] [ebp-5h]
unsigned __int8 v45; // [esp+13h] [ebp-5h]
char v46; // [esp+13h] [ebp-5h]
char v47; // [esp+13h] [ebp-5h]
unsigned __int8 v48; // [esp+13h] [ebp-5h]
char v49; // [esp+13h] [ebp-5h]

v3 = a1 + 3100; /*0x100a8f14*/
v4 = a1 + 1004; /*0x100a8f1a*/
v5 = funcs_100A83B0[*(unsigned __int8 *)(a1 + 7283)](a1: a1 + 1004); /*0x100a8f21*/
v34 = v5 & 0xF; /*0x100a8f30*/
switch ( v5 & 0xF0 ) /*0x100a8f4c*/
{
case 0x80: /*0x100a8f4c*/
v6 = *(unsigned __int8 *)(a1 + 7283); /*0x100a8f53*/
*(_DWORD *)(a1 + 7276) = -1; /*0x100a8f5b*/
v44 = funcs_100A83B0[v6](a1: a1 + 1004) & 0x7F; /*0x100a8f6e*/
v7 = sub_100A83A0(a1); /*0x100a8f72*/
LOBYTE(v8) = sub_100A85D0( /*0x100a8fa2*/
a1: v44,
a2: *(unsigned __int8 *)(32 * v34 + v3 + 5490),
a3: a1 + 3100,
a4: a2,
a5: v34,
a6: *(unsigned __int8 *)(32 * v34 + v3 + 5504),
a7: v7);
return v8; /*0x100a8fb1*/
case 0x90: /*0x100a8f4c*/
v9 = *(unsigned __int8 *)(a1 + 7283); /*0x100a8fb2*/
*(_DWORD *)(a1 + 7276) = -1; /*0x100a8fba*/
v45 = funcs_100A83B0[v9](a1: a1 + 1004) & 0x7F; /*0x100a8fd5*/
v38 = funcs_100A83B0[*(unsigned __int8 *)(a1 + 7283)](a1: a1 + 1004) & 0x7F; /*0x100a8fe2*/
v10 = sub_100A83A0(a1); /*0x100a8feb*/
v11 = sub_100CE890(a1: v38); /*0x100a8ff3*/
v12 = 32 * v34; /*0x100a8fff*/
v13 = *(unsigned __int8 *)(v12 + v3 + 5490); /*0x100a9002*/
*(_BYTE *)(v12 + v3 + 5504) = v11; /*0x100a9011*/
LOBYTE(v8) = sub_100A85D0(a1: v45, a2: v13, a3: v3, a4: a2, a5: v34, a6: v11, a7: v10); /*0x100a9021*/
return v8; /*0x100a9030*/
case 0xA0: /*0x100a8f4c*/
funcs_100A83B0[*(unsigned __int8 *)(a1 + 7283)](a1: a1 + 1004); /*0x100a9039*/
funcs_100A83B0[*(unsigned __int8 *)(a1 + 7283)](a1: a1 + 1004); /*0x100a9048*/
goto LABEL_95; /*0x100a9052*/
case 0xB0: /*0x100a8f4c*/
v46 = funcs_100A83B0[*(unsigned __int8 *)(a1 + 7283)](a1: a1 + 1004) & 0x7F; /*0x100a9070*/
LOBYTE(v8) = funcs_100A83B0[*(unsigned __int8 *)(a1 + 7283)](a1: a1 + 1004) & 0x7F; /*0x100a9083*/
switch ( v46 ) /*0x100a9095*/
{
case 0: /*0x100a9095*/
*(_BYTE *)(32 * v34 + v3 + 5488) = v8; /*0x100a90a4*/
goto LABEL_95; /*0x100a90ab*/
case 1: /*0x100a9095*/
if ( *(_BYTE *)(a1 + 7282) == v34 ) /*0x100a90ce*/
goto LABEL_95; /*0x100a90ce*/
if ( (_BYTE)v8 != 0 ) /*0x100a90d6*/
{
if ( (unsigned __int8)v8 > 0x1Fu ) /*0x100a90da*/
{
if ( (unsigned __int8)v8 > 0x3Fu ) /*0x100a90e2*/
LOBYTE(v8) = ((unsigned __int8)v8 > 0x5Fu) + 3; /*0x100a90ed*/
else
LOBYTE(v8) = 2; /*0x100a90e4*/
}
else
{
LOBYTE(v8) = 1; /*0x100a90dc*/
}
}
a2[1] = 3; /*0x100a90ef*/
v14 = v34; /*0x100a90f6*/
goto LABEL_16; /*0x100a90f6*/
case 6: /*0x100a9095*/
v15 = 32 * v34 + v3 + 5488; /*0x100a9158*/
if ( *(_BYTE *)(v15 + 4) != 0 || *(_BYTE *)(v15 + 5) != 0 || (unsigned __int8)v8 > 0x18u ) /*0x100a916d*/
{
a2[1] = 27; /*0x100a918c*/
a2[2] = 0; /*0x100a9193*/
a2[3] = 0; /*0x100a9196*/
a2[4] = 0; /*0x100a9199*/
}
else
{
a2[1] = 13; /*0x100a9174*/
a2[2] = v34; /*0x100a917b*/
a2[4] = 0; /*0x100a917e*/
a2[3] = (unsigned __int8)v8; /*0x100a9181*/
}
return v8; /*0x100a9189*/
case 7: /*0x100a9095*/
v14 = v34; /*0x100a9111*/
a2[1] = 4; /*0x100a9116*/
goto LABEL_16; /*0x100a911d*/
case 10: /*0x100a9095*/
v14 = v34; /*0x100a911f*/
a2[1] = 5; /*0x100a9124*/
goto LABEL_16; /*0x100a912b*/
case 11: /*0x100a9095*/
v14 = v34; /*0x100a912d*/
a2[1] = 6; /*0x100a9132*/
goto LABEL_16; /*0x100a9139*/
case 32: /*0x100a9095*/
*(_BYTE *)(32 * v34 + v3 + 5489) = v8; /*0x100a90b8*/
goto LABEL_95; /*0x100a90bf*/
case 64: /*0x100a9095*/
v14 = v34; /*0x100a913b*/
LOBYTE(v8) = (unsigned __int8)v8 > 0x3Fu; /*0x100a9142*/
a2[1] = 7; /*0x100a9145*/
LABEL_16:
a2[2] = v14; /*0x100a90f9*/
a2[3] = (unsigned __int8)v8; /*0x100a9101*/
a2[4] = 0; /*0x100a9104*/
return v8; /*0x100a9110*/
case 100: /*0x100a9095*/
*(_BYTE *)(32 * v34 + v3 + 5493) = v8; /*0x100a91aa*/
goto LABEL_95; /*0x100a91b1*/
case 101: /*0x100a9095*/
*(_BYTE *)(32 * v34 + v3 + 5492) = v8; /*0x100a91be*/
goto LABEL_95; /*0x100a91c5*/
case 120: /*0x100a9095*/
if ( (_BYTE)v8 != 0 ) /*0x100a91ce*/
goto LABEL_34; /*0x100a91ce*/
if ( v34 == *(_BYTE *)(a1 + 7282) ) /*0x100a91da*/
{
v16 = *(unsigned int **)(a1 + 3104); /*0x100a91dc*/
if ( v16 != nullptr ) /*0x100a91e1*/
{
*(_DWORD *)(a1 + 3104) = v16[8]; /*0x100a91e6*/
*v16 = *a2; /*0x100a91ec*/
v16[7] = 5; /*0x100a91f0*/
v16[1] = 47; /*0x100a91f7*/
v16[2] = 0; /*0x100a91fe*/
v16[3] = 127; /*0x100a9201*/
v16[4] = 0; /*0x100a9208*/
sub_1003F550(result: (_DWORD *)(a1 + 3100), a2: v16); /*0x100a920b*/
}
}
v17 = *a2; /*0x100a9215*/
a2[1] = 16; /*0x100a921c*/
a2[2] = v34; /*0x100a9223*/
a2[3] = 0; /*0x100a9226*/
a2[4] = 0; /*0x100a9229*/
LOBYTE(v8) = (unsigned __int8)sub_100A86A0(a1: v3, a2: v34, a3: v17); /*0x100a922c*/
break; /*0x100a9238*/
case 121: /*0x100a9095*/
if ( (_BYTE)v8 != 0 ) /*0x100a923d*/
goto LABEL_34; /*0x100a923d*/
*(_BYTE *)(32 * v34 + v3 + 5504) = 90; /*0x100a9262*/
a2[1] = 17; /*0x100a926b*/
a2[2] = v34; /*0x100a9272*/
a2[3] = 0; /*0x100a9275*/
a2[4] = 0; /*0x100a9278*/
LOBYTE(v8) = v34; /*0x100a9257*/
break; /*0x100a9280*/
case 123: /*0x100a9095*/
if ( (_BYTE)v8 != 0 ) /*0x100a9285*/
{
LABEL_34:
a2[1] = 27; /*0x100a923f*/
a2[2] = 0; /*0x100a9248*/
a2[3] = 0; /*0x100a924b*/
a2[4] = 0; /*0x100a924e*/
}
else
{
v18 = *a2; /*0x100a928c*/
a2[1] = 18; /*0x100a9293*/
a2[2] = v34; /*0x100a929a*/
a2[3] = 0; /*0x100a929d*/
a2[4] = 0; /*0x100a92a0*/
LOBYTE(v8) = (unsigned __int8)sub_100A86A0(a1: v3, a2: v34, a3: v18); /*0x100a92a3*/
}
break; /*0x100a92af*/
case 126: /*0x100a9095*/
if ( (_BYTE)v8 != 1 ) /*0x100a92b2*/
goto LABEL_95; /*0x100a92b2*/
v8 = *(_DWORD *)(a1 + 7276); /*0x100a92bd*/
if ( (v8 & (1 << v34)) != 0 ) /*0x100a92cc*/
goto LABEL_95; /*0x100a92cc*/
*(_DWORD *)(a1 + 7276) = (1 << v34) | v8; /*0x100a92d4*/
a2[1] = 19; /*0x100a92de*/
a2[2] = v34; /*0x100a92e5*/
a2[4] = 0; /*0x100a92e8*/
a2[3] = 0; /*0x100a92eb*/
LOBYTE(v8) = 0; /*0x100a92db*/
break; /*0x100a92f3*/
case 127: /*0x100a9095*/
*(_DWORD *)(a1 + 7276) |= 1 << v34; /*0x100a92ff*/
goto LABEL_95; /*0x100a9305*/
default:
goto LABEL_95;
}
return v8; /*0x100a92f3*/
case 0xC0: /*0x100a8f4c*/
*(_BYTE *)(32 * v34 + v3 + 5491) = funcs_100A83B0[*(unsigned __int8 *)(v3 + 4183)](a1: v4) & 0x7F; /*0x100a9337*/
LOBYTE(v8) = sub_1010FB80(a1: a2); /*0x100a9341*/
return v8; /*0x100a934d*/
case 0xD0: /*0x100a8f4c*/
LOBYTE(v8) = funcs_100A83B0[*(unsigned __int8 *)(a1 + 7283)](a1: a1 + 1004) & 0x7F; /*0x100a935d*/
if ( (unsigned __int8)v8 <= 0x3Fu && v34 == *(_BYTE *)(a1 + 7282) ) /*0x100a9372*/
{
v19 = *(unsigned int **)(a1 + 3104); /*0x100a9374*/
if ( v19 != nullptr ) /*0x100a9379*/
{
*(_DWORD *)(a1 + 3104) = v19[8]; /*0x100a937e*/
v20 = *a2; /*0x100a9381*/
v19[3] = (unsigned __int8)v8; /*0x100a9387*/
*v19 = v20; /*0x100a938c*/
v19[7] = 5; /*0x100a938e*/
v19[1] = 47; /*0x100a9395*/
v19[2] = 0; /*0x100a939c*/
v19[4] = 0; /*0x100a939f*/
LOBYTE(v8) = (unsigned __int8)sub_1003F550(result: (_DWORD *)(a1 + 3100), a2: v19); /*0x100a93a2*/
}
}
a2[2] = 0; /*0x100a93a8*/
a2[3] = 0; /*0x100a93ab*/
a2[4] = 0; /*0x100a93ae*/
a2[1] = 27; /*0x100a93b2*/
return v8; /*0x100a93be*/
case 0xE0: /*0x100a8f4c*/
funcs_100A83B0[*(unsigned __int8 *)(a1 + 7283)](a1: a1 + 1004); /*0x100a93c7*/
v8 = (funcs_100A83B0[*(unsigned __int8 *)(a1 + 7283)](a1: a1 + 1004) & 0x7F) << 7; /*0x100a93ea*/
a2[1] = 21; /*0x100a93ed*/
a2[2] = v34; /*0x100a93f4*/
a2[4] = 0; /*0x100a93f7*/
a2[3] = v8; /*0x100a93fe*/
return v8; /*0x100a9406*/
case 0xF0: /*0x100a8f4c*/
if ( v34 == 15 ) /*0x100a940c*/
{
if ( (funcs_100A83B0[*(unsigned __int8 *)(a1 + 7283)](a1: a1 + 1004) & 0x7F) == 0x2F ) /*0x100a9424*/
funcs_100A83B0[*(unsigned __int8 *)(a1 + 7283)](a1: a1 + 1004); /*0x100a9432*/
LABEL_95:
a2[1] = 27; /*0x100a9795*/
a2[2] = 0; /*0x100a979e*/
a2[4] = 0; /*0x100a97a1*/
a2[3] = 0; /*0x100a97a4*/
LOBYTE(v8) = 0; /*0x100a9795*/
return v8; /*0x100a9795*/
}
v21 = sub_100A83A0(a1); /*0x100a9441*/
v22 = *(unsigned __int8 *)(a1 + 7283); /*0x100a9446*/
v33 = a1 + 1004; /*0x100a944d*/
v23 = v21; /*0x100a944e*/
v47 = funcs_100A83B0[v22](a1: v33); /*0x100a945f*/
v39 = funcs_100A83B0[*(unsigned __int8 *)(v3 + 4183)](a1: v4); /*0x100a946a*/
v35 = funcs_100A83B0[*(unsigned __int8 *)(v3 + 4183)](a1: v4); /*0x100a9485*/
v24 = funcs_100A83B0[*(unsigned __int8 *)(v3 + 4183)](a1: v4); /*0x100a9489*/
if ( v47 != 67 || v39 != 121 || v35 != 6 || v24 != 127 ) /*0x100a94b8*/
{
if ( v23 > 4 ) /*0x100a977a*/
{
v31 = v23 - 4; /*0x100a977c*/
do /*0x100a9793*/
{
funcs_100A83B0[*(unsigned __int8 *)(v3 + 4183)](a1: v4); /*0x100a9788*/
--v31; /*0x100a9792*/
}
while ( v31 != 0 ); /*0x100a9793*/
}
goto LABEL_95; /*0x100a9793*/
}
switch ( funcs_100A83B0[*(unsigned __int8 *)(v3 + 4183)](a1: v4) & 0x7F ) /*0x100a94e3*/
{
case 0: /*0x100a94e3*/
v40 = funcs_100A83B0[*(unsigned __int8 *)(v3 + 4183)](a1: v4) & 0x7F; /*0x100a9501*/
if ( v23 > 6 ) /*0x100a9505*/
{
v25 = v23 - 6; /*0x100a9507*/
do /*0x100a9523*/
{
funcs_100A83B0[*(unsigned __int8 *)(v3 + 4183)](a1: v4); /*0x100a9518*/
--v25; /*0x100a9522*/
}
while ( v25 != 0 ); /*0x100a9523*/
}
*(_BYTE *)(v3 + 49) = v40; /*0x100a9529*/
goto LABEL_95; /*0x100a952c*/
case 8: /*0x100a94e3*/
v41 = funcs_100A83B0[*(unsigned __int8 *)(v3 + 4183)](a1: v4) & 0x7F; /*0x100a954a*/
v36 = funcs_100A83B0[*(unsigned __int8 *)(v3 + 4183)](a1: v4) & 0x7F; /*0x100a9557*/
v48 = funcs_100A83B0[*(unsigned __int8 *)(v3 + 4183)](a1: v4) & 0x7F; /*0x100a9572*/
if ( v23 > 8 ) /*0x100a9576*/
{
v26 = v23 - 8; /*0x100a9578*/
do /*0x100a9593*/
{
funcs_100A83B0[*(unsigned __int8 *)(v3 + 4183)](a1: v4); /*0x100a9588*/
--v26; /*0x100a9592*/
}
while ( v26 != 0 ); /*0x100a9593*/
}
a2[2] = 0; /*0x100a9597*/
a2[3] = 0; /*0x100a959a*/
a2[4] = 0; /*0x100a959d*/
LOBYTE(v8) = v36; /*0x100a95a0*/
a2[1] = 27; /*0x100a95a6*/
if ( v36 != 0 && v36 <= 0x20u && v48 != 0 && v48 <= 0x20u && v36 != v48 ) /*0x100a95d3*/
{
LOBYTE(v8) = v36 - 1; /*0x100a95dd*/
v27 = v48 - 1; /*0x100a95df*/
if ( v41 != 0 ) /*0x100a95e3*/
{
*(_BYTE *)((unsigned __int8)v8 + v3 + 2 * (unsigned __int8)v8 + 5232 + 1) = -1; /*0x100a9615*/
*(_BYTE *)(v27 + v3 + 2 * v27 + 5232 + 1) = -1; /*0x100a9626*/
LOBYTE(v8) = v48 - 1; /*0x100a961a*/
}
else
{
*(_BYTE *)((unsigned __int8)v8 + v3 + 2 * (unsigned __int8)v8 + 5232 + 1) = v27; /*0x100a95ef*/
*(_BYTE *)(v27 + v3 + 2 * v27 + 5232 + 1) = v8; /*0x100a9600*/
}
}
break; /*0x100a9608*/
case 0xB: /*0x100a94e3*/
v42 = funcs_100A83B0[*(unsigned __int8 *)(v3 + 4183)](a1: v4) & 0x7F; /*0x100a9640*/
v37 = funcs_100A83B0[*(unsigned __int8 *)(v3 + 4183)](a1: v4) & 0x7F; /*0x100a965d*/
v49 = funcs_100A83B0[*(unsigned __int8 *)(v3 + 4183)](a1: v4) & 0x7F; /*0x100a9670*/
if ( v23 > 8 ) /*0x100a9674*/
{
v28 = v23 - 8; /*0x100a9676*/
do /*0x100a9693*/
{
funcs_100A83B0[*(unsigned __int8 *)(v3 + 4183)](a1: v4); /*0x100a9688*/
--v28; /*0x100a9692*/
}
while ( v28 != 0 ); /*0x100a9693*/
}
if ( v42 == 0 || v42 > 0x20u ) /*0x100a96a5*/
goto LABEL_95; /*0x100a96a5*/
if ( v37 == 1 ) /*0x100a96b3*/
{
LOBYTE(v8) = -1; /*0x100a96bc*/
}
else if ( v37 == 2 ) /*0x100a96b6*/
{
LOBYTE(v8) = 0x80; /*0x100a96b8*/
}
else
{
LOBYTE(v8) = v49; /*0x100a96c0*/
}
a2[1] = 35; /*0x100a96cc*/
a2[2] = 0; /*0x100a96d3*/
a2[3] = (unsigned __int8)(v42 - 1); /*0x100a96da*/
a2[4] = (unsigned __int8)v8; /*0x100a96dd*/
break; /*0x100a96e5*/
case 0x10: /*0x100a94e3*/
v43 = funcs_100A83B0[*(unsigned __int8 *)(v3 + 4183)](a1: v4) & 0x7F; /*0x100a96fd*/
if ( v23 > 6 ) /*0x100a9701*/
{
v29 = v23 - 6; /*0x100a9703*/
do /*0x100a9723*/
{
funcs_100A83B0[*(unsigned __int8 *)(v3 + 4183)](a1: v4); /*0x100a9718*/
--v29; /*0x100a9722*/
}
while ( v29 != 0 ); /*0x100a9723*/
}
LOBYTE(v8) = v43; /*0x100a9725*/
if ( v43 > 0xFu ) /*0x100a972b*/
goto LABEL_95; /*0x100a972b*/
a2[1] = 37; /*0x100a9734*/
a2[2] = 0; /*0x100a973b*/
a2[3] = v43; /*0x100a973e*/
a2[4] = 0; /*0x100a9741*/
break; /*0x100a9749*/
default:
if ( v23 > 5 ) /*0x100a974d*/
{
v30 = v23 - 5; /*0x100a974f*/
do /*0x100a9773*/
{
funcs_100A83B0[*(unsigned __int8 *)(v3 + 4183)](a1: v4); /*0x100a9768*/
--v30; /*0x100a9772*/
}
while ( v30 != 0 ); /*0x100a9773*/
}
goto LABEL_95; /*0x100a9773*/
}
return v8; /*0x100a8faa*/
default:
goto LABEL_95;
}
}
