// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100AE240
// address: 0x100ae240
// end: 0x100ae788
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100AE240(int a1, unsigned int a2, _BYTE *a3)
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

if ( a1 == 0 ) /*0x100ae24c*/
return -2; /*0x100ae257*/
v4 = *(_DWORD *)(a1 + 4); /*0x100ae259*/
if ( v4 != 0 && a3 != nullptr ) /*0x100ae26f*/
{
if ( *(_BYTE *)(v4 + 8) != 2 ) /*0x100ae275*/
return -1; /*0x100ae281*/
if ( a2 <= *(_DWORD *)(v4 + 3124) * *(_DWORD *)(v4 + 36) ) /*0x100ae292*/
{
*(_DWORD *)(v4 + 3132) = a2; /*0x100ae295*/
*(_DWORD *)(v4 + 3136) = 0; /*0x100ae29c*/
*(_BYTE *)(v4 + 7274) = 0; /*0x100ae2a2*/
*(_DWORD *)(v4 + 7276) = 0; /*0x100ae2a8*/
v5 = *(_DWORD *)(v4 + 36); /*0x100ae2ae*/
v6 = a2 / v5; /*0x100ae2b3*/
v7 = (_DWORD *)(v4 + 9612); /*0x100ae2b5*/
v8 = (_DWORD *)(v4 + 9972); /*0x100ae2bb*/
if ( a2 % v5 != 0 ) /*0x100ae2c3*/
++v6; /*0x100ae2c5*/
v32 = v6; /*0x100ae2c6*/
v33 = *(_DWORD *)(v4 + 3116); /*0x100ae2d0*/
switch ( v33 ) /*0x100ae2d7*/
{
case 3: /*0x100ae2d7*/
*(_BYTE *)(v4 + 3149) = 45; /*0x100ae302*/
v9 = 90; /*0x100ae309*/
break;
case 5: /*0x100ae2d7*/
*(_BYTE *)(v4 + 3149) = 100; /*0x100ae2f7*/
v9 = 100; /*0x100ae2fe*/
break;
case 7: /*0x100ae2d7*/
*(_BYTE *)(v4 + 3149) = 100; /*0x100ae2e7*/
v9 = 100; /*0x100ae2ee*/
v35 = 40; /*0x100ae2f0*/
goto LABEL_19; /*0x100ae2f5*/
default:
v9 = 127; /*0x100ae2e3*/
break;
}
v35 = 0; /*0x100ae30b*/
LABEL_19:
v10 = *(_DWORD *)(v4 + 7320) == 0; /*0x100ae30f*/
*(_WORD *)(v4 + 7268) = 0x2000; /*0x100ae315*/
*(_BYTE *)(v4 + 7270) = 64; /*0x100ae31e*/
if ( v10 ) /*0x100ae325*/
*(_BYTE *)(v4 + 7272) = -1; /*0x100ae32f*/
else
*(_BYTE *)(v4 + 7272) = 0; /*0x100ae327*/
if ( *(_DWORD *)(v4 + 7332) != 0 ) /*0x100ae33c*/
*(_BYTE *)(v4 + 7273) = 64; /*0x100ae33e*/
else
*(_BYTE *)(v4 + 7273) = -1; /*0x100ae347*/
*(_DWORD *)(v4 + 7252) = 0; /*0x100ae34e*/
*(_DWORD *)(v4 + 7256) = 0; /*0x100ae354*/
*(_DWORD *)(v4 + 7260) = 0; /*0x100ae35a*/
*(_DWORD *)(v4 + 7264) = 0; /*0x100ae360*/
*v7 = -1; /*0x100ae366*/
*v8 = -1; /*0x100ae36c*/
v34 = (_DWORD *)(v4 + 7252); /*0x100ae379*/
*(_DWORD *)(v4 + 9684) = -1; /*0x100ae380*/
*(_DWORD *)(v4 + 9680) = v4 + 9684; /*0x100ae38a*/
*(_DWORD *)(v4 + 9720) = -1; /*0x100ae38d*/
*(_DWORD *)(v4 + 9716) = v4 + 9720; /*0x100ae397*/
*(_DWORD *)(v4 + 9756) = -1; /*0x100ae39a*/
*(_DWORD *)(v4 + 9752) = v4 + 9756; /*0x100ae3aa*/
*(_DWORD *)(v4 + 9788) = v4 + 9792; /*0x100ae3b3*/
*(_DWORD *)(v4 + 9792) = -1; /*0x100ae3b9*/
*(_DWORD *)(v4 + 9824) = v4 + 9828; /*0x100ae3c5*/
*(_DWORD *)(v4 + 9828) = -1; /*0x100ae3cb*/
*(_DWORD *)(v4 + 9860) = v4 + 9864; /*0x100ae3d7*/
*(_DWORD *)(v4 + 9864) = -1; /*0x100ae3dd*/
*(_DWORD *)(v4 + 9896) = v4 + 9900; /*0x100ae3e9*/
*(_DWORD *)(v4 + 9900) = -1; /*0x100ae3ef*/
*(_DWORD *)(v4 + 9932) = v4 + 9936; /*0x100ae3fb*/
*(_DWORD *)(v4 + 9648) = -1; /*0x100ae401*/
*(_DWORD *)(v4 + 9644) = v4 + 9648; /*0x100ae407*/
*(_DWORD *)(v4 + 9936) = -1; /*0x100ae40a*/
*(_DWORD *)(v4 + 9968) = 0; /*0x100ae410*/
v11 = (_DWORD *)(v4 + 9992); /*0x100ae416*/
for ( i = 255; i != 0; --i ) /*0x100ae419*/
{
*v11 = -1; /*0x100ae420*/
v11[4] = 0; /*0x100ae426*/
*(v11 - 1) = v11; /*0x100ae429*/
v11 += 5; /*0x100ae42c*/
}
*(_DWORD *)(v4 + 3100) = 0; /*0x100ae432*/
*(_DWORD *)(v4 + 3104) = v7; /*0x100ae438*/
*(_DWORD *)(v4 + 3108) = 0; /*0x100ae43e*/
*(_DWORD *)(v4 + 3112) = v8; /*0x100ae444*/
v13 = 0; /*0x100ae44a*/
v14 = v4 + 8590; /*0x100ae44c*/
do /*0x100ae4c5*/
{
*(_BYTE *)(v14 - 2) = 0; /*0x100ae456*/
*(_BYTE *)(v14 - 1) = 0; /*0x100ae459*/
*(_BYTE *)v14 = 0; /*0x100ae45c*/
*(_BYTE *)(v14 + 1) = 0; /*0x100ae45e*/
*(_BYTE *)(v14 + 2) = 127; /*0x100ae461*/
*(_BYTE *)(v14 + 3) = 127; /*0x100ae465*/
*(_BYTE *)(v14 + 4) = 0; /*0x100ae469*/
*(_BYTE *)(v14 + 5) = 100; /*0x100ae46c*/
*(_BYTE *)(v14 + 6) = 64; /*0x100ae470*/
*(_BYTE *)(v14 + 7) = 127; /*0x100ae474*/
*(_BYTE *)(v14 + 8) = 0; /*0x100ae478*/
*(_BYTE *)(v14 + 9) = 1; /*0x100ae47b*/
*(_BYTE *)(v14 + 10) = 64; /*0x100ae47f*/
*(_BYTE *)(v14 + 11) = 2; /*0x100ae483*/
*(_BYTE *)(v14 + 12) = 2; /*0x100ae487*/
*(_BYTE *)(v14 + 13) = 4; /*0x100ae48b*/
*(_BYTE *)(v14 + 14) = v9; /*0x100ae48f*/
*(_BYTE *)(v14 + 15) = 0; /*0x100ae492*/
*(_BYTE *)(v14 + 16) = 0; /*0x100ae495*/
*(_BYTE *)(v14 + 20) = 64; /*0x100ae498*/
*(_BYTE *)(v14 + 21) = 64; /*0x100ae49c*/
*(_BYTE *)(v14 + 22) = 64; /*0x100ae4a0*/
*(_BYTE *)(v14 + 23) = 127; /*0x100ae4a4*/
*(_BYTE *)(v14 + 24) = v35; /*0x100ae4a8*/
*(_BYTE *)(v14 + 25) = 0; /*0x100ae4ab*/
*(_WORD *)(v14 + 28) = 0x2000; /*0x100ae4ae*/
*(_BYTE *)(v14 + 26) = *(_BYTE *)(v4 + v13++ + 7284); /*0x100ae4bb*/
v14 += 32; /*0x100ae4bf*/
}
while ( v13 < 0x20 ); /*0x100ae4c5*/
v15 = *(_BYTE *)(v4 + 7281); /*0x100ae4c7*/
if ( v15 != 0xFF ) /*0x100ae4cf*/
{
*(_BYTE *)(32 * v15 + v4 + 8599) = 0; /*0x100ae4d7*/
*(_DWORD *)(v4 + 7276) |= 1 << *(_BYTE *)(v4 + 7281); /*0x100ae4eb*/
}
*(_BYTE *)(v4 + 8878) = 0x80; /*0x100ae4f8*/
if ( v33 != 7 ) /*0x100ae4ff*/
*(_BYTE *)(v4 + 9116) = 99; /*0x100ae501*/
v16 = (_BYTE *)(v4 + 8334); /*0x100ae508*/
for ( j = 32; j != 0; --j ) /*0x100ae50e*/
{
*(v16 - 1) = -1; /*0x100ae513*/
*v16 = -1; /*0x100ae517*/
v16 += 3; /*0x100ae51a*/
}
v18 = *(_DWORD *)(v4 + 3124); /*0x100ae520*/
if ( a2 == v18 * *(_DWORD *)(v4 + 36) ) /*0x100ae532*/
{
v19 = *(_DWORD *)(v4 + 3128); /*0x100ae534*/
*(_DWORD *)(v4 + 3140) = 0; /*0x100ae53c*/
*(_DWORD *)(v4 + 3144) = v18 + v19; /*0x100ae542*/
}
else
{
*(_DWORD *)(v4 + 3144) = v32 + *(_DWORD *)(v4 + 3128); /*0x100ae554*/
*(_DWORD *)(v4 + 3140) = 32; /*0x100ae560*/
switch ( v33 ) /*0x100ae56c*/
{
case 1: /*0x100ae56c*/
case 2: /*0x100ae56c*/
sub_100AD890(a1: v4); /*0x100ae574*/
break; /*0x100ae57c*/
case 3: /*0x100ae56c*/
sub_100ADB70(a1: v4); /*0x100ae580*/
break; /*0x100ae585*/
case 5: /*0x100ae56c*/
sub_100ADC60(a1: (_DWORD *)v4); /*0x100ae589*/
break; /*0x100ae58e*/
case 7: /*0x100ae56c*/
sub_100ADD30(a1: (_DWORD *)v4); /*0x100ae592*/
break; /*0x100ae592*/
default:
break;
}
}
v20 = *(_DWORD **)(v4 + 3104); /*0x100ae597*/
if ( v20 != nullptr ) /*0x100ae59f*/
*(_DWORD *)(v4 + 3104) = v20[8]; /*0x100ae5a4*/
*v20 = *(_DWORD *)(v4 + 3124) + *(_DWORD *)(v4 + 3128); /*0x100ae5b6*/
v20[1] = 255; /*0x100ae5b8*/
v20[6] = -1; /*0x100ae5bf*/
v21 = *(_DWORD **)(v4 + 3100); /*0x100ae5c6*/
if ( v21 != nullptr ) /*0x100ae5ce*/
{
if ( *v21 > *v20 ) /*0x100ae5dc*/
{
*(_DWORD *)(v4 + 3100) = v20; /*0x100ae5de*/
v20[8] = v21; /*0x100ae5e4*/
goto LABEL_53; /*0x100ae5e7*/
}
v22 = (_DWORD *)v21[8]; /*0x100ae5e9*/
if ( v22 != nullptr ) /*0x100ae5ee*/
{
while ( *v22 <= *v20 ) /*0x100ae5f2*/
{
v21 = v22; /*0x100ae5f4*/
v22 = (_DWORD *)v22[8]; /*0x100ae5f6*/
if ( v22 == nullptr ) /*0x100ae5fb*/
goto LABEL_51; /*0x100ae5fb*/
}
v21[8] = v20; /*0x100ae613*/
v20[8] = v22; /*0x100ae616*/
goto LABEL_53; /*0x100ae619*/
}
LABEL_51:
v21[8] = v20; /*0x100ae5fd*/
}
else
{
*(_DWORD *)(v4 + 3100) = v20; /*0x100ae5d0*/
}
v20[8] = 0; /*0x100ae600*/
LABEL_53:
v23 = a3; /*0x100ae603*/
if ( v33 == 3 ) /*0x100ae60c*/
{
*a3 = 127; /*0x100ae60e*/
}
else
{
*a3 = *(_BYTE *)(v4 + 3149); /*0x100ae621*/
v23 = a3; /*0x100ae623*/
}
*((_WORD *)v23 + 1) = *(_WORD *)(v4 + 7268); /*0x100ae62e*/
v23[4] = *(_BYTE *)(v4 + 7270); /*0x100ae638*/
v23[5] = *(_BYTE *)(v4 + 7271); /*0x100ae641*/
v23[6] = *(_BYTE *)(v4 + 7272); /*0x100ae64a*/
v23[7] = *(_BYTE *)(v4 + 7273); /*0x100ae653*/
v24 = (_BYTE *)(v4 + 8608); /*0x100ae656*/
v25 = v23 + 9; /*0x100ae65c*/
v26 = 32; /*0x100ae65f*/
do /*0x100ae6ef*/
{
*(v25 - 1) = *(v24 - 1); /*0x100ae667*/
*v25 = *v24; /*0x100ae66c*/
v25[17] = v24[1]; /*0x100ae671*/
v25[1] = *(v24 - 18); /*0x100ae677*/
v25[2] = *(v24 - 17); /*0x100ae67d*/
v25[3] = *(v24 - 14); /*0x100ae683*/
v25[4] = *(v24 - 13); /*0x100ae689*/
v25[6] = *(v24 - 11); /*0x100ae68f*/
v25[7] = *(v24 - 10); /*0x100ae695*/
v25[8] = *(v24 - 6); /*0x100ae69b*/
v25[9] = *(v24 - 9); /*0x100ae6a1*/
v25[10] = v24[2]; /*0x100ae6a7*/
v25[11] = v24[3]; /*0x100ae6ad*/
v25[12] = v24[4]; /*0x100ae6b3*/
v25[13] = v24[5]; /*0x100ae6b9*/
v25[14] = v24[6]; /*0x100ae6bf*/
v25[15] = *(v24 - 12); /*0x100ae6c5*/
v25[16] = v24[7]; /*0x100ae6cb*/
v27 = (unsigned __int8)*(v24 - 8); /*0x100ae6ce*/
v24 += 32; /*0x100ae6d3*/
v25 += 26; /*0x100ae6d6*/
--v26; /*0x100ae6dc*/
*(_WORD *)(v25 - 7) = v27 << 7; /*0x100ae6dd*/
*(_WORD *)(v25 - 5) = *((_WORD *)v24 - 11); /*0x100ae6e5*/
*(v25 - 8) = *(v24 - 24); /*0x100ae6ec*/
}
while ( v26 != 0 ); /*0x100ae6ef*/
v28 = v34; /*0x100ae6f9*/
v29 = 0; /*0x100ae6fd*/
v30 = a3 + 856; /*0x100ae6ff*/
do /*0x100ae77c*/
{
*(v30 - 4) = v29; /*0x100ae705*/
*(v30 - 3) = 0; /*0x100ae708*/
v31 = (_BYTE *)*v28; /*0x100ae70b*/
if ( *v28 != 0 ) /*0x100ae70f*/
{
*v30 = (v31[4] & 0x7F) + (((v31[3] & 0x7F) + (((v31[2] & 0x7F) + ((v31[1] & 0x7F) << 7)) << 7)) << 7); /*0x100ae740*/
*(v30 - 2) = 3 * ((v31[5] & 0x7F) - 64); /*0x100ae750*/
*(v30 - 1) = 3 * ((v31[6] & 0x7F) - 64); /*0x100ae761*/
}
else
{
*v30 = 1000; /*0x100ae766*/
*(v30 - 2) = 0; /*0x100ae76c*/
*(v30 - 1) = 0; /*0x100ae76f*/
}
++v29; /*0x100ae772*/
++v28; /*0x100ae773*/
v30 += 5; /*0x100ae776*/
}
while ( v29 < 4 ); /*0x100ae77c*/
return 0; /*0x100ae253*/
}
}
return -2; /*0x100ae26a*/
}
