// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1017C9C0
// address: 0x1017c9c0
// end: 0x1017cf08
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1017C9C0(int a1, unsigned int a2, _BYTE *a3)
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

if ( a1 == 0 ) /*0x1017c9cc*/
return -2; /*0x1017c9d7*/
v4 = *(_DWORD *)(a1 + 4); /*0x1017c9d9*/
if ( v4 != 0 && a3 != nullptr ) /*0x1017c9ef*/
{
if ( *(_BYTE *)(v4 + 8) != 2 ) /*0x1017c9f5*/
return -1; /*0x1017ca01*/
if ( a2 <= *(_DWORD *)(v4 + 3124) * *(_DWORD *)(v4 + 36) ) /*0x1017ca12*/
{
*(_DWORD *)(v4 + 3132) = a2; /*0x1017ca15*/
*(_DWORD *)(v4 + 3136) = 0; /*0x1017ca1c*/
*(_BYTE *)(v4 + 7274) = 0; /*0x1017ca22*/
*(_DWORD *)(v4 + 7276) = 0; /*0x1017ca28*/
v5 = *(_DWORD *)(v4 + 36); /*0x1017ca2e*/
v6 = a2 / v5; /*0x1017ca33*/
v7 = (_DWORD *)(v4 + 9612); /*0x1017ca35*/
v8 = (_DWORD *)(v4 + 9972); /*0x1017ca3b*/
if ( a2 % v5 != 0 ) /*0x1017ca43*/
++v6; /*0x1017ca45*/
v32 = v6; /*0x1017ca46*/
v33 = *(_DWORD *)(v4 + 3116); /*0x1017ca50*/
switch ( v33 ) /*0x1017ca57*/
{
case 3: /*0x1017ca57*/
*(_BYTE *)(v4 + 3149) = 45; /*0x1017ca82*/
v9 = 90; /*0x1017ca89*/
break;
case 5: /*0x1017ca57*/
*(_BYTE *)(v4 + 3149) = 100; /*0x1017ca77*/
v9 = 100; /*0x1017ca7e*/
break;
case 7: /*0x1017ca57*/
*(_BYTE *)(v4 + 3149) = 100; /*0x1017ca67*/
v9 = 100; /*0x1017ca6e*/
v35 = 40; /*0x1017ca70*/
goto LABEL_19; /*0x1017ca75*/
default:
v9 = 127; /*0x1017ca63*/
break;
}
v35 = 0; /*0x1017ca8b*/
LABEL_19:
v10 = *(_DWORD *)(v4 + 7320) == 0; /*0x1017ca8f*/
*(_WORD *)(v4 + 7268) = 0x2000; /*0x1017ca95*/
*(_BYTE *)(v4 + 7270) = 64; /*0x1017ca9e*/
if ( v10 ) /*0x1017caa5*/
*(_BYTE *)(v4 + 7272) = -1; /*0x1017caaf*/
else
*(_BYTE *)(v4 + 7272) = 0; /*0x1017caa7*/
if ( *(_DWORD *)(v4 + 7332) != 0 ) /*0x1017cabc*/
*(_BYTE *)(v4 + 7273) = 64; /*0x1017cabe*/
else
*(_BYTE *)(v4 + 7273) = -1; /*0x1017cac7*/
*(_DWORD *)(v4 + 7252) = 0; /*0x1017cace*/
*(_DWORD *)(v4 + 7256) = 0; /*0x1017cad4*/
*(_DWORD *)(v4 + 7260) = 0; /*0x1017cada*/
*(_DWORD *)(v4 + 7264) = 0; /*0x1017cae0*/
*v7 = -1; /*0x1017cae6*/
*v8 = -1; /*0x1017caec*/
v34 = (_DWORD *)(v4 + 7252); /*0x1017caf9*/
*(_DWORD *)(v4 + 9684) = -1; /*0x1017cb00*/
*(_DWORD *)(v4 + 9680) = v4 + 9684; /*0x1017cb0a*/
*(_DWORD *)(v4 + 9720) = -1; /*0x1017cb0d*/
*(_DWORD *)(v4 + 9716) = v4 + 9720; /*0x1017cb17*/
*(_DWORD *)(v4 + 9756) = -1; /*0x1017cb1a*/
*(_DWORD *)(v4 + 9752) = v4 + 9756; /*0x1017cb2a*/
*(_DWORD *)(v4 + 9788) = v4 + 9792; /*0x1017cb33*/
*(_DWORD *)(v4 + 9792) = -1; /*0x1017cb39*/
*(_DWORD *)(v4 + 9824) = v4 + 9828; /*0x1017cb45*/
*(_DWORD *)(v4 + 9828) = -1; /*0x1017cb4b*/
*(_DWORD *)(v4 + 9860) = v4 + 9864; /*0x1017cb57*/
*(_DWORD *)(v4 + 9864) = -1; /*0x1017cb5d*/
*(_DWORD *)(v4 + 9896) = v4 + 9900; /*0x1017cb69*/
*(_DWORD *)(v4 + 9900) = -1; /*0x1017cb6f*/
*(_DWORD *)(v4 + 9932) = v4 + 9936; /*0x1017cb7b*/
*(_DWORD *)(v4 + 9648) = -1; /*0x1017cb81*/
*(_DWORD *)(v4 + 9644) = v4 + 9648; /*0x1017cb87*/
*(_DWORD *)(v4 + 9936) = -1; /*0x1017cb8a*/
*(_DWORD *)(v4 + 9968) = 0; /*0x1017cb90*/
v11 = (_DWORD *)(v4 + 9992); /*0x1017cb96*/
for ( i = 255; i != 0; --i ) /*0x1017cb99*/
{
*v11 = -1; /*0x1017cba0*/
v11[4] = 0; /*0x1017cba6*/
*(v11 - 1) = v11; /*0x1017cba9*/
v11 += 5; /*0x1017cbac*/
}
*(_DWORD *)(v4 + 3100) = 0; /*0x1017cbb2*/
*(_DWORD *)(v4 + 3104) = v7; /*0x1017cbb8*/
*(_DWORD *)(v4 + 3108) = 0; /*0x1017cbbe*/
*(_DWORD *)(v4 + 3112) = v8; /*0x1017cbc4*/
v13 = 0; /*0x1017cbca*/
v14 = v4 + 8590; /*0x1017cbcc*/
do /*0x1017cc45*/
{
*(_BYTE *)(v14 - 2) = 0; /*0x1017cbd6*/
*(_BYTE *)(v14 - 1) = 0; /*0x1017cbd9*/
*(_BYTE *)v14 = 0; /*0x1017cbdc*/
*(_BYTE *)(v14 + 1) = 0; /*0x1017cbde*/
*(_BYTE *)(v14 + 2) = 127; /*0x1017cbe1*/
*(_BYTE *)(v14 + 3) = 127; /*0x1017cbe5*/
*(_BYTE *)(v14 + 4) = 0; /*0x1017cbe9*/
*(_BYTE *)(v14 + 5) = 100; /*0x1017cbec*/
*(_BYTE *)(v14 + 6) = 64; /*0x1017cbf0*/
*(_BYTE *)(v14 + 7) = 127; /*0x1017cbf4*/
*(_BYTE *)(v14 + 8) = 0; /*0x1017cbf8*/
*(_BYTE *)(v14 + 9) = 1; /*0x1017cbfb*/
*(_BYTE *)(v14 + 10) = 64; /*0x1017cbff*/
*(_BYTE *)(v14 + 11) = 2; /*0x1017cc03*/
*(_BYTE *)(v14 + 12) = 2; /*0x1017cc07*/
*(_BYTE *)(v14 + 13) = 4; /*0x1017cc0b*/
*(_BYTE *)(v14 + 14) = v9; /*0x1017cc0f*/
*(_BYTE *)(v14 + 15) = 0; /*0x1017cc12*/
*(_BYTE *)(v14 + 16) = 0; /*0x1017cc15*/
*(_BYTE *)(v14 + 20) = 64; /*0x1017cc18*/
*(_BYTE *)(v14 + 21) = 64; /*0x1017cc1c*/
*(_BYTE *)(v14 + 22) = 64; /*0x1017cc20*/
*(_BYTE *)(v14 + 23) = 127; /*0x1017cc24*/
*(_BYTE *)(v14 + 24) = v35; /*0x1017cc28*/
*(_BYTE *)(v14 + 25) = 0; /*0x1017cc2b*/
*(_WORD *)(v14 + 28) = 0x2000; /*0x1017cc2e*/
*(_BYTE *)(v14 + 26) = *(_BYTE *)(v4 + v13++ + 7284); /*0x1017cc3b*/
v14 += 32; /*0x1017cc3f*/
}
while ( v13 < 0x20 ); /*0x1017cc45*/
v15 = *(_BYTE *)(v4 + 7281); /*0x1017cc47*/
if ( v15 != 0xFF ) /*0x1017cc4f*/
{
*(_BYTE *)(32 * v15 + v4 + 8599) = 0; /*0x1017cc57*/
*(_DWORD *)(v4 + 7276) |= 1 << *(_BYTE *)(v4 + 7281); /*0x1017cc6b*/
}
*(_BYTE *)(v4 + 8878) = 0x80; /*0x1017cc78*/
if ( v33 != 7 ) /*0x1017cc7f*/
*(_BYTE *)(v4 + 9116) = 99; /*0x1017cc81*/
v16 = (_BYTE *)(v4 + 8334); /*0x1017cc88*/
for ( j = 32; j != 0; --j ) /*0x1017cc8e*/
{
*(v16 - 1) = -1; /*0x1017cc93*/
*v16 = -1; /*0x1017cc97*/
v16 += 3; /*0x1017cc9a*/
}
v18 = *(_DWORD *)(v4 + 3124); /*0x1017cca0*/
if ( a2 == v18 * *(_DWORD *)(v4 + 36) ) /*0x1017ccb2*/
{
v19 = *(_DWORD *)(v4 + 3128); /*0x1017ccb4*/
*(_DWORD *)(v4 + 3140) = 0; /*0x1017ccbc*/
*(_DWORD *)(v4 + 3144) = v18 + v19; /*0x1017ccc2*/
}
else
{
*(_DWORD *)(v4 + 3144) = v32 + *(_DWORD *)(v4 + 3128); /*0x1017ccd4*/
*(_DWORD *)(v4 + 3140) = 32; /*0x1017cce0*/
switch ( v33 ) /*0x1017ccec*/
{
case 1: /*0x1017ccec*/
case 2: /*0x1017ccec*/
sub_1017C010(a1: v4); /*0x1017ccf4*/
break; /*0x1017ccfc*/
case 3: /*0x1017ccec*/
sub_1017C2F0(a1: v4); /*0x1017cd00*/
break; /*0x1017cd05*/
case 5: /*0x1017ccec*/
sub_1017C3E0(a1: (_DWORD *)v4); /*0x1017cd09*/
break; /*0x1017cd0e*/
case 7: /*0x1017ccec*/
sub_1017C4B0(a1: (_DWORD *)v4); /*0x1017cd12*/
break; /*0x1017cd12*/
default:
break;
}
}
v20 = *(_DWORD **)(v4 + 3104); /*0x1017cd17*/
if ( v20 != nullptr ) /*0x1017cd1f*/
*(_DWORD *)(v4 + 3104) = v20[8]; /*0x1017cd24*/
*v20 = *(_DWORD *)(v4 + 3124) + *(_DWORD *)(v4 + 3128); /*0x1017cd36*/
v20[1] = 255; /*0x1017cd38*/
v20[6] = -1; /*0x1017cd3f*/
v21 = *(_DWORD **)(v4 + 3100); /*0x1017cd46*/
if ( v21 != nullptr ) /*0x1017cd4e*/
{
if ( *v21 > *v20 ) /*0x1017cd5c*/
{
*(_DWORD *)(v4 + 3100) = v20; /*0x1017cd5e*/
v20[8] = v21; /*0x1017cd64*/
goto LABEL_53; /*0x1017cd67*/
}
v22 = (_DWORD *)v21[8]; /*0x1017cd69*/
if ( v22 != nullptr ) /*0x1017cd6e*/
{
while ( *v22 <= *v20 ) /*0x1017cd72*/
{
v21 = v22; /*0x1017cd74*/
v22 = (_DWORD *)v22[8]; /*0x1017cd76*/
if ( v22 == nullptr ) /*0x1017cd7b*/
goto LABEL_51; /*0x1017cd7b*/
}
v21[8] = v20; /*0x1017cd93*/
v20[8] = v22; /*0x1017cd96*/
goto LABEL_53; /*0x1017cd99*/
}
LABEL_51:
v21[8] = v20; /*0x1017cd7d*/
}
else
{
*(_DWORD *)(v4 + 3100) = v20; /*0x1017cd50*/
}
v20[8] = 0; /*0x1017cd80*/
LABEL_53:
v23 = a3; /*0x1017cd83*/
if ( v33 == 3 ) /*0x1017cd8c*/
{
*a3 = 127; /*0x1017cd8e*/
}
else
{
*a3 = *(_BYTE *)(v4 + 3149); /*0x1017cda1*/
v23 = a3; /*0x1017cda3*/
}
*((_WORD *)v23 + 1) = *(_WORD *)(v4 + 7268); /*0x1017cdae*/
v23[4] = *(_BYTE *)(v4 + 7270); /*0x1017cdb8*/
v23[5] = *(_BYTE *)(v4 + 7271); /*0x1017cdc1*/
v23[6] = *(_BYTE *)(v4 + 7272); /*0x1017cdca*/
v23[7] = *(_BYTE *)(v4 + 7273); /*0x1017cdd3*/
v24 = (_BYTE *)(v4 + 8608); /*0x1017cdd6*/
v25 = v23 + 9; /*0x1017cddc*/
v26 = 32; /*0x1017cddf*/
do /*0x1017ce6f*/
{
*(v25 - 1) = *(v24 - 1); /*0x1017cde7*/
*v25 = *v24; /*0x1017cdec*/
v25[17] = v24[1]; /*0x1017cdf1*/
v25[1] = *(v24 - 18); /*0x1017cdf7*/
v25[2] = *(v24 - 17); /*0x1017cdfd*/
v25[3] = *(v24 - 14); /*0x1017ce03*/
v25[4] = *(v24 - 13); /*0x1017ce09*/
v25[6] = *(v24 - 11); /*0x1017ce0f*/
v25[7] = *(v24 - 10); /*0x1017ce15*/
v25[8] = *(v24 - 6); /*0x1017ce1b*/
v25[9] = *(v24 - 9); /*0x1017ce21*/
v25[10] = v24[2]; /*0x1017ce27*/
v25[11] = v24[3]; /*0x1017ce2d*/
v25[12] = v24[4]; /*0x1017ce33*/
v25[13] = v24[5]; /*0x1017ce39*/
v25[14] = v24[6]; /*0x1017ce3f*/
v25[15] = *(v24 - 12); /*0x1017ce45*/
v25[16] = v24[7]; /*0x1017ce4b*/
v27 = (unsigned __int8)*(v24 - 8); /*0x1017ce4e*/
v24 += 32; /*0x1017ce53*/
v25 += 26; /*0x1017ce56*/
--v26; /*0x1017ce5c*/
*(_WORD *)(v25 - 7) = v27 << 7; /*0x1017ce5d*/
*(_WORD *)(v25 - 5) = *((_WORD *)v24 - 11); /*0x1017ce65*/
*(v25 - 8) = *(v24 - 24); /*0x1017ce6c*/
}
while ( v26 != 0 ); /*0x1017ce6f*/
v28 = v34; /*0x1017ce79*/
v29 = 0; /*0x1017ce7d*/
v30 = a3 + 856; /*0x1017ce7f*/
do /*0x1017cefc*/
{
*(v30 - 4) = v29; /*0x1017ce85*/
*(v30 - 3) = 0; /*0x1017ce88*/
v31 = (_BYTE *)*v28; /*0x1017ce8b*/
if ( *v28 != 0 ) /*0x1017ce8f*/
{
*v30 = (v31[4] & 0x7F) + (((v31[3] & 0x7F) + (((v31[2] & 0x7F) + ((v31[1] & 0x7F) << 7)) << 7)) << 7); /*0x1017cec0*/
*(v30 - 2) = 3 * ((v31[5] & 0x7F) - 64); /*0x1017ced0*/
*(v30 - 1) = 3 * ((v31[6] & 0x7F) - 64); /*0x1017cee1*/
}
else
{
*v30 = 1000; /*0x1017cee6*/
*(v30 - 2) = 0; /*0x1017ceec*/
*(v30 - 1) = 0; /*0x1017ceef*/
}
++v29; /*0x1017cef2*/
++v28; /*0x1017cef3*/
v30 += 5; /*0x1017cef6*/
}
while ( v29 < 4 ); /*0x1017cefc*/
return 0; /*0x1017c9d3*/
}
}
return -2; /*0x1017c9ea*/
}
