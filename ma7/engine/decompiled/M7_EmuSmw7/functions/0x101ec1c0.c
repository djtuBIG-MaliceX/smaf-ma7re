// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101EC1C0
// address: 0x101ec1c0
// end: 0x101ec708
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101EC1C0(int a1, unsigned int a2, _BYTE *a3)
{
int v4; // esi
unsigned int v5; // edi
int v6; // eax
_DWORD *v7; // ecx
_DWORD *v8; // ebp
char v9; // dl
bool v10; // zf
_DWORD *v11; // eax
int i; // edi
unsigned int v13; // edi
int v14; // eax
unsigned __int8 v15; // al
_BYTE *v16; // eax
int j; // ecx
int v18; // eax
int v19; // edx
_DWORD *v20; // eax
_DWORD *v21; // edx
_DWORD *v22; // ecx
_BYTE *v23; // ecx
_BYTE *v24; // eax
_BYTE *v25; // ecx
int v26; // esi
__int16 v27; // dx
_DWORD *v28; // ecx
unsigned int v29; // ebp
_DWORD *v30; // edi
_BYTE *v31; // esi
int v32; // [esp+4h] [ebp-Ch]
int v33; // [esp+8h] [ebp-8h]
_DWORD *v34; // [esp+Ch] [ebp-4h]
char v35; // [esp+14h] [ebp+4h]

if ( a1 == 0 ) /*0x101ec1cc*/
return -2; /*0x101ec1d7*/
v4 = *(_DWORD *)(a1 + 4); /*0x101ec1d9*/
if ( v4 != 0 && a3 != nullptr ) /*0x101ec1ef*/
{
if ( *(_BYTE *)(v4 + 8) != 2 ) /*0x101ec1f5*/
return -1; /*0x101ec201*/
if ( a2 <= *(_DWORD *)(v4 + 3124) * *(_DWORD *)(v4 + 36) ) /*0x101ec212*/
{
*(_DWORD *)(v4 + 3132) = a2; /*0x101ec215*/
*(_DWORD *)(v4 + 3136) = 0; /*0x101ec21c*/
*(_BYTE *)(v4 + 7274) = 0; /*0x101ec222*/
*(_DWORD *)(v4 + 7276) = 0; /*0x101ec228*/
v5 = *(_DWORD *)(v4 + 36); /*0x101ec22e*/
v6 = a2 / v5; /*0x101ec233*/
v7 = (_DWORD *)(v4 + 9612); /*0x101ec235*/
v8 = (_DWORD *)(v4 + 9972); /*0x101ec23b*/
if ( a2 % v5 != 0 ) /*0x101ec243*/
++v6; /*0x101ec245*/
v32 = v6; /*0x101ec246*/
v33 = *(_DWORD *)(v4 + 3116); /*0x101ec250*/
switch ( v33 ) /*0x101ec257*/
{
case 3: /*0x101ec257*/
*(_BYTE *)(v4 + 3149) = 45; /*0x101ec282*/
v9 = 90; /*0x101ec289*/
break;
case 5: /*0x101ec257*/
*(_BYTE *)(v4 + 3149) = 100; /*0x101ec277*/
v9 = 100; /*0x101ec27e*/
break;
case 7: /*0x101ec257*/
*(_BYTE *)(v4 + 3149) = 100; /*0x101ec267*/
v9 = 100; /*0x101ec26e*/
v35 = 40; /*0x101ec270*/
goto LABEL_19; /*0x101ec275*/
default:
v9 = 127; /*0x101ec263*/
break;
}
v35 = 0; /*0x101ec28b*/
LABEL_19:
v10 = *(_DWORD *)(v4 + 7320) == 0; /*0x101ec28f*/
*(_WORD *)(v4 + 7268) = 0x2000; /*0x101ec295*/
*(_BYTE *)(v4 + 7270) = 64; /*0x101ec29e*/
if ( v10 ) /*0x101ec2a5*/
*(_BYTE *)(v4 + 7272) = -1; /*0x101ec2af*/
else
*(_BYTE *)(v4 + 7272) = 0; /*0x101ec2a7*/
if ( *(_DWORD *)(v4 + 7332) != 0 ) /*0x101ec2bc*/
*(_BYTE *)(v4 + 7273) = 64; /*0x101ec2be*/
else
*(_BYTE *)(v4 + 7273) = -1; /*0x101ec2c7*/
*(_DWORD *)(v4 + 7252) = 0; /*0x101ec2ce*/
*(_DWORD *)(v4 + 7256) = 0; /*0x101ec2d4*/
*(_DWORD *)(v4 + 7260) = 0; /*0x101ec2da*/
*(_DWORD *)(v4 + 7264) = 0; /*0x101ec2e0*/
*v7 = -1; /*0x101ec2e6*/
*v8 = -1; /*0x101ec2ec*/
v34 = (_DWORD *)(v4 + 7252); /*0x101ec2f9*/
*(_DWORD *)(v4 + 9684) = -1; /*0x101ec300*/
*(_DWORD *)(v4 + 9680) = v4 + 9684; /*0x101ec30a*/
*(_DWORD *)(v4 + 9720) = -1; /*0x101ec30d*/
*(_DWORD *)(v4 + 9716) = v4 + 9720; /*0x101ec317*/
*(_DWORD *)(v4 + 9756) = -1; /*0x101ec31a*/
*(_DWORD *)(v4 + 9752) = v4 + 9756; /*0x101ec32a*/
*(_DWORD *)(v4 + 9788) = v4 + 9792; /*0x101ec333*/
*(_DWORD *)(v4 + 9792) = -1; /*0x101ec339*/
*(_DWORD *)(v4 + 9824) = v4 + 9828; /*0x101ec345*/
*(_DWORD *)(v4 + 9828) = -1; /*0x101ec34b*/
*(_DWORD *)(v4 + 9860) = v4 + 9864; /*0x101ec357*/
*(_DWORD *)(v4 + 9864) = -1; /*0x101ec35d*/
*(_DWORD *)(v4 + 9896) = v4 + 9900; /*0x101ec369*/
*(_DWORD *)(v4 + 9900) = -1; /*0x101ec36f*/
*(_DWORD *)(v4 + 9932) = v4 + 9936; /*0x101ec37b*/
*(_DWORD *)(v4 + 9648) = -1; /*0x101ec381*/
*(_DWORD *)(v4 + 9644) = v4 + 9648; /*0x101ec387*/
*(_DWORD *)(v4 + 9936) = -1; /*0x101ec38a*/
*(_DWORD *)(v4 + 9968) = 0; /*0x101ec390*/
v11 = (_DWORD *)(v4 + 9992); /*0x101ec396*/
for ( i = 255; i != 0; --i ) /*0x101ec399*/
{
*v11 = -1; /*0x101ec3a0*/
v11[4] = 0; /*0x101ec3a6*/
*(v11 - 1) = v11; /*0x101ec3a9*/
v11 += 5; /*0x101ec3ac*/
}
*(_DWORD *)(v4 + 3100) = 0; /*0x101ec3b2*/
*(_DWORD *)(v4 + 3104) = v7; /*0x101ec3b8*/
*(_DWORD *)(v4 + 3108) = 0; /*0x101ec3be*/
*(_DWORD *)(v4 + 3112) = v8; /*0x101ec3c4*/
v13 = 0; /*0x101ec3ca*/
v14 = v4 + 8590; /*0x101ec3cc*/
do /*0x101ec445*/
{
*(_BYTE *)(v14 - 2) = 0; /*0x101ec3d6*/
*(_BYTE *)(v14 - 1) = 0; /*0x101ec3d9*/
*(_BYTE *)v14 = 0; /*0x101ec3dc*/
*(_BYTE *)(v14 + 1) = 0; /*0x101ec3de*/
*(_BYTE *)(v14 + 2) = 127; /*0x101ec3e1*/
*(_BYTE *)(v14 + 3) = 127; /*0x101ec3e5*/
*(_BYTE *)(v14 + 4) = 0; /*0x101ec3e9*/
*(_BYTE *)(v14 + 5) = 100; /*0x101ec3ec*/
*(_BYTE *)(v14 + 6) = 64; /*0x101ec3f0*/
*(_BYTE *)(v14 + 7) = 127; /*0x101ec3f4*/
*(_BYTE *)(v14 + 8) = 0; /*0x101ec3f8*/
*(_BYTE *)(v14 + 9) = 1; /*0x101ec3fb*/
*(_BYTE *)(v14 + 10) = 64; /*0x101ec3ff*/
*(_BYTE *)(v14 + 11) = 2; /*0x101ec403*/
*(_BYTE *)(v14 + 12) = 2; /*0x101ec407*/
*(_BYTE *)(v14 + 13) = 4; /*0x101ec40b*/
*(_BYTE *)(v14 + 14) = v9; /*0x101ec40f*/
*(_BYTE *)(v14 + 15) = 0; /*0x101ec412*/
*(_BYTE *)(v14 + 16) = 0; /*0x101ec415*/
*(_BYTE *)(v14 + 20) = 64; /*0x101ec418*/
*(_BYTE *)(v14 + 21) = 64; /*0x101ec41c*/
*(_BYTE *)(v14 + 22) = 64; /*0x101ec420*/
*(_BYTE *)(v14 + 23) = 127; /*0x101ec424*/
*(_BYTE *)(v14 + 24) = v35; /*0x101ec428*/
*(_BYTE *)(v14 + 25) = 0; /*0x101ec42b*/
*(_WORD *)(v14 + 28) = 0x2000; /*0x101ec42e*/
*(_BYTE *)(v14 + 26) = *(_BYTE *)(v4 + v13++ + 7284); /*0x101ec43b*/
v14 += 32; /*0x101ec43f*/
}
while ( v13 < 0x20 ); /*0x101ec445*/
v15 = *(_BYTE *)(v4 + 7281); /*0x101ec447*/
if ( v15 != 0xFF ) /*0x101ec44f*/
{
*(_BYTE *)(32 * v15 + v4 + 8599) = 0; /*0x101ec457*/
*(_DWORD *)(v4 + 7276) |= 1 << *(_BYTE *)(v4 + 7281); /*0x101ec46b*/
}
*(_BYTE *)(v4 + 8878) = 0x80; /*0x101ec478*/
if ( v33 != 7 ) /*0x101ec47f*/
*(_BYTE *)(v4 + 9116) = 99; /*0x101ec481*/
v16 = (_BYTE *)(v4 + 8334); /*0x101ec488*/
for ( j = 32; j != 0; --j ) /*0x101ec48e*/
{
*(v16 - 1) = -1; /*0x101ec493*/
*v16 = -1; /*0x101ec497*/
v16 += 3; /*0x101ec49a*/
}
v18 = *(_DWORD *)(v4 + 3124); /*0x101ec4a0*/
if ( a2 == v18 * *(_DWORD *)(v4 + 36) ) /*0x101ec4b2*/
{
v19 = *(_DWORD *)(v4 + 3128); /*0x101ec4b4*/
*(_DWORD *)(v4 + 3140) = 0; /*0x101ec4bc*/
*(_DWORD *)(v4 + 3144) = v18 + v19; /*0x101ec4c2*/
}
else
{
*(_DWORD *)(v4 + 3144) = v32 + *(_DWORD *)(v4 + 3128); /*0x101ec4d4*/
*(_DWORD *)(v4 + 3140) = 32; /*0x101ec4e0*/
switch ( v33 ) /*0x101ec4ec*/
{
case 1: /*0x101ec4ec*/
case 2: /*0x101ec4ec*/
sub_101EB650(a1: v4); /*0x101ec4f4*/
break; /*0x101ec4fc*/
case 3: /*0x101ec4ec*/
sub_101EB930(a1: v4); /*0x101ec500*/
break; /*0x101ec505*/
case 5: /*0x101ec4ec*/
sub_101EBA20(a1: (_DWORD *)v4); /*0x101ec509*/
break; /*0x101ec50e*/
case 7: /*0x101ec4ec*/
sub_101EBAF0(a1: (_DWORD *)v4); /*0x101ec512*/
break; /*0x101ec512*/
default:
break;
}
}
v20 = *(_DWORD **)(v4 + 3104); /*0x101ec517*/
if ( v20 != nullptr ) /*0x101ec51f*/
*(_DWORD *)(v4 + 3104) = v20[8]; /*0x101ec524*/
*v20 = *(_DWORD *)(v4 + 3124) + *(_DWORD *)(v4 + 3128); /*0x101ec536*/
v20[1] = 255; /*0x101ec538*/
v20[6] = -1; /*0x101ec53f*/
v21 = *(_DWORD **)(v4 + 3100); /*0x101ec546*/
if ( v21 != nullptr ) /*0x101ec54e*/
{
if ( *v21 > *v20 ) /*0x101ec55c*/
{
*(_DWORD *)(v4 + 3100) = v20; /*0x101ec55e*/
v20[8] = v21; /*0x101ec564*/
goto LABEL_53; /*0x101ec567*/
}
v22 = (_DWORD *)v21[8]; /*0x101ec569*/
if ( v22 != nullptr ) /*0x101ec56e*/
{
while ( *v22 <= *v20 ) /*0x101ec572*/
{
v21 = v22; /*0x101ec574*/
v22 = (_DWORD *)v22[8]; /*0x101ec576*/
if ( v22 == nullptr ) /*0x101ec57b*/
goto LABEL_51; /*0x101ec57b*/
}
v21[8] = v20; /*0x101ec593*/
v20[8] = v22; /*0x101ec596*/
goto LABEL_53; /*0x101ec599*/
}
LABEL_51:
v21[8] = v20; /*0x101ec57d*/
}
else
{
*(_DWORD *)(v4 + 3100) = v20; /*0x101ec550*/
}
v20[8] = 0; /*0x101ec580*/
LABEL_53:
v23 = a3; /*0x101ec583*/
if ( v33 == 3 ) /*0x101ec58c*/
{
*a3 = 127; /*0x101ec58e*/
}
else
{
*a3 = *(_BYTE *)(v4 + 3149); /*0x101ec5a1*/
v23 = a3; /*0x101ec5a3*/
}
*((_WORD *)v23 + 1) = *(_WORD *)(v4 + 7268); /*0x101ec5ae*/
v23[4] = *(_BYTE *)(v4 + 7270); /*0x101ec5b8*/
v23[5] = *(_BYTE *)(v4 + 7271); /*0x101ec5c1*/
v23[6] = *(_BYTE *)(v4 + 7272); /*0x101ec5ca*/
v23[7] = *(_BYTE *)(v4 + 7273); /*0x101ec5d3*/
v24 = (_BYTE *)(v4 + 8608); /*0x101ec5d6*/
v25 = v23 + 9; /*0x101ec5dc*/
v26 = 32; /*0x101ec5df*/
do /*0x101ec66f*/
{
*(v25 - 1) = *(v24 - 1); /*0x101ec5e7*/
*v25 = *v24; /*0x101ec5ec*/
v25[17] = v24[1]; /*0x101ec5f1*/
v25[1] = *(v24 - 18); /*0x101ec5f7*/
v25[2] = *(v24 - 17); /*0x101ec5fd*/
v25[3] = *(v24 - 14); /*0x101ec603*/
v25[4] = *(v24 - 13); /*0x101ec609*/
v25[6] = *(v24 - 11); /*0x101ec60f*/
v25[7] = *(v24 - 10); /*0x101ec615*/
v25[8] = *(v24 - 6); /*0x101ec61b*/
v25[9] = *(v24 - 9); /*0x101ec621*/
v25[10] = v24[2]; /*0x101ec627*/
v25[11] = v24[3]; /*0x101ec62d*/
v25[12] = v24[4]; /*0x101ec633*/
v25[13] = v24[5]; /*0x101ec639*/
v25[14] = v24[6]; /*0x101ec63f*/
v25[15] = *(v24 - 12); /*0x101ec645*/
v25[16] = v24[7]; /*0x101ec64b*/
v27 = (unsigned __int8)*(v24 - 8); /*0x101ec64e*/
v24 += 32; /*0x101ec653*/
v25 += 26; /*0x101ec656*/
--v26; /*0x101ec65c*/
*(_WORD *)(v25 - 7) = v27 << 7; /*0x101ec65d*/
*(_WORD *)(v25 - 5) = *((_WORD *)v24 - 11); /*0x101ec665*/
*(v25 - 8) = *(v24 - 24); /*0x101ec66c*/
}
while ( v26 != 0 ); /*0x101ec66f*/
v28 = v34; /*0x101ec679*/
v29 = 0; /*0x101ec67d*/
v30 = a3 + 856; /*0x101ec67f*/
do /*0x101ec6fc*/
{
*(v30 - 4) = v29; /*0x101ec685*/
*(v30 - 3) = 0; /*0x101ec688*/
v31 = (_BYTE *)*v28; /*0x101ec68b*/
if ( *v28 != 0 ) /*0x101ec68f*/
{
*v30 = (v31[4] & 0x7F) + (((v31[3] & 0x7F) + (((v31[2] & 0x7F) + ((v31[1] & 0x7F) << 7)) << 7)) << 7); /*0x101ec6c0*/
*(v30 - 2) = 3 * ((v31[5] & 0x7F) - 64); /*0x101ec6d0*/
*(v30 - 1) = 3 * ((v31[6] & 0x7F) - 64); /*0x101ec6e1*/
}
else
{
*v30 = 1000; /*0x101ec6e6*/
*(v30 - 2) = 0; /*0x101ec6ec*/
*(v30 - 1) = 0; /*0x101ec6ef*/
}
++v29; /*0x101ec6f2*/
++v28; /*0x101ec6f3*/
v30 += 5; /*0x101ec6f6*/
}
while ( v29 < 4 ); /*0x101ec6fc*/
return 0; /*0x101ec1d3*/
}
}
return -2; /*0x101ec1ea*/
}
