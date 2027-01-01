// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101E9060
// address: 0x101e9060
// end: 0x101e9afd
// pseudocode: provider-specific Hex-Rays C (not original source)

char __cdecl sub_101E9060(unsigned int *a1)
{
unsigned int *v1; // ecx
unsigned int v2; // edx
unsigned int v3; // eax
int v4; // ebx
char v5; // al
char *v6; // edx
unsigned int v7; // eax
_DWORD *v8; // ecx
unsigned int v9; // eax
unsigned int *v10; // ecx
_DWORD *v11; // ecx
unsigned int v12; // edi
int v13; // eax
unsigned int v14; // ecx
unsigned int *v15; // ecx
unsigned int *v16; // ecx
unsigned int v17; // ecx
_WORD *v18; // ebx
unsigned int *v19; // edx
unsigned int *v20; // edx
unsigned int v21; // ecx
unsigned __int8 *v22; // ebx
unsigned int v23; // ecx
unsigned int *v24; // edx
unsigned int v25; // esi
unsigned int v26; // esi
_BYTE *v27; // edi
unsigned int *v28; // edx
unsigned int v29; // ecx
unsigned int *v30; // ecx
char v31; // al
unsigned int v32; // edi
unsigned int *v33; // ecx
unsigned int *v34; // ecx
unsigned int *v35; // ecx
unsigned int *v36; // ecx
unsigned int *v37; // ecx
unsigned int *v38; // ecx
int v39; // kr0C_4
unsigned __int8 v40; // bl
unsigned int *v41; // ecx
unsigned int *v42; // ecx
unsigned int *v43; // ecx
unsigned int v44; // edi
unsigned __int8 v45; // bl
unsigned int *v46; // ecx
unsigned __int8 v47; // bl
unsigned int v48; // edi
unsigned int *v49; // ecx
unsigned int v50; // edi
unsigned int *v51; // ecx
unsigned int v52; // edi
unsigned int v53; // eax
unsigned int *v54; // ecx
unsigned int *v55; // ecx
unsigned int v56; // edi
unsigned int *v57; // ecx
unsigned int v58; // edi
unsigned int *v59; // ecx
unsigned int v60; // edi
unsigned int v61; // edi
unsigned int v62; // edi
unsigned __int8 v64; // [esp+11h] [ebp-7h]
unsigned __int8 v65; // [esp+11h] [ebp-7h]
char v66; // [esp+11h] [ebp-7h]
unsigned __int8 v67; // [esp+11h] [ebp-7h]
unsigned __int8 v68; // [esp+11h] [ebp-7h]
unsigned __int8 v69; // [esp+11h] [ebp-7h]
unsigned __int8 v70; // [esp+11h] [ebp-7h]
unsigned __int8 v71; // [esp+11h] [ebp-7h]
unsigned __int8 v72; // [esp+12h] [ebp-6h]
char v73; // [esp+12h] [ebp-6h]
char v74; // [esp+12h] [ebp-6h]
unsigned __int8 v75; // [esp+13h] [ebp-5h]
unsigned __int8 v76; // [esp+13h] [ebp-5h]
char v77; // [esp+13h] [ebp-5h]
char v78; // [esp+13h] [ebp-5h]
char v79; // [esp+13h] [ebp-5h]
char v80; // [esp+14h] [ebp-4h]

v2 = v1[252]; /*0x101e9060*/
v3 = v1[253] + 1; /*0x101e9077*/
v1[253] = v3; /*0x101e9079*/
v4 = (int)(v1 + 775); /*0x101e9084*/
if ( v3 <= v2 ) /*0x101e908a*/
{
v6 = (char *)v1[766]; /*0x101e9090*/
v5 = *v6; /*0x101e9096*/
v1[766] = (unsigned int)(v6 + 1); /*0x101e9099*/
}
else
{
v5 = 0; /*0x101e908c*/
}
v80 = v5; /*0x101e90a1*/
if ( v5 >= 0 ) /*0x101e90a5*/
{
LOBYTE(v7) = v5 & 0xF; /*0x101e90b4*/
v72 = v7; /*0x101e90b6*/
}
else
{
LOBYTE(v7) = v5 & 0xF; /*0x101e90a7*/
v72 = v7 + 16; /*0x101e90ae*/
}
switch ( v80 & 0xF0 ) /*0x101e90d7*/
{
case 0: /*0x101e90d7*/
case 0x80: /*0x101e90d7*/
v1[1819] = 0xFFFFFFFF; /*0x101e90de*/
v75 = sub_10178120(this: v1) & 0x7F; /*0x101e90ef*/
v9 = sub_10178150(this: v8); /*0x101e90f3*/
LOBYTE(v7) = (unsigned __int8)sub_101E7870( /*0x101e911f*/
result: (_DWORD *)v4,
a2: v9,
a3: a1,
a4: v72,
a5: v75,
a6: *(unsigned __int8 *)(32 * v72 + v4 + 5504),
a7: *(unsigned __int8 *)(32 * v72 + v4 + 5490));
return v7; /*0x101e912e*/
case 0x10: /*0x101e90d7*/
case 0x90: /*0x101e90d7*/
v1[1819] = 0xFFFFFFFF; /*0x101e912f*/
v76 = sub_10178120(this: v1) & 0x7F; /*0x101e9140*/
v64 = sub_10178120(this: v10) & 0x7F; /*0x101e914b*/
v12 = sub_10178150(this: v11); /*0x101e9159*/
v13 = 32 * v72; /*0x101e915d*/
v14 = *(unsigned __int8 *)(v13 + v4 + 5490); /*0x101e9160*/
*(_BYTE *)(v13 + v4 + 5504) = v64; /*0x101e9179*/
LOBYTE(v7) = (unsigned __int8)sub_101E7870( /*0x101e9187*/
result: (_DWORD *)v4,
a2: v12,
a3: a1,
a4: v72,
a5: v76,
a6: v64,
a7: v14);
return v7; /*0x101e9196*/
case 0x20: /*0x101e90d7*/
case 0x70: /*0x101e90d7*/
case 0xA0: /*0x101e90d7*/
sub_10178120(this: v1); /*0x101e9197*/
LOBYTE(v7) = sub_10178120(this: v15); /*0x101e919c*/
goto LABEL_70; /*0x101e91a1*/
case 0x30: /*0x101e90d7*/
case 0xB0: /*0x101e90d7*/
v77 = sub_10178120(this: v1) & 0x7F; /*0x101e91ad*/
v65 = sub_10178120(this: v16) & 0x7F; /*0x101e91b8*/
LOBYTE(v7) = v77; /*0x101e91bc*/
switch ( v77 ) /*0x101e91d1*/
{
case 0: /*0x101e91d1*/
v7 = 32 * v72; /*0x101e91e1*/
*(_BYTE *)(v7 + v4 + 5488) = v65; /*0x101e91e4*/
goto LABEL_70; /*0x101e91eb*/
case 1: /*0x101e91d1*/
if ( *(_BYTE *)(v4 + 4182) == v72 ) /*0x101e9212*/
goto LABEL_70; /*0x101e9212*/
LOBYTE(v7) = v65; /*0x101e9218*/
if ( v65 != 0 ) /*0x101e921e*/
{
if ( v65 > 0x1Fu ) /*0x101e9222*/
{
if ( v65 > 0x3Fu ) /*0x101e922a*/
LOBYTE(v7) = (v65 > 0x5Fu) + 3; /*0x101e9235*/
else
LOBYTE(v7) = 2; /*0x101e922c*/
}
else
{
LOBYTE(v7) = 1; /*0x101e9224*/
}
}
a1[4] = 0; /*0x101e923e*/
a1[1] = 3; /*0x101e9242*/
a1[2] = v72; /*0x101e9249*/
a1[3] = (unsigned __int8)v7; /*0x101e924c*/
return v7; /*0x101e9254*/
case 7: /*0x101e91d1*/
*(_BYTE *)(32 * v72 + v4 + 5495) = v65; /*0x101e9263*/
a1[2] = v72; /*0x101e926a*/
a1[4] = 0; /*0x101e9271*/
a1[1] = 4; /*0x101e9275*/
a1[3] = v65; /*0x101e927c*/
LOBYTE(v7) = v65; /*0x101e926e*/
return v7; /*0x101e9284*/
case 10: /*0x101e91d1*/
a1[4] = 0; /*0x101e9290*/
a1[1] = 5; /*0x101e9294*/
a1[2] = v72; /*0x101e929b*/
a1[3] = v65; /*0x101e929e*/
return v7; /*0x101e92a6*/
case 11: /*0x101e91d1*/
a1[4] = 0; /*0x101e92b2*/
a1[1] = 6; /*0x101e92b6*/
a1[2] = v72; /*0x101e92bd*/
a1[3] = v65; /*0x101e92c0*/
LOBYTE(v7) = v72; /*0x101e92a7*/
return v7; /*0x101e92c8*/
case 15: /*0x101e91d1*/
LOBYTE(v7) = v65; /*0x101e92f2*/
a1[4] = 0; /*0x101e92f8*/
if ( v65 > 0x18u ) /*0x101e92fb*/
{
a1[2] = 0; /*0x101e931b*/
a1[3] = 0; /*0x101e931e*/
a1[1] = 27; /*0x101e9322*/
}
else
{
a1[1] = 13; /*0x101e9307*/
a1[2] = v72; /*0x101e930e*/
a1[3] = v65; /*0x101e9311*/
}
return v7; /*0x101e9319*/
case 30: /*0x101e91d1*/
v17 = v72; /*0x101e9333*/
LOWORD(v7) = (v65 & 0x7F) << 7; /*0x101e9340*/
*(_WORD *)(32 * v72 + v4 + 5518) = v7; /*0x101e9346*/
goto LABEL_31; /*0x101e934e*/
case 31: /*0x101e91d1*/
v17 = v72; /*0x101e9350*/
v18 = (_WORD *)(32 * v72 + v4 + 5518); /*0x101e935a*/
LOWORD(v7) = *v18 & 0x3F80 | v65 & 0x7F; /*0x101e9376*/
*v18 = v7; /*0x101e9378*/
LABEL_31:
a1[4] = 0; /*0x101e937b*/
a1[1] = 14; /*0x101e9383*/
a1[2] = v17; /*0x101e938a*/
a1[3] = (unsigned __int16)v7; /*0x101e938d*/
break; /*0x101e9395*/
case 32: /*0x101e91d1*/
LOBYTE(v7) = v65; /*0x101e91f5*/
*(_BYTE *)(32 * v72 + v4 + 5489) = v65; /*0x101e91fc*/
goto LABEL_70; /*0x101e9203*/
case 47: /*0x101e91d1*/
*(_BYTE *)(32 * v72 + v4 + 5510) = v65; /*0x101e93a4*/
a1[2] = v72; /*0x101e93ab*/
a1[4] = 0; /*0x101e93b2*/
a1[1] = 15; /*0x101e93b6*/
a1[3] = v65; /*0x101e93bd*/
LOBYTE(v7) = v65; /*0x101e93af*/
break; /*0x101e93c5*/
case 64: /*0x101e91d1*/
v7 = v65 > 0x3Fu; /*0x101e92d8*/
a1[4] = 0; /*0x101e92db*/
a1[1] = 7; /*0x101e92df*/
a1[2] = v72; /*0x101e92e6*/
a1[3] = v7; /*0x101e92e9*/
break; /*0x101e92f1*/
case 71: /*0x101e91d1*/
a1[4] = 0; /*0x101e9461*/
a1[1] = 8; /*0x101e9465*/
a1[2] = v72; /*0x101e946c*/
a1[3] = v65; /*0x101e946f*/
break; /*0x101e9477*/
case 74: /*0x101e91d1*/
a1[4] = 0; /*0x101e9483*/
a1[1] = 9; /*0x101e9487*/
a1[2] = v72; /*0x101e948e*/
a1[3] = v65; /*0x101e9491*/
LOBYTE(v7) = v72; /*0x101e9478*/
break; /*0x101e9499*/
case 79: /*0x101e91d1*/
if ( v72 == *(_BYTE *)(v4 + 4182) ) /*0x101e94a9*/
{
v19 = *(unsigned int **)(v4 + 4); /*0x101e94ab*/
if ( v19 != nullptr ) /*0x101e94b0*/
{
*(_DWORD *)(v4 + 4) = v19[8]; /*0x101e94b5*/
*v19 = *a1; /*0x101e94bd*/
v19[7] = 7; /*0x101e94bf*/
v19[1] = 47; /*0x101e94c2*/
v19[2] = 0; /*0x101e94c9*/
v19[3] = 127; /*0x101e94cc*/
v19[4] = 0; /*0x101e94d3*/
sub_1003F550(result: (_DWORD *)v4, a2: v19); /*0x101e94d6*/
}
}
v20 = *(unsigned int **)(v4 + 4); /*0x101e94db*/
if ( v20 != nullptr ) /*0x101e94e0*/
{
*(_DWORD *)(v4 + 4) = v20[8]; /*0x101e94e5*/
v21 = *a1; /*0x101e94e8*/
v20[7] = 7; /*0x101e94ed*/
v20[3] = 0; /*0x101e94f5*/
v20[4] = 0; /*0x101e94f8*/
*v20 = v21; /*0x101e94fd*/
v20[1] = 16; /*0x101e94ff*/
v20[2] = v72; /*0x101e9506*/
sub_1003F550(result: (_DWORD *)v4, a2: v20); /*0x101e9509*/
sub_100A86A0(a1: v4, a2: v72, a3: *a1); /*0x101e9513*/
}
if ( v65 != 0 && (v65 <= 1u || v65 > 5u) ) /*0x101e952a*/
{
v7 = v72; /*0x101e952c*/
v22 = (unsigned __int8 *)(32 * v72 + v4 + 5516); /*0x101e9536*/
*v22 = 0; /*0x101e953d*/
}
else
{
v7 = v72; /*0x101e9542*/
v22 = (unsigned __int8 *)(32 * v72 + v4 + 5516); /*0x101e954c*/
*v22 = v65; /*0x101e9553*/
}
v23 = *v22; /*0x101e9555*/
a1[4] = 0; /*0x101e9559*/
a1[1] = 50; /*0x101e955d*/
a1[2] = v7; /*0x101e9564*/
a1[3] = v23; /*0x101e9567*/
break; /*0x101e956f*/
case 90: /*0x101e91d1*/
*(_BYTE *)(32 * v72 + v4 + 5513) = v65; /*0x101e93d4*/
a1[2] = v72; /*0x101e93db*/
a1[4] = 0; /*0x101e93e2*/
a1[1] = 10; /*0x101e93e6*/
a1[3] = v65; /*0x101e93ed*/
LOBYTE(v7) = v65; /*0x101e93df*/
break; /*0x101e93f5*/
case 91: /*0x101e91d1*/
*(_BYTE *)(32 * v72 + v4 + 5514) = v65; /*0x101e9404*/
a1[2] = v72; /*0x101e940b*/
a1[4] = 0; /*0x101e9412*/
a1[1] = 11; /*0x101e9416*/
a1[3] = v65; /*0x101e941d*/
LOBYTE(v7) = v65; /*0x101e940f*/
break; /*0x101e9425*/
case 93: /*0x101e91d1*/
*(_BYTE *)(32 * v72 + v4 + 5515) = v65; /*0x101e9434*/
a1[2] = v72; /*0x101e943b*/
a1[4] = 0; /*0x101e9442*/
a1[1] = 12; /*0x101e9446*/
a1[3] = v65; /*0x101e944d*/
LOBYTE(v7) = v65; /*0x101e943f*/
break; /*0x101e9455*/
case 120: /*0x101e91d1*/
LOBYTE(v7) = v65; /*0x101e9570*/
if ( v65 != 0 ) /*0x101e9576*/
goto LABEL_70; /*0x101e9576*/
if ( v72 == *(_BYTE *)(v4 + 4182) ) /*0x101e9586*/
{
v24 = *(unsigned int **)(v4 + 4); /*0x101e9588*/
if ( v24 != nullptr ) /*0x101e958d*/
{
*(_DWORD *)(v4 + 4) = v24[8]; /*0x101e9592*/
*v24 = *a1; /*0x101e9598*/
v24[7] = 7; /*0x101e959c*/
v24[1] = 47; /*0x101e95a3*/
v24[2] = 0; /*0x101e95aa*/
v24[3] = 127; /*0x101e95ad*/
v24[4] = 0; /*0x101e95b4*/
sub_1003F550(result: (_DWORD *)v4, a2: v24); /*0x101e95b7*/
}
}
v25 = *a1; /*0x101e95c1*/
a1[1] = 16; /*0x101e95c8*/
a1[2] = v72; /*0x101e95cf*/
a1[3] = 0; /*0x101e95d2*/
a1[4] = 0; /*0x101e95d5*/
LOBYTE(v7) = (unsigned __int8)sub_100A86A0(a1: v4, a2: v72, a3: v25); /*0x101e95d8*/
break; /*0x101e95e4*/
case 121: /*0x101e91d1*/
LOBYTE(v7) = v65; /*0x101e95e5*/
if ( v65 != 0 ) /*0x101e95eb*/
goto LABEL_70; /*0x101e95eb*/
*(_BYTE *)(32 * v72 + v4 + 5504) = 100; /*0x101e95fb*/
a1[3] = 0; /*0x101e9604*/
a1[4] = 0; /*0x101e9607*/
a1[1] = 17; /*0x101e960b*/
a1[2] = v72; /*0x101e9612*/
LOBYTE(v7) = v72; /*0x101e95f1*/
break; /*0x101e961a*/
case 123: /*0x101e91d1*/
LOBYTE(v7) = v65; /*0x101e961b*/
if ( v65 != 0 ) /*0x101e9621*/
goto LABEL_70; /*0x101e9621*/
v26 = *a1; /*0x101e962c*/
a1[1] = 18; /*0x101e9633*/
a1[2] = v72; /*0x101e963a*/
a1[3] = 0; /*0x101e963d*/
a1[4] = 0; /*0x101e9640*/
LOBYTE(v7) = (unsigned __int8)sub_100A86A0(a1: v4, a2: v72, a3: v26); /*0x101e9643*/
break; /*0x101e964f*/
case 126: /*0x101e91d1*/
LOBYTE(v7) = v65; /*0x101e9650*/
if ( v65 != 1 ) /*0x101e965b*/
goto LABEL_70; /*0x101e965b*/
v7 = *(_DWORD *)(v4 + 4176); /*0x101e9666*/
if ( (v7 & (1 << v72)) != 0 ) /*0x101e9670*/
goto LABEL_70; /*0x101e9670*/
v7 |= 1 << v72; /*0x101e9676*/
*(_DWORD *)(v4 + 4176) = v7; /*0x101e9678*/
a1[3] = 0; /*0x101e967f*/
a1[4] = 0; /*0x101e9682*/
a1[1] = 19; /*0x101e9686*/
a1[2] = v72; /*0x101e968d*/
break; /*0x101e9695*/
default:
goto LABEL_70;
}
return v7; /*0x101e9695*/
case 0x40: /*0x101e90d7*/
case 0xC0: /*0x101e90d7*/
v27 = (_BYTE *)(32 * v72 + v4 + 5488); /*0x101e96a0*/
v27[3] = sub_10178120(this: v1) & 0x7F; /*0x101e96ae*/
LOBYTE(v7) = (unsigned __int8)sub_1010FB80(result: v27, a2: a1, a3: v72); /*0x101e96b5*/
return v7; /*0x101e96c1*/
case 0x50: /*0x101e90d7*/
case 0xD0: /*0x101e90d7*/
LOBYTE(v7) = sub_10178120(this: v1) & 0x7F; /*0x101e96c7*/
if ( (unsigned __int8)v7 <= 0x3Fu && v72 == *(_BYTE *)(v4 + 4182) ) /*0x101e96db*/
{
v28 = *(unsigned int **)(v4 + 4); /*0x101e96dd*/
if ( v28 != nullptr ) /*0x101e96e2*/
{
*(_DWORD *)(v4 + 4) = v28[8]; /*0x101e96e7*/
v29 = *a1; /*0x101e96ea*/
v28[3] = (unsigned __int8)v7; /*0x101e96f0*/
*v28 = v29; /*0x101e96f5*/
v28[7] = 7; /*0x101e96f7*/
v28[1] = 47; /*0x101e96fe*/
v28[2] = 0; /*0x101e9705*/
v28[4] = 0; /*0x101e9708*/
LOBYTE(v7) = (unsigned __int8)sub_1003F550(result: (_DWORD *)v4, a2: v28); /*0x101e970b*/
}
}
goto LABEL_70; /*0x101e9710*/
case 0x60: /*0x101e90d7*/
case 0xE0: /*0x101e90d7*/
sub_10178120(this: v1); /*0x101e9712*/
v31 = sub_10178120(this: v30); /*0x101e9717*/
a1[4] = 0; /*0x101e9722*/
v7 = (v31 & 0x7F) << 7; /*0x101e9728*/
a1[1] = 21; /*0x101e972c*/
a1[2] = v72; /*0x101e9733*/
a1[3] = v7; /*0x101e9736*/
return v7; /*0x101e973e*/
case 0xF0: /*0x101e90d7*/
if ( (_BYTE)v7 == 15 ) /*0x101e9741*/
{
LOBYTE(v7) = sub_10178120(this: v1) & 0x7F; /*0x101e9748*/
if ( (_BYTE)v7 == 47 ) /*0x101e974c*/
LABEL_69:
v1[253] = v1[252]; /*0x101e974e*/
goto LABEL_70; /*0x101e9754*/
}
v32 = sub_10178150(this: v1); /*0x101e9777*/
v78 = sub_10178120(this: v33); /*0x101e977e*/
v66 = sub_10178120(this: v34); /*0x101e9787*/
v73 = sub_10178120(this: v35); /*0x101e9790*/
LOBYTE(v7) = sub_10178120(this: v36); /*0x101e9794*/
if ( v78 != 67 || v66 != 121 || v73 != 8 || (_BYTE)v7 != 127 ) /*0x101e97bc*/
{
if ( v32 > 4 ) /*0x101e9ae0*/
{
v62 = v32 - 4; /*0x101e9ae6*/
do /*0x101e9af6*/
{
LOBYTE(v7) = sub_10178120(this: v37); /*0x101e9af0*/
--v62; /*0x101e9af5*/
}
while ( v62 != 0 ); /*0x101e9af6*/
}
LABEL_70:
a1[2] = 0; /*0x101e975a*/
LABEL_71:
a1[1] = 27; /*0x101e975d*/
a1[3] = 0; /*0x101e9764*/
a1[4] = 0; /*0x101e9767*/
return v7; /*0x101e9767*/
}
v39 = (sub_10178120(this: v37) & 0x7F) - 11; /*0x101e97d6*/
LOBYTE(v7) = byte_101E9D10[v39]; /*0x101e97d6*/
switch ( v39 ) /*0x101e97dd*/
{
case 0: /*0x101e97dd*/
v40 = sub_10178120(this: v38) & 0x7F; /*0x101e97eb*/
v74 = sub_10178120(this: v41) & 0x7F; /*0x101e97f5*/
LOBYTE(v7) = sub_10178120(this: v42) & 0x7F; /*0x101e97fe*/
v79 = v7; /*0x101e9803*/
if ( v32 > 8 ) /*0x101e9807*/
{
v44 = v32 - 8; /*0x101e9809*/
do /*0x101e9816*/
{
sub_10178120(this: v43); /*0x101e9810*/
--v44; /*0x101e9815*/
}
while ( v44 != 0 ); /*0x101e9816*/
LOBYTE(v7) = v79; /*0x101e9818*/
}
if ( v40 == 0 || v40 > 0x20u ) /*0x101e9828*/
goto LABEL_70; /*0x101e9828*/
v45 = v40 - 1; /*0x101e9833*/
a1[2] = 0; /*0x101e9837*/
switch ( v74 ) /*0x101e983a*/
{
case 0: /*0x101e983a*/
a1[1] = 35; /*0x101e9886*/
a1[3] = v45; /*0x101e988d*/
a1[4] = (unsigned __int8)v7; /*0x101e9890*/
break;
case 1: /*0x101e983a*/
a1[1] = 35; /*0x101e9867*/
a1[3] = v45; /*0x101e986e*/
a1[4] = 255; /*0x101e9871*/
break;
case 2: /*0x101e983a*/
a1[1] = 35; /*0x101e984b*/
a1[3] = v45; /*0x101e9852*/
a1[4] = 128; /*0x101e9855*/
break;
default:
goto LABEL_71; /*0x101e9840*/
}
return v7; /*0x101e9861*/
case 1: /*0x101e97dd*/
case 2: /*0x101e97dd*/
case 3: /*0x101e97dd*/
case 4: /*0x101e97dd*/
case 6: /*0x101e97dd*/
case 7: /*0x101e97dd*/
case 8: /*0x101e97dd*/
case 9: /*0x101e97dd*/
case 10: /*0x101e97dd*/
case 11: /*0x101e97dd*/
case 12: /*0x101e97dd*/
case 13: /*0x101e97dd*/
case 14: /*0x101e97dd*/
case 15: /*0x101e97dd*/
case 16: /*0x101e97dd*/
case 17: /*0x101e97dd*/
case 18: /*0x101e97dd*/
case 19: /*0x101e97dd*/
case 20: /*0x101e97dd*/
case 22: /*0x101e97dd*/
case 23: /*0x101e97dd*/
case 24: /*0x101e97dd*/
case 25: /*0x101e97dd*/
case 26: /*0x101e97dd*/
case 27: /*0x101e97dd*/
case 28: /*0x101e97dd*/
case 29: /*0x101e97dd*/
case 33: /*0x101e97dd*/
goto LABEL_125;
case 5: /*0x101e97dd*/
LOBYTE(v7) = sub_10178120(this: v38); /*0x101e9899*/
v47 = v7 & 0x7F; /*0x101e98a0*/
if ( v32 > 6 ) /*0x101e98a6*/
{
v48 = v32 - 6; /*0x101e98a8*/
do /*0x101e98b6*/
{
LOBYTE(v7) = sub_10178120(this: v46); /*0x101e98b0*/
--v48; /*0x101e98b5*/
}
while ( v48 != 0 ); /*0x101e98b6*/
}
a1[4] = 0; /*0x101e98bb*/
a1[2] = 0; /*0x101e98be*/
if ( v47 > 0xFu ) /*0x101e98c1*/
{
a1[3] = 0; /*0x101e98d9*/
a1[1] = 27; /*0x101e98dd*/
}
else
{
a1[1] = 37; /*0x101e98c8*/
a1[3] = v47; /*0x101e98cf*/
LOBYTE(v7) = v47; /*0x101e98c3*/
}
return v7; /*0x101e98d7*/
case 21: /*0x101e97dd*/
v67 = sub_10178120(this: v38) & 0x7F; /*0x101e98f4*/
if ( v32 > 6 ) /*0x101e98f8*/
{
v50 = v32 - 6; /*0x101e98fa*/
do /*0x101e9906*/
{
sub_10178120(this: v49); /*0x101e9900*/
--v50; /*0x101e9905*/
}
while ( v50 != 0 ); /*0x101e9906*/
}
*(_BYTE *)(v4 + 49) = v67; /*0x101e990c*/
a1[2] = 0; /*0x101e9913*/
a1[4] = 0; /*0x101e9916*/
a1[1] = 22; /*0x101e991a*/
a1[3] = v67; /*0x101e9921*/
LOBYTE(v7) = v67; /*0x101e9908*/
return v7; /*0x101e9929*/
case 30: /*0x101e97dd*/
*(_DWORD *)(v4 + 4 * *(_DWORD *)(v4 + 4148) + 52) = v38[766]; /*0x101e9936*/
v68 = sub_10178120(this: v38); /*0x101e9942*/
if ( v32 > 6 ) /*0x101e9946*/
{
v52 = v32 - 6; /*0x101e9948*/
do /*0x101e9956*/
{
sub_10178120(this: v51); /*0x101e9950*/
--v52; /*0x101e9955*/
}
while ( v52 != 0 ); /*0x101e9956*/
}
v53 = *(_DWORD *)(v4 + 4148); /*0x101e9958*/
a1[1] = 48; /*0x101e9963*/
a1[2] = 0; /*0x101e996a*/
a1[3] = v68; /*0x101e996d*/
a1[4] = v53; /*0x101e9970*/
v7 = *(_DWORD *)(v4 + 4148); /*0x101e9973*/
if ( v7 >= 0x3FF ) /*0x101e997e*/
*(_DWORD *)(v4 + 4148) = 0; /*0x101e9990*/
else
*(_DWORD *)(v4 + 4148) = ++v7; /*0x101e9984*/
return v7; /*0x101e998e*/
case 31: /*0x101e97dd*/
v69 = sub_10178120(this: v38); /*0x101e99a2*/
*(_WORD *)(v4 + 4168) = (v69 << 7) | sub_10178120(this: v54) & 0x7F; /*0x101e99bf*/
if ( v32 > 7 ) /*0x101e99c6*/
{
v56 = v32 - 7; /*0x101e99c8*/
do /*0x101e99d6*/
{
sub_10178120(this: v55); /*0x101e99d0*/
--v56; /*0x101e99d5*/
}
while ( v56 != 0 ); /*0x101e99d6*/
}
v7 = *(unsigned __int16 *)(v4 + 4168); /*0x101e99d8*/
a1[2] = 0; /*0x101e99e0*/
a1[4] = 0; /*0x101e99e3*/
a1[1] = 24; /*0x101e99e7*/
a1[3] = v7; /*0x101e99ee*/
return v7; /*0x101e99f6*/
case 32: /*0x101e97dd*/
LOBYTE(v7) = sub_10178120(this: v38); /*0x101e99f7*/
v70 = v7; /*0x101e99ff*/
*(_BYTE *)(v4 + 4170) = v7; /*0x101e9a03*/
if ( v32 > 6 ) /*0x101e9a09*/
{
v58 = v32 - 6; /*0x101e9a0b*/
do /*0x101e9a16*/
{
LOBYTE(v7) = sub_10178120(this: v57); /*0x101e9a10*/
--v58; /*0x101e9a15*/
}
while ( v58 != 0 ); /*0x101e9a16*/
}
a1[2] = 0; /*0x101e9a1e*/
a1[4] = 0; /*0x101e9a21*/
a1[1] = 23; /*0x101e9a25*/
a1[3] = v70; /*0x101e9a2c*/
return v7; /*0x101e9a34*/
case 34: /*0x101e97dd*/
v71 = sub_10178120(this: v38); /*0x101e9a3d*/
if ( v32 > 6 ) /*0x101e9a41*/
{
v60 = v32 - 6; /*0x101e9a43*/
do /*0x101e9a4c*/
{
sub_10178120(this: v59); /*0x101e9a46*/
--v60; /*0x101e9a4b*/
}
while ( v60 != 0 ); /*0x101e9a4c*/
}
LOBYTE(v7) = v71; /*0x101e9a4e*/
if ( v71 > 0x1Fu ) /*0x101e9a54*/
{
if ( v71 >= 0x40u && v71 <= 0x5Fu ) /*0x101e9a8d*/
{
if ( *(_DWORD *)(v4 + 4232) == 0 ) /*0x101e9a99*/
goto LABEL_70; /*0x101e9a99*/
*(_BYTE *)(v4 + 4173) = v71; /*0x101e9a9f*/
a1[2] = 0; /*0x101e9aa9*/
a1[1] = 49; /*0x101e9aad*/
a1[3] = 1; /*0x101e9ab4*/
a1[4] = v71; /*0x101e9abb*/
LOBYTE(v7) = v71; /*0x101e9aa6*/
}
}
else
{
if ( *(_DWORD *)(v4 + 4220) == 0 ) /*0x101e9a5c*/
goto LABEL_70; /*0x101e9a5c*/
*(_BYTE *)(v4 + 4172) = v71; /*0x101e9a62*/
a1[2] = 0; /*0x101e9a6c*/
a1[3] = 0; /*0x101e9a6f*/
a1[1] = 49; /*0x101e9a73*/
a1[4] = v71; /*0x101e9a7a*/
}
break; /*0x101e9a82*/
default:
LOBYTE(v7) = v39; /*0xf1c00014*/
LABEL_125:
if ( v32 > 5 ) /*0x101e9ac7*/
{
v61 = v32 - 5; /*0x101e9acd*/
do /*0x101e9ad6*/
{
LOBYTE(v7) = sub_10178120(this: v38); /*0x101e9ad0*/
--v61; /*0x101e9ad5*/
}
while ( v61 != 0 ); /*0x101e9ad6*/
}
goto LABEL_70; /*0x101e9ad6*/
}
return v7; /*0x101e9127*/
default:
goto LABEL_69;
}
}
