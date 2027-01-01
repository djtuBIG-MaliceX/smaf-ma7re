// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100C4280
// address: 0x100c4280
// end: 0x100c4808
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100C4280(int a1, unsigned int a2)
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

v2 = 1; /*0x100c4294*/
v43 = 1; /*0x100c4299*/
dword_10996FF0 = 0; /*0x100c429d*/
dword_10996FF4 = 0; /*0x100c42a3*/
byte_10996FF8 = 0; /*0x100c42a9*/
byte_10996FF9 = 0; /*0x100c42af*/
byte_10996FFA = 0; /*0x100c42b5*/
byte_10996FFB = 0; /*0x100c42bb*/
byte_10997200 = 0; /*0x100c42c1*/
byte_10996FFF = 0; /*0x100c42c7*/
byte_10997402 = 0; /*0x100c42cd*/
byte_109963EA = 0; /*0x100c42d3*/
byte_109969EC = 0; /*0x100c42d9*/
byte_109963E8 = 0; /*0x100c42df*/
dword_107751D0 = 0; /*0x100c42e5*/
if ( (unsigned __int8)byte_107751C4 >= (unsigned __int8)byte_107746B4 ) /*0x100c42eb*/
return 0; /*0x100c42eb*/
v3 = (char *)&unk_107746BC + 28 * (unsigned __int8)byte_107751C4; /*0x100c42f7*/
LOBYTE(v4) = ++byte_107751C4; /*0x100c42fc*/
if ( v3 == nullptr ) /*0x100c4306*/
return 0; /*0x100c4306*/
v5 = *((_WORD *)v3 + 6); /*0x100c430c*/
if ( v5 >= 0x19Au ) /*0x100c4315*/
return 0; /*0x100c4800*/
byte_10996FF8 = v3[5]; /*0x100c431e*/
v6 = v3[4]; /*0x100c4324*/
word_10996FFC = v5; /*0x100c4327*/
byte_10996FF9 = v6; /*0x100c432e*/
dword_10996FF0 = *((_DWORD *)v3 + 2); /*0x100c433a*/
v7 = v3[16]; /*0x100c4340*/
v8 = 32 * v5; /*0x100c4343*/
byte_10996FFA = 1; /*0x100c4349*/
byte_109963E8 = 1; /*0x100c4350*/
byte_10996FFE = v7; /*0x100c4357*/
if ( v7 == 1 ) /*0x100c435d*/
v9 = byte_104079E4[v8]; /*0x100c435f*/
else
v9 = byte_104079EF[v8]; /*0x100c4367*/
byte_10996FFB = v9; /*0x100c436d*/
v10 = v3[14]; /*0x100c4373*/
byte_109963EA = 0; /*0x100c4379*/
byte_109969EC = 0; /*0x100c4380*/
byte_109963E9 = v10; /*0x100c4387*/
if ( v10 == 3 ) /*0x100c438d*/
{
v11 = v3[15]; /*0x100c438f*/
if ( v11 == 3 || v11 == 12 ) /*0x100c439a*/
byte_109963E9 = 5; /*0x100c439c*/
}
if ( v3[21] == 0 && byte_107746B0 != 5 ) /*0x100c43b1*/
{
byte_109963EC[0] = 0; /*0x100c43b3*/
dword_109963F0 = 0; /*0x100c43ba*/
byte_109963F4 = 0; /*0x100c43c4*/
byte_109963EA = 1; /*0x100c43cb*/
}
if ( v3[22] == 0 ) /*0x100c43d7*/
{
byte_109969F0[0] = 0; /*0x100c43d9*/
dword_109969F4 = 0; /*0x100c43e0*/
byte_109969F8 = 0; /*0x100c43ea*/
byte_109969EC = 1; /*0x100c43f1*/
}
v12 = v3[17]; /*0x100c43f8*/
if ( (unsigned __int8)v12 < 7u ) /*0x100c43fe*/
{
v13 = &byte_109963EC[12 * (unsigned __int8)byte_109963EA]; /*0x100c440a*/
*v13 = v12; /*0x100c4411*/
v2 = 0; /*0x100c4416*/
v13[8] = v3[18]; /*0x100c4418*/
*((_DWORD *)v13 + 1) = 0; /*0x100c441b*/
++byte_109963EA; /*0x100c441e*/
}
if ( byte_107746B0 == 5 ) /*0x100c442c*/
{
v14 = ((_BYTE)v4 + byte_107746B4) & 0x1F; /*0x100c4441*/
if ( v2 == 0 ) /*0x100c4443*/
--byte_109963EA; /*0x100c4445*/
v15 = &byte_109963EC[12 * (unsigned __int8)byte_109963EA]; /*0x100c445c*/
*v15 = byte_10407320[2 * v14]; /*0x100c4463*/
v15[8] = byte_10407321[2 * v14]; /*0x100c446c*/
*((_DWORD *)v15 + 1) = 0; /*0x100c446f*/
++byte_109963EA; /*0x100c4476*/
}
v16 = v3[19]; /*0x100c447c*/
if ( (unsigned __int8)v16 < 6u ) /*0x100c4482*/
{
v17 = &byte_109969F0[12 * (unsigned __int8)byte_109969EC]; /*0x100c4491*/
v17[8] = v3[20]; /*0x100c4498*/
*v17 = v16; /*0x100c449b*/
*((_DWORD *)v17 + 1) = 0; /*0x100c449d*/
++byte_109969EC; /*0x100c44a4*/
}
v18 = (unsigned __int8)byte_107746B4; /*0x100c44b0*/
v4 = (unsigned __int8)v4; /*0x100c44b7*/
++byte_107751CE; /*0x100c44be*/
v44 = (unsigned __int8)v4; /*0x100c44c4*/
if ( (unsigned __int8)v4 < (unsigned int)(unsigned __int8)byte_107746B4 ) /*0x100c44c8*/
{
v19 = (unsigned __int8)v4 + 1; /*0x100c44d3*/
v45 = v19; /*0x100c44d6*/
v20 = (char *)&unk_107746CD + 28 * (unsigned __int8)v4; /*0x100c44da*/
do /*0x100c44e1*/
{
v21 = *(_DWORD *)(v20 - 17); /*0x100c44e1*/
if ( v21 == 0 ) /*0x100c44e6*/
break; /*0x100c44e6*/
if ( v21 != 1 ) /*0x100c44ef*/
{
if ( v19 < v18 ) /*0x100c468c*/
{
v35 = v20 + 11; /*0x100c468e*/
while ( *v35 != 0 ) /*0x100c4695*/
{
if ( *v35 == 1 ) /*0x100c469a*/
{
if ( v21 != 2 ) /*0x100c46a9*/
{
*(_DWORD *)(v20 - 9) = dword_10996FF0 * (unsigned __int8)byte_109963E8; /*0x100c46b9*/
goto LABEL_67; /*0x100c46bc*/
}
if ( (unsigned __int8)byte_109969EC < 0x80u ) /*0x100c46c5*/
{
v36 = &byte_109969F0[12 * (unsigned __int8)byte_109969EC]; /*0x100c46cd*/
*v36 = 3; /*0x100c46d4*/
v36[8] = 1; /*0x100c46d7*/
*((_DWORD *)v36 + 1) = (unsigned __int8)byte_109963E8; /*0x100c46e2*/
++byte_109969EC; /*0x100c46e5*/
}
*(_DWORD *)(v20 - 9) = 0; /*0x100c46eb*/
goto LABEL_66; /*0x100c46eb*/
}
++v19; /*0x100c469c*/
v35 += 7; /*0x100c469d*/
if ( v19 >= v18 ) /*0x100c46a2*/
goto LABEL_67; /*0x100c46a2*/
}
}
goto LABEL_67; /*0x100c4695*/
}
v22 = 1; /*0x100c44fa*/
if ( v20[4] == 0 && byte_107746B0 != 5 && (unsigned __int8)byte_109963EA < 0x80u ) /*0x100c450e*/
{
v23 = &byte_109963EC[12 * (unsigned __int8)byte_109963EA]; /*0x100c4516*/
*v23 = 0; /*0x100c451d*/
v23[8] = 0; /*0x100c4520*/
*((_DWORD *)v23 + 1) = (unsigned __int8)byte_109963E8; /*0x100c452b*/
++byte_109963EA; /*0x100c452e*/
}
if ( v20[5] == 0 && (unsigned __int8)byte_109969EC < 0x80u ) /*0x100c4542*/
{
v24 = &byte_109969F0[12 * (unsigned __int8)byte_109969EC]; /*0x100c454a*/
*v24 = 0; /*0x100c4551*/
v24[8] = 0; /*0x100c4554*/
*((_DWORD *)v24 + 1) = (unsigned __int8)byte_109963E8; /*0x100c455f*/
++byte_109969EC; /*0x100c4562*/
}
v25 = *v20; /*0x100c4568*/
v26 = byte_109963EA; /*0x100c456d*/
if ( (unsigned __int8)*v20 < 7u && (unsigned __int8)byte_109963EA < 0x80u ) /*0x100c4578*/
{
v27 = &byte_109963EC[12 * (unsigned __int8)byte_109963EA]; /*0x100c4583*/
v27[8] = v20[1]; /*0x100c458a*/
*v27 = v25; /*0x100c458d*/
*((_DWORD *)v27 + 1) = (unsigned __int8)byte_109963E8; /*0x100c4596*/
v26 = ++byte_109963EA; /*0x100c459f*/
v22 = 0; /*0x100c45a7*/
}
if ( byte_107746B0 == 5 ) /*0x100c45b0*/
{
v28 = ((_BYTE)v18 + (_BYTE)v44 + 1) & 0x1F; /*0x100c45ba*/
if ( v22 == 0 ) /*0x100c45bf*/
byte_109963EA = --v26; /*0x100c45c3*/
if ( v26 < 0x80u ) /*0x100c45cc*/
{
v29 = byte_10407320[2 * v28]; /*0x100c45ce*/
v30 = &byte_109963EC[12 * v26]; /*0x100c45e2*/
v30[8] = byte_10407321[2 * v28]; /*0x100c45e9*/
*v30 = v29; /*0x100c45ec*/
*((_DWORD *)v30 + 1) = (unsigned __int8)byte_109963E8; /*0x100c45f5*/
++byte_109963EA; /*0x100c45f8*/
}
}
v31 = v20[2]; /*0x100c45fe*/
if ( (unsigned __int8)v31 < 6u && (unsigned __int8)byte_109969EC < 0x80u ) /*0x100c460d*/
{
v32 = &byte_109969F0[12 * (unsigned __int8)byte_109969EC]; /*0x100c4615*/
*v32 = v31; /*0x100c461c*/
v32[8] = v20[3]; /*0x100c4621*/
*((_DWORD *)v32 + 1) = (unsigned __int8)byte_109963E8; /*0x100c462b*/
++byte_109969EC; /*0x100c462e*/
}
if ( (unsigned __int8)byte_10997402 < 0x80u ) /*0x100c463d*/
{
v33 = *(v20 - 12); /*0x100c463f*/
if ( v33 == 1 && v43 == 1 ) /*0x100c464b*/
{
v43 = 0; /*0x100c464d*/
LABEL_53:
v34 = byte_10997402 + 1; /*0x100c466b*/
dword_109961E8[(unsigned __int8)byte_10997402] = (unsigned __int8)byte_109963E8; /*0x100c4677*/
byte_10997402 = v34; /*0x100c467e*/
goto LABEL_54; /*0x100c467e*/
}
if ( v33 == 0 && v43 == 0 ) /*0x100c4661*/
{
v43 = 1; /*0x100c4663*/
goto LABEL_53; /*0x100c4663*/
}
}
LABEL_54:
v4 = v44; /*0x100c4684*/
LABEL_66:
++byte_109963E8; /*0x100c46f2*/
LABEL_67:
v18 = (unsigned __int8)byte_107746B4; /*0x100c46f8*/
++v4; /*0x100c4703*/
v19 = v45 + 1; /*0x100c4704*/
v20 += 28; /*0x100c4705*/
v44 = v4; /*0x100c470a*/
++v45; /*0x100c470e*/
}
while ( v4 < (unsigned __int8)byte_107746B4 ); /*0x100c44e1*/
}
dword_10996FF0 *= (unsigned __int8)byte_109963E8; /*0x100c4719*/
sub_100C3CE0(a1: (unsigned __int8 *)&byte_109963E8, a2: (int)&dword_10996FF0); /*0x100c4737*/
if ( dword_10996FF0 != 0 ) /*0x100c4746*/
{
v37 = 0; /*0x100c4751*/
if ( byte_10997402 != 0 ) /*0x100c4755*/
{
v38 = (unsigned __int8)byte_109963E8; /*0x100c4757*/
while ( 1 ) /*0x100c4767*/
{
v39 = 127 * dword_109961E8[v37]; /*0x100c4767*/
v40 = v38 == 1; /*0x100c476a*/
if ( v38 > 1 ) /*0x100c476d*/
{
if ( v38 <= 0x80 ) /*0x100c4775*/
{
v41 = (v39 * dword_10407364[v38]) >> 15; /*0x100c4781*/
goto LABEL_74; /*0x100c4781*/
}
v40 = v38 == 1; /*0x100c47a2*/
}
if ( v40 ) /*0x100c47a5*/
break; /*0x100c47a5*/
if ( v38 > 0x80 ) /*0x100c47b1*/
{
v41 = v39 / v38; /*0x100c47b7*/
LABEL_74:
if ( v41 > 0x7F ) /*0x100c4787*/
LOBYTE(v41) = 127; /*0x100c4789*/
goto LABEL_76; /*0x100c4789*/
}
LOBYTE(v41) = 0; /*0x100c47bb*/
LABEL_76:
byte_10997403[v37++] = v41; /*0x100c478e*/
if ( v37 >= (unsigned __int8)byte_10997402 ) /*0x100c479e*/
goto LABEL_85; /*0x100c479e*/
}
v41 = 127 * dword_109961E8[v37]; /*0x100c47a7*/
goto LABEL_74; /*0x100c47a9*/
}
}
else
{
byte_10997402 = 0; /*0x100c47bf*/
}
LABEL_85:
result = sub_100C38F0(a1: (int)&dword_10996FF0, a2: a1, a3: a2); /*0x100c47c6*/
dword_107751D4 = dword_10996FF0; /*0x100c47e5*/
byte_10996FFB = 0; /*0x100c47eb*/
if ( result == 0 ) /*0x100c47f3*/
return -3; /*0x100c47f6*/
return result; /*0x100c47f5*/
}
