// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1012B6F0
// address: 0x1012b6f0
// end: 0x1012bc78
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1012B6F0(int a1, unsigned int a2)
{
int v2; // edi
char *v3; // eax
unsigned int v4; // ebx
unsigned __int16 v5; // dx
char v6; // cl
char v7; // cl
int v8; // edx
char v9; // cl
char v10; // cl
char v11; // cl
char v12; // dl
char *v13; // ecx
int v14; // esi
char *v15; // ecx
char v16; // dl
char *v17; // ecx
unsigned int v18; // edi
unsigned int v19; // edx
char *v20; // esi
int v21; // ebp
int v22; // edx
char *v23; // eax
char *v24; // eax
char v25; // cl
unsigned __int8 v26; // bl
char *v27; // eax
int v28; // eax
char v29; // dl
char *v30; // ecx
char v31; // cl
char *v32; // eax
char v33; // al
char v34; // cl
_DWORD *v35; // ecx
char *v36; // eax
unsigned int v37; // edi
unsigned int v38; // esi
unsigned int v39; // ecx
bool v40; // zf
unsigned int v41; // eax
int result; // eax
int v43; // [esp+8h] [ebp-Ch]
unsigned int v44; // [esp+Ch] [ebp-8h]
unsigned int v45; // [esp+10h] [ebp-4h]

v2 = 1; /*0x1012b704*/
v43 = 1; /*0x1012b709*/
dword_109D7258 = 0; /*0x1012b70d*/
dword_109D725C = 0; /*0x1012b713*/
byte_109D7260 = 0; /*0x1012b719*/
byte_109D7261 = 0; /*0x1012b71f*/
byte_109D7262 = 0; /*0x1012b725*/
byte_109D7263 = 0; /*0x1012b72b*/
byte_109D7468 = 0; /*0x1012b731*/
byte_109D7267 = 0; /*0x1012b737*/
byte_109D766A = 0; /*0x1012b73d*/
byte_109D6652 = 0; /*0x1012b743*/
byte_109D6C54 = 0; /*0x1012b749*/
byte_109D6650 = 0; /*0x1012b74f*/
dword_1077D4A8 = 0; /*0x1012b755*/
if ( (unsigned __int8)byte_1077D49C >= (unsigned __int8)byte_1077C98C ) /*0x1012b75b*/
return 0; /*0x1012b75b*/
v3 = (char *)&unk_1077C994 + 28 * (unsigned __int8)byte_1077D49C; /*0x1012b767*/
LOBYTE(v4) = ++byte_1077D49C; /*0x1012b76c*/
if ( v3 == nullptr ) /*0x1012b776*/
return 0; /*0x1012b776*/
v5 = *((_WORD *)v3 + 6); /*0x1012b77c*/
if ( v5 >= 0x19Au ) /*0x1012b785*/
return 0; /*0x1012bc70*/
byte_109D7260 = v3[5]; /*0x1012b78e*/
v6 = v3[4]; /*0x1012b794*/
word_109D7264 = v5; /*0x1012b797*/
byte_109D7261 = v6; /*0x1012b79e*/
dword_109D7258 = *((_DWORD *)v3 + 2); /*0x1012b7aa*/
v7 = v3[16]; /*0x1012b7b0*/
v8 = 32 * v5; /*0x1012b7b3*/
byte_109D7262 = 1; /*0x1012b7b9*/
byte_109D6650 = 1; /*0x1012b7c0*/
byte_109D7266 = v7; /*0x1012b7c7*/
if ( v7 == 1 ) /*0x1012b7cd*/
v9 = byte_104D45AC[v8]; /*0x1012b7cf*/
else
v9 = byte_104D45B7[v8]; /*0x1012b7d7*/
byte_109D7263 = v9; /*0x1012b7dd*/
v10 = v3[14]; /*0x1012b7e3*/
byte_109D6652 = 0; /*0x1012b7e9*/
byte_109D6C54 = 0; /*0x1012b7f0*/
byte_109D6651 = v10; /*0x1012b7f7*/
if ( v10 == 3 ) /*0x1012b7fd*/
{
v11 = v3[15]; /*0x1012b7ff*/
if ( v11 == 3 || v11 == 12 ) /*0x1012b80a*/
byte_109D6651 = 5; /*0x1012b80c*/
}
if ( v3[21] == 0 && byte_1077C988 != 5 ) /*0x1012b821*/
{
byte_109D6654[0] = 0; /*0x1012b823*/
dword_109D6658 = 0; /*0x1012b82a*/
byte_109D665C = 0; /*0x1012b834*/
byte_109D6652 = 1; /*0x1012b83b*/
}
if ( v3[22] == 0 ) /*0x1012b847*/
{
byte_109D6C58[0] = 0; /*0x1012b849*/
dword_109D6C5C = 0; /*0x1012b850*/
byte_109D6C60 = 0; /*0x1012b85a*/
byte_109D6C54 = 1; /*0x1012b861*/
}
v12 = v3[17]; /*0x1012b868*/
if ( (unsigned __int8)v12 < 7u ) /*0x1012b86e*/
{
v13 = &byte_109D6654[12 * (unsigned __int8)byte_109D6652]; /*0x1012b87a*/
*v13 = v12; /*0x1012b881*/
v2 = 0; /*0x1012b886*/
v13[8] = v3[18]; /*0x1012b888*/
*((_DWORD *)v13 + 1) = 0; /*0x1012b88b*/
++byte_109D6652; /*0x1012b88e*/
}
if ( byte_1077C988 == 5 ) /*0x1012b89c*/
{
v14 = ((_BYTE)v4 + byte_1077C98C) & 0x1F; /*0x1012b8b1*/
if ( v2 == 0 ) /*0x1012b8b3*/
--byte_109D6652; /*0x1012b8b5*/
v15 = &byte_109D6654[12 * (unsigned __int8)byte_109D6652]; /*0x1012b8cc*/
*v15 = byte_104D3EE8[2 * v14]; /*0x1012b8d3*/
v15[8] = byte_104D3EE9[2 * v14]; /*0x1012b8dc*/
*((_DWORD *)v15 + 1) = 0; /*0x1012b8df*/
++byte_109D6652; /*0x1012b8e6*/
}
v16 = v3[19]; /*0x1012b8ec*/
if ( (unsigned __int8)v16 < 6u ) /*0x1012b8f2*/
{
v17 = &byte_109D6C58[12 * (unsigned __int8)byte_109D6C54]; /*0x1012b901*/
v17[8] = v3[20]; /*0x1012b908*/
*v17 = v16; /*0x1012b90b*/
*((_DWORD *)v17 + 1) = 0; /*0x1012b90d*/
++byte_109D6C54; /*0x1012b914*/
}
v18 = (unsigned __int8)byte_1077C98C; /*0x1012b920*/
v4 = (unsigned __int8)v4; /*0x1012b927*/
++byte_1077D4A6; /*0x1012b92e*/
v44 = (unsigned __int8)v4; /*0x1012b934*/
if ( (unsigned __int8)v4 < (unsigned int)(unsigned __int8)byte_1077C98C ) /*0x1012b938*/
{
v19 = (unsigned __int8)v4 + 1; /*0x1012b943*/
v45 = v19; /*0x1012b946*/
v20 = (char *)&unk_1077C9A5 + 28 * (unsigned __int8)v4; /*0x1012b94a*/
do /*0x1012b951*/
{
v21 = *(_DWORD *)(v20 - 17); /*0x1012b951*/
if ( v21 == 0 ) /*0x1012b956*/
break; /*0x1012b956*/
if ( v21 != 1 ) /*0x1012b95f*/
{
if ( v19 < v18 ) /*0x1012bafc*/
{
v35 = v20 + 11; /*0x1012bafe*/
while ( *v35 != 0 ) /*0x1012bb05*/
{
if ( *v35 == 1 ) /*0x1012bb0a*/
{
if ( v21 != 2 ) /*0x1012bb19*/
{
*(_DWORD *)(v20 - 9) = dword_109D7258 * (unsigned __int8)byte_109D6650; /*0x1012bb29*/
goto LABEL_67; /*0x1012bb2c*/
}
if ( (unsigned __int8)byte_109D6C54 < 0x80u ) /*0x1012bb35*/
{
v36 = &byte_109D6C58[12 * (unsigned __int8)byte_109D6C54]; /*0x1012bb3d*/
*v36 = 3; /*0x1012bb44*/
v36[8] = 1; /*0x1012bb47*/
*((_DWORD *)v36 + 1) = (unsigned __int8)byte_109D6650; /*0x1012bb52*/
++byte_109D6C54; /*0x1012bb55*/
}
*(_DWORD *)(v20 - 9) = 0; /*0x1012bb5b*/
goto LABEL_66; /*0x1012bb5b*/
}
++v19; /*0x1012bb0c*/
v35 += 7; /*0x1012bb0d*/
if ( v19 >= v18 ) /*0x1012bb12*/
goto LABEL_67; /*0x1012bb12*/
}
}
goto LABEL_67; /*0x1012bb05*/
}
v22 = 1; /*0x1012b96a*/
if ( v20[4] == 0 && byte_1077C988 != 5 && (unsigned __int8)byte_109D6652 < 0x80u ) /*0x1012b97e*/
{
v23 = &byte_109D6654[12 * (unsigned __int8)byte_109D6652]; /*0x1012b986*/
*v23 = 0; /*0x1012b98d*/
v23[8] = 0; /*0x1012b990*/
*((_DWORD *)v23 + 1) = (unsigned __int8)byte_109D6650; /*0x1012b99b*/
++byte_109D6652; /*0x1012b99e*/
}
if ( v20[5] == 0 && (unsigned __int8)byte_109D6C54 < 0x80u ) /*0x1012b9b2*/
{
v24 = &byte_109D6C58[12 * (unsigned __int8)byte_109D6C54]; /*0x1012b9ba*/
*v24 = 0; /*0x1012b9c1*/
v24[8] = 0; /*0x1012b9c4*/
*((_DWORD *)v24 + 1) = (unsigned __int8)byte_109D6650; /*0x1012b9cf*/
++byte_109D6C54; /*0x1012b9d2*/
}
v25 = *v20; /*0x1012b9d8*/
v26 = byte_109D6652; /*0x1012b9dd*/
if ( (unsigned __int8)*v20 < 7u && (unsigned __int8)byte_109D6652 < 0x80u ) /*0x1012b9e8*/
{
v27 = &byte_109D6654[12 * (unsigned __int8)byte_109D6652]; /*0x1012b9f3*/
v27[8] = v20[1]; /*0x1012b9fa*/
*v27 = v25; /*0x1012b9fd*/
*((_DWORD *)v27 + 1) = (unsigned __int8)byte_109D6650; /*0x1012ba06*/
v26 = ++byte_109D6652; /*0x1012ba0f*/
v22 = 0; /*0x1012ba17*/
}
if ( byte_1077C988 == 5 ) /*0x1012ba20*/
{
v28 = ((_BYTE)v18 + (_BYTE)v44 + 1) & 0x1F; /*0x1012ba2a*/
if ( v22 == 0 ) /*0x1012ba2f*/
byte_109D6652 = --v26; /*0x1012ba33*/
if ( v26 < 0x80u ) /*0x1012ba3c*/
{
v29 = byte_104D3EE8[2 * v28]; /*0x1012ba3e*/
v30 = &byte_109D6654[12 * v26]; /*0x1012ba52*/
v30[8] = byte_104D3EE9[2 * v28]; /*0x1012ba59*/
*v30 = v29; /*0x1012ba5c*/
*((_DWORD *)v30 + 1) = (unsigned __int8)byte_109D6650; /*0x1012ba65*/
++byte_109D6652; /*0x1012ba68*/
}
}
v31 = v20[2]; /*0x1012ba6e*/
if ( (unsigned __int8)v31 < 6u && (unsigned __int8)byte_109D6C54 < 0x80u ) /*0x1012ba7d*/
{
v32 = &byte_109D6C58[12 * (unsigned __int8)byte_109D6C54]; /*0x1012ba85*/
*v32 = v31; /*0x1012ba8c*/
v32[8] = v20[3]; /*0x1012ba91*/
*((_DWORD *)v32 + 1) = (unsigned __int8)byte_109D6650; /*0x1012ba9b*/
++byte_109D6C54; /*0x1012ba9e*/
}
if ( (unsigned __int8)byte_109D766A < 0x80u ) /*0x1012baad*/
{
v33 = *(v20 - 12); /*0x1012baaf*/
if ( v33 == 1 && v43 == 1 ) /*0x1012babb*/
{
v43 = 0; /*0x1012babd*/
LABEL_53:
v34 = byte_109D766A + 1; /*0x1012badb*/
dword_109D6450[(unsigned __int8)byte_109D766A] = (unsigned __int8)byte_109D6650; /*0x1012bae7*/
byte_109D766A = v34; /*0x1012baee*/
goto LABEL_54; /*0x1012baee*/
}
if ( v33 == 0 && v43 == 0 ) /*0x1012bad1*/
{
v43 = 1; /*0x1012bad3*/
goto LABEL_53; /*0x1012bad3*/
}
}
LABEL_54:
v4 = v44; /*0x1012baf4*/
LABEL_66:
++byte_109D6650; /*0x1012bb62*/
LABEL_67:
v18 = (unsigned __int8)byte_1077C98C; /*0x1012bb68*/
++v4; /*0x1012bb73*/
v19 = v45 + 1; /*0x1012bb74*/
v20 += 28; /*0x1012bb75*/
v44 = v4; /*0x1012bb7a*/
++v45; /*0x1012bb7e*/
}
while ( v4 < (unsigned __int8)byte_1077C98C ); /*0x1012b951*/
}
dword_109D7258 *= (unsigned __int8)byte_109D6650; /*0x1012bb89*/
sub_1012B150(a1: (unsigned __int8 *)&byte_109D6650, a2: (int)&dword_109D7258); /*0x1012bba7*/
if ( dword_109D7258 != 0 ) /*0x1012bbb6*/
{
v37 = 0; /*0x1012bbc1*/
if ( byte_109D766A != 0 ) /*0x1012bbc5*/
{
v38 = (unsigned __int8)byte_109D6650; /*0x1012bbc7*/
while ( 1 ) /*0x1012bbd7*/
{
v39 = 127 * dword_109D6450[v37]; /*0x1012bbd7*/
v40 = v38 == 1; /*0x1012bbda*/
if ( v38 > 1 ) /*0x1012bbdd*/
{
if ( v38 <= 0x80 ) /*0x1012bbe5*/
{
v41 = (v39 * dword_104D3F2C[v38]) >> 15; /*0x1012bbf1*/
goto LABEL_74; /*0x1012bbf1*/
}
v40 = v38 == 1; /*0x1012bc12*/
}
if ( v40 ) /*0x1012bc15*/
break; /*0x1012bc15*/
if ( v38 > 0x80 ) /*0x1012bc21*/
{
v41 = v39 / v38; /*0x1012bc27*/
LABEL_74:
if ( v41 > 0x7F ) /*0x1012bbf7*/
LOBYTE(v41) = 127; /*0x1012bbf9*/
goto LABEL_76; /*0x1012bbf9*/
}
LOBYTE(v41) = 0; /*0x1012bc2b*/
LABEL_76:
byte_109D766B[v37++] = v41; /*0x1012bbfe*/
if ( v37 >= (unsigned __int8)byte_109D766A ) /*0x1012bc0e*/
goto LABEL_85; /*0x1012bc0e*/
}
v41 = 127 * dword_109D6450[v37]; /*0x1012bc17*/
goto LABEL_74; /*0x1012bc19*/
}
}
else
{
byte_109D766A = 0; /*0x1012bc2f*/
}
LABEL_85:
result = sub_1012AD60(a1: (int)&dword_109D7258, a2: a1, a3: a2); /*0x1012bc36*/
dword_1077D4AC = dword_109D7258; /*0x1012bc55*/
byte_109D7263 = 0; /*0x1012bc5b*/
if ( result == 0 ) /*0x1012bc63*/
return -3; /*0x1012bc66*/
return result; /*0x1012bc65*/
}
