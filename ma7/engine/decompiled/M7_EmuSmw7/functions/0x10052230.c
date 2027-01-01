// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10052230
// address: 0x10052230
// end: 0x10052b69
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10052230@<eax>(int a1@<eax>)
{
int result; // eax
char *v2; // ebx
int v3; // esi
unsigned int v4; // edi
char *v5; // ebp
int v6; // ebx
char v7; // al
__int16 v8; // ax
__int16 v9; // ax
bool v10; // zf
int v11; // esi
char *v12; // ebx
int v13; // esi
unsigned int v14; // edi
char *v15; // ebp
char v16; // al
int v17; // ebx
__int16 v18; // ax
unsigned int v19; // ecx
__int16 v20; // ax
int v21; // edi
unsigned int v22; // ecx
int v23; // esi
int v24; // eax
unsigned int i; // eax
int v26; // ecx
unsigned int j; // eax
char *v28; // ebx
int v29; // esi
unsigned int v30; // edi
char *v31; // ebp
_WORD *v32; // ebx
char v33; // cl
__int16 v34; // ax
unsigned int v35; // ecx
__int16 v36; // ax
__int16 v37; // ax
unsigned int v38; // [esp-24h] [ebp-5Ch]
_BYTE v39[4]; // [esp+10h] [ebp-28h] BYREF
int v40; // [esp+14h] [ebp-24h]
int v41; // [esp+18h] [ebp-20h]
int v42; // [esp+1Ch] [ebp-1Ch]
int v43; // [esp+20h] [ebp-18h]
char v44; // [esp+24h] [ebp-14h] BYREF
char v45; // [esp+25h] [ebp-13h]
char v46; // [esp+26h] [ebp-12h] BYREF
char v47; // [esp+27h] [ebp-11h]
char v48; // [esp+2Ch] [ebp-Ch]
char v49; // [esp+2Dh] [ebp-Bh]
char v50; // [esp+2Eh] [ebp-Ah]
char v51; // [esp+2Fh] [ebp-9h]
char v52; // [esp+30h] [ebp-8h]
char v53; // [esp+31h] [ebp-7h]
char v54; // [esp+32h] [ebp-6h]
char v55; // [esp+33h] [ebp-5h]
char v56; // [esp+34h] [ebp-4h]
char v57; // [esp+35h] [ebp-3h]

v39[0] = 0x80; /*0x1005223b*/
v39[1] = 0; /*0x10052240*/
if ( a1 != 0 ) /*0x10052244*/
{
if ( a1 != 4 ) /*0x1005224d*/
{
if ( a1 == 0xFFFF ) /*0x10052258*/
{
result = sub_10025250(a1: 0x2F9u, a2: 0x2F9u); /*0x10052278*/
if ( result >= 0 ) /*0x10052282*/
{
result = sub_10025250(a1: 0x2FCu, a2: 0x2FCu); /*0x10052292*/
if ( result >= 0 ) /*0x1005229c*/
{
sub_100062D0(dwMilliseconds: 7u); /*0x100522a4*/
result = sub_10025410(a1: 0x29Eu, a2: 0x2F6u); /*0x100522b3*/
if ( result >= 0 ) /*0x100522bd*/
{
result = sub_10024EA0(a1: 0x29Eu, a2: (int)&unk_10346928, a3: 0xCu); /*0x100522cf*/
if ( result >= 0 ) /*0x100522d9*/
{
result = sub_10025120(a1: 0x2A0u, a2: 0x2F6u); /*0x100522e9*/
if ( result >= 0 ) /*0x100522f3*/
{
result = sub_10025410(a1: 0, a2: 0); /*0x100522fb*/
v40 = result; /*0x10052305*/
if ( result >= 0 ) /*0x10052309*/
{
sub_10025010(a1: 0x2F9u, a2: (int)v39, a3: 2u); /*0x1005231b*/
sub_10025010(a1: 0x2FCu, a2: (int)v39, a3: 2u); /*0x1005232c*/
if ( dword_107EAA18 == 0 ) /*0x1005233b*/
{
v41 = 0; /*0x10052341*/
v2 = (char *)&unk_107EAA90; /*0x10052345*/
v3 = 0; /*0x1005234a*/
v4 = 654; /*0x1005234c*/
v5 = (char *)&unk_107E9FA8; /*0x10052351*/
v42 = (int)&unk_107EAA90; /*0x10052356*/
v43 = 4; /*0x1005235a*/
do /*0x10052469*/
{
if ( sub_10272F90(a1: v2) == 4 && sub_1020E6D0(a1: v2) != 0 ) /*0x1005237f*/
{
v6 = *(_DWORD *)(v41 + dword_107EA920 + 4); /*0x1005238f*/
v7 = v5[1]; /*0x10052396*/
v45 = *v5; /*0x1005239b*/
v47 = v45; /*0x1005239f*/
v44 = v7; /*0x100523b2*/
v46 = v7; /*0x100523b6*/
sub_10025010(a1: 643 - v3, a2: (int)&v44, a3: 2u); /*0x100523ba*/
sub_10025010(a1: 650 - v3, a2: (int)&v46, a3: 2u); /*0x100523ce*/
v8 = 16 * *(_WORD *)(v6 + 46); /*0x100523d9*/
v45 = 16 * *(_BYTE *)(v6 + 46); /*0x100523dd*/
v44 = HIBYTE(v8); /*0x100523ea*/
v9 = 16 * *(_WORD *)(v6 + 96); /*0x100523f2*/
v47 = 16 * *(_BYTE *)(v6 + 96); /*0x100523fa*/
v38 = dword_1076C2A0[2 * v3]; /*0x1005240b*/
v46 = HIBYTE(v9); /*0x1005240c*/
sub_10025010(a1: v38, a2: (int)&v44, a3: 2u); /*0x10052410*/
sub_10025010(a1: dword_1076C2A4[2 * v3], a2: (int)&v46, a3: 2u); /*0x10052424*/
sub_10025250(a1: v4, a2: v4 + 1); /*0x1005242e*/
sub_10025250(a1: v4 + 8, a2: v4 + 9); /*0x1005243b*/
v2 = (char *)v42; /*0x10052440*/
}
v41 += 24; /*0x10052447*/
v2 += 176; /*0x10052450*/
++v3; /*0x10052456*/
v5 += 472; /*0x10052457*/
v4 += 2; /*0x1005245d*/
v10 = v43 == 1; /*0x10052460*/
v42 = (int)v2; /*0x10052461*/
--v43; /*0x10052465*/
}
while ( !v10 ); /*0x10052469*/
}
dword_107EA9B4 = dword_107E9778; /*0x10052477*/
return v40; /*0x1005247c*/
}
}
}
}
}
}
}
else
{
v40 = -2; /*0x1005225c*/
return -2; /*0x10052264*/
}
return result; /*0x1005226d*/
}
result = sub_10025250(a1: 0x2F9u, a2: 0x2F9u); /*0x1005248f*/
if ( result < 0 ) /*0x10052499*/
return result; /*0x10052499*/
result = sub_10025250(a1: 0x2FCu, a2: 0x2FCu); /*0x100524a9*/
if ( result < 0 ) /*0x100524b3*/
return result; /*0x100524b3*/
sub_100062D0(dwMilliseconds: 6u); /*0x100524bb*/
v11 = sub_10025410(a1: 0x29Eu, a2: 0x2F6u); /*0x100524cf*/
if ( v11 < 0 ) /*0x100524d6*/
{
LABEL_53:
sub_10025010(a1: 0x2F9u, a2: (int)v39, a3: 2u); /*0x100527d4*/
sub_10025010(a1: 0x2FCu, a2: (int)v39, a3: 2u); /*0x100527f1*/
return v11; /*0x10052802*/
}
if ( (_BYTE)dword_107EA9B8 != 0 ) /*0x10052512*/
{
if ( dword_107EA9BC != 0 ) /*0x10052573*/
result = sub_10024EA0(a1: 0x29Eu, a2: (int)&unk_10344EC8, a3: 0x216u); /*0x10052586*/
else
result = sub_10024EA0(a1: 0x29Eu, a2: (int)&unk_10344CB0, a3: 0x216u); /*0x1005257a*/
if ( result < 0 ) /*0x10052590*/
return result; /*0x10052590*/
if ( BYTE1(dword_107EA9B8) != 0 ) /*0x1005259f*/
{
if ( BYTE1(dword_107EA9B8) == 2 ) /*0x100525a4*/
result = sub_10025010(a1: 0x29Eu, a2: (int)byte_1095A258, a3: 0xB2u); /*0x100525b0*/
}
else
{
result = sub_10025010(a1: 0x29Eu, a2: (int)&unk_103435D0, a3: 0xB2u); /*0x100525c1*/
}
if ( result < 0 ) /*0x100525cb*/
return result; /*0x100525cb*/
}
else
{
result = sub_10024EA0(a1: 0x29Eu, a2: (int)&unk_10344A98, a3: 0x216u); /*0x1005251e*/
if ( result < 0 ) /*0x10052528*/
return result; /*0x10052528*/
if ( BYTE1(dword_107EA9B8) != 0 ) /*0x10052537*/
{
if ( BYTE1(dword_107EA9B8) == 2 ) /*0x1005253c*/
result = sub_10025010(a1: 0x29Eu, a2: (int)byte_1095A258, a3: 0xB2u); /*0x10052548*/
}
else
{
result = sub_10025010(a1: 0x29Eu, a2: (int)&unk_10345458, a3: 0xB2u); /*0x10052559*/
}
if ( result < 0 ) /*0x10052563*/
return result; /*0x10052563*/
}
v11 = sub_10025410(a1: 0, a2: 0); /*0x100525db*/
if ( v11 < 0 ) /*0x100525e1*/
goto LABEL_53; /*0x100525e1*/
result = sub_10025010(a1: 0x2F9u, a2: (int)v39, a3: 2u); /*0x100525f1*/
if ( result >= 0 ) /*0x100525fb*/
{
result = sub_10025010(a1: 0x2FCu, a2: (int)v39, a3: 2u); /*0x1005260d*/
v40 = result; /*0x10052617*/
if ( result >= 0 ) /*0x1005261b*/
{
if ( dword_107EAA18 == 0 ) /*0x10052627*/
{
v41 = 0; /*0x1005262d*/
v12 = (char *)&unk_107EAA90; /*0x10052631*/
v13 = 0; /*0x10052636*/
v14 = 654; /*0x10052638*/
v15 = (char *)&unk_107E9FAA; /*0x1005263d*/
v43 = (int)&unk_107EAA90; /*0x10052642*/
v42 = 4; /*0x10052646*/
do /*0x10052757*/
{
if ( sub_10272F90(a1: v12) == 4 && sub_1020E6D0(a1: v12) != 0 ) /*0x1005266d*/
{
v16 = v15[1]; /*0x10052679*/
v17 = *(_DWORD *)(v41 + dword_107EA920 + 4); /*0x10052682*/
v45 = *v15; /*0x10052689*/
v47 = v45; /*0x1005268d*/
v44 = v16; /*0x10052691*/
v46 = v16; /*0x10052695*/
sub_10025010(a1: 643 - v13, a2: (int)&v44, a3: 2u); /*0x100526a8*/
sub_10025010(a1: 650 - v13, a2: (int)&v46, a3: 2u); /*0x100526bc*/
v18 = 16 * *(_WORD *)(v17 + 46); /*0x100526c7*/
v45 = 16 * *(_BYTE *)(v17 + 46); /*0x100526cb*/
v44 = HIBYTE(v18); /*0x100526d8*/
v19 = dword_1076C2A0[2 * v13]; /*0x100526e0*/
v20 = 16 * *(_WORD *)(v17 + 96); /*0x100526e7*/
v47 = 16 * *(_BYTE *)(v17 + 96); /*0x100526eb*/
v46 = HIBYTE(v20); /*0x100526fa*/
sub_10025010(a1: v19, a2: (int)&v44, a3: 2u); /*0x100526fe*/
sub_10025010(a1: dword_1076C2A4[2 * v13], a2: (int)&v46, a3: 2u); /*0x10052712*/
sub_10025250(a1: v14, a2: v14 + 1); /*0x1005271c*/
sub_10025250(a1: v14 + 8, a2: v14 + 9); /*0x10052729*/
v12 = (char *)v43; /*0x1005272e*/
}
v41 += 24; /*0x10052735*/
v12 += 176; /*0x1005273e*/
++v13; /*0x10052744*/
v15 += 472; /*0x10052745*/
v14 += 2; /*0x1005274b*/
v10 = v42 == 1; /*0x1005274e*/
v43 = (int)v12; /*0x1005274f*/
--v42; /*0x10052753*/
}
while ( !v10 ); /*0x10052757*/
}
dword_107EA9B4 = dword_107E9778; /*0x1005276a*/
return v40; /*0x10052763*/
}
}
}
else
{
if ( dword_107EA9B4 != 0 ) /*0x1005277b*/
{
result = sub_10025250(a1: 0x2F9u, a2: 0x2F9u); /*0x1005278b*/
if ( result < 0 ) /*0x10052795*/
return result; /*0x10052795*/
result = sub_10025250(a1: 0x2FCu, a2: 0x2FCu); /*0x100527a5*/
if ( result < 0 ) /*0x100527af*/
return result; /*0x100527af*/
sub_10025250(a1: 0x29Eu, a2: 0x2A6u); /*0x100527bf*/
v11 = sub_10025340(a1: 0x7Fu); /*0x100527cb*/
if ( v11 < 0 ) /*0x100527d2*/
goto LABEL_53; /*0x100527d2*/
v11 = sub_10025410(a1: 0x29Eu, a2: 0x2F6u); /*0x10052812*/
if ( v11 < 0 ) /*0x10052819*/
goto LABEL_53; /*0x10052819*/
result = sub_10024EA0(a1: 0x29Eu, a2: (int)&unk_1034519C, a3: 0x36u); /*0x1005282b*/
if ( result < 0 ) /*0x10052835*/
return result; /*0x10052835*/
result = sub_10024EA0(a1: 0x2A7u, a2: (int)&unk_103451D8, a3: 0x1E0u); /*0x1005284a*/
if ( result < 0 ) /*0x10052854*/
return result; /*0x10052854*/
result = sub_10025010(a1: 0x2A7u, a2: (int)&unk_103453B8, a3: 0xA0u); /*0x10052869*/
if ( result < 0 ) /*0x10052873*/
return result; /*0x10052873*/
v11 = sub_10025410(a1: 0, a2: 0); /*0x10052880*/
if ( v11 < 0 ) /*0x10052887*/
goto LABEL_53; /*0x10052887*/
dword_107EA9B4 = dword_107E9778; /*0x100528be*/
}
if ( dword_107EAA18 != 0 ) /*0x100528ca*/
{
for ( i = 0; i < 4; ++i ) /*0x1005290b*/
{
*(&v44 + 2 * i) = 0; /*0x10052910*/
*(&v45 + 2 * i) = 0; /*0x10052914*/
}
}
else
{
v21 = dword_107EA920; /*0x100528cc*/
v22 = 0; /*0x100528d2*/
v23 = dword_107EA920 + 4; /*0x100528d4*/
do /*0x10052907*/
{
v24 = (*(unsigned __int16 *)(v21 + 146) * *(__int16 *)(*(_DWORD *)v23 + 100)) >> 15; /*0x100528f0*/
*(&v44 + 2 * v22) = (*(unsigned __int16 *)(v21 + 146) * *(__int16 *)(*(_DWORD *)v23 + 100)) >> 23; /*0x100528f8*/
*(&v45 + 2 * v22++) = v24; /*0x100528fc*/
v23 += 24; /*0x10052901*/
}
while ( v22 < 4 ); /*0x10052907*/
}
if ( dword_107EA9C4 == 0 || dword_107EAA0C != 0 ) /*0x1005292c*/
{
v48 = 0; /*0x10052965*/
v49 = 0; /*0x10052969*/
v50 = 0; /*0x1005296d*/
v51 = 0; /*0x10052971*/
}
else
{
if ( dword_107EA9A8 == 0x10000 ) /*0x1005293a*/
LOWORD(v26) = 0x7FFF; /*0x1005293c*/
else
v26 = dword_107EA9A8 >> 1; /*0x10052943*/
for ( j = 4; j < 6; ++j ) /*0x10052945*/
{
*(&v44 + 2 * j) = BYTE1(v26); /*0x10052955*/
*(&v45 + 2 * j) = v26; /*0x10052959*/
}
}
v52 = 0; /*0x10052981*/
v53 = 0; /*0x10052985*/
v54 = 0; /*0x10052989*/
v55 = 0; /*0x1005298d*/
v56 = 0; /*0x10052991*/
v57 = 0; /*0x10052995*/
result = sub_10025010(a1: 0x29Eu, a2: (int)&v44, a3: 0x12u); /*0x10052999*/
if ( result >= 0 ) /*0x100529a3*/
{
result = sub_10025010(a1: 0x2F9u, a2: (int)v39, a3: 2u); /*0x100529b5*/
if ( result >= 0 ) /*0x100529bf*/
{
result = sub_10025010(a1: 0x2FCu, a2: (int)v39, a3: 2u); /*0x100529d1*/
v40 = result; /*0x100529db*/
if ( result >= 0 ) /*0x100529df*/
{
if ( dword_107EAA18 == 0 ) /*0x100529eb*/
{
v41 = 0; /*0x100529f1*/
v28 = (char *)&unk_107EAA90; /*0x100529f5*/
v29 = 0; /*0x100529fa*/
v30 = 655; /*0x100529fc*/
v31 = (char *)&unk_107E9FAC; /*0x10052a01*/
v43 = (int)&unk_107EAA90; /*0x10052a06*/
v42 = 4; /*0x10052a0a*/
do /*0x10052b57*/
{
if ( sub_10272F90(a1: v28) == 4 && sub_1020E6D0(a1: v28) != 0 ) /*0x10052a2f*/
{
v32 = *(_WORD **)(v41 + dword_107EA920 + 4); /*0x10052a3e*/
v33 = *v31; /*0x10052a47*/
v44 = v31[1]; /*0x10052a4a*/
v46 = v44; /*0x10052a4e*/
v45 = v33; /*0x10052a61*/
v47 = v33; /*0x10052a65*/
sub_10025010(a1: 643 - v29, a2: (int)&v44, a3: 2u); /*0x10052a69*/
sub_10025010(a1: 650 - v29, a2: (int)&v46, a3: 2u); /*0x10052a7d*/
v34 = 16 * v32[23]; /*0x10052a88*/
v45 = 16 * *((_BYTE *)v32 + 46); /*0x10052a8c*/
v44 = HIBYTE(v34); /*0x10052a99*/
v35 = dword_1076C2A0[2 * v29]; /*0x10052aa1*/
v36 = 16 * v32[48]; /*0x10052aa8*/
v47 = 16 * *((_BYTE *)v32 + 96); /*0x10052aac*/
v46 = HIBYTE(v36); /*0x10052abb*/
sub_10025010(a1: v35, a2: (int)&v44, a3: 2u); /*0x10052abf*/
sub_10025010(a1: dword_1076C2A4[2 * v29], a2: (int)&v46, a3: 2u); /*0x10052ad3*/
v37 = (__int16)v32[24] >> 1; /*0x10052ade*/
v44 = HIBYTE(v37); /*0x10052af5*/
v45 = v37; /*0x10052af5*/
sub_10025010(a1: v30 - 1, a2: (int)&v44, a3: 2u); /*0x10052af9*/
sub_10025010(a1: v30, a2: (int)&v44, a3: 2u); /*0x10052b06*/
sub_10025010(a1: v30 + 7, a2: (int)&v44, a3: 2u); /*0x10052b19*/
sub_10025010(a1: v30 + 8, a2: (int)&v44, a3: 2u); /*0x10052b29*/
v28 = (char *)v43; /*0x10052b31*/
}
v41 += 24; /*0x10052b35*/
v28 += 176; /*0x10052b3e*/
++v29; /*0x10052b44*/
v31 += 472; /*0x10052b45*/
v30 += 2; /*0x10052b4b*/
v10 = v42 == 1; /*0x10052b4e*/
v43 = (int)v28; /*0x10052b4f*/
--v42; /*0x10052b53*/
}
while ( !v10 ); /*0x10052b57*/
}
return v40; /*0x10052b5d*/
}
}
}
}
return result; /*0x1005225a*/
}
