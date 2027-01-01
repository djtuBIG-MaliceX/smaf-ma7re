// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101928C0
// address: 0x101928c0
// end: 0x10192e48
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101928C0(int a1, unsigned int a2)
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

v2 = 1; /*0x101928d4*/
v43 = 1; /*0x101928d9*/
dword_10A174C0 = 0; /*0x101928dd*/
dword_10A174C4 = 0; /*0x101928e3*/
byte_10A174C8 = 0; /*0x101928e9*/
byte_10A174C9 = 0; /*0x101928ef*/
byte_10A174CA = 0; /*0x101928f5*/
byte_10A174CB = 0; /*0x101928fb*/
byte_10A176D0 = 0; /*0x10192901*/
byte_10A174CF = 0; /*0x10192907*/
byte_10A178D2 = 0; /*0x1019290d*/
byte_10A168BA = 0; /*0x10192913*/
byte_10A16EBC = 0; /*0x10192919*/
byte_10A168B8 = 0; /*0x1019291f*/
dword_10785780 = 0; /*0x10192925*/
if ( (unsigned __int8)byte_10785774 >= (unsigned __int8)byte_10784C64 ) /*0x1019292b*/
return 0; /*0x1019292b*/
v3 = (char *)&unk_10784C6C + 28 * (unsigned __int8)byte_10785774; /*0x10192937*/
LOBYTE(v4) = ++byte_10785774; /*0x1019293c*/
if ( v3 == nullptr ) /*0x10192946*/
return 0; /*0x10192946*/
v5 = *((_WORD *)v3 + 6); /*0x1019294c*/
if ( v5 >= 0x19Au ) /*0x10192955*/
return 0; /*0x10192e40*/
byte_10A174C8 = v3[5]; /*0x1019295e*/
v6 = v3[4]; /*0x10192964*/
word_10A174CC = v5; /*0x10192967*/
byte_10A174C9 = v6; /*0x1019296e*/
dword_10A174C0 = *((_DWORD *)v3 + 2); /*0x1019297a*/
v7 = v3[16]; /*0x10192980*/
v8 = 32 * v5; /*0x10192983*/
byte_10A174CA = 1; /*0x10192989*/
byte_10A168B8 = 1; /*0x10192990*/
byte_10A174CE = v7; /*0x10192997*/
if ( v7 == 1 ) /*0x1019299d*/
v9 = byte_105A1174[v8]; /*0x1019299f*/
else
v9 = byte_105A117F[v8]; /*0x101929a7*/
byte_10A174CB = v9; /*0x101929ad*/
v10 = v3[14]; /*0x101929b3*/
byte_10A168BA = 0; /*0x101929b9*/
byte_10A16EBC = 0; /*0x101929c0*/
byte_10A168B9 = v10; /*0x101929c7*/
if ( v10 == 3 ) /*0x101929cd*/
{
v11 = v3[15]; /*0x101929cf*/
if ( v11 == 3 || v11 == 12 ) /*0x101929da*/
byte_10A168B9 = 5; /*0x101929dc*/
}
if ( v3[21] == 0 && byte_10784C60 != 5 ) /*0x101929f1*/
{
byte_10A168BC[0] = 0; /*0x101929f3*/
dword_10A168C0 = 0; /*0x101929fa*/
byte_10A168C4 = 0; /*0x10192a04*/
byte_10A168BA = 1; /*0x10192a0b*/
}
if ( v3[22] == 0 ) /*0x10192a17*/
{
byte_10A16EC0[0] = 0; /*0x10192a19*/
dword_10A16EC4 = 0; /*0x10192a20*/
byte_10A16EC8 = 0; /*0x10192a2a*/
byte_10A16EBC = 1; /*0x10192a31*/
}
v12 = v3[17]; /*0x10192a38*/
if ( (unsigned __int8)v12 < 7u ) /*0x10192a3e*/
{
v13 = &byte_10A168BC[12 * (unsigned __int8)byte_10A168BA]; /*0x10192a4a*/
*v13 = v12; /*0x10192a51*/
v2 = 0; /*0x10192a56*/
v13[8] = v3[18]; /*0x10192a58*/
*((_DWORD *)v13 + 1) = 0; /*0x10192a5b*/
++byte_10A168BA; /*0x10192a5e*/
}
if ( byte_10784C60 == 5 ) /*0x10192a6c*/
{
v14 = ((_BYTE)v4 + byte_10784C64) & 0x1F; /*0x10192a81*/
if ( v2 == 0 ) /*0x10192a83*/
--byte_10A168BA; /*0x10192a85*/
v15 = &byte_10A168BC[12 * (unsigned __int8)byte_10A168BA]; /*0x10192a9c*/
*v15 = byte_105A0AB0[2 * v14]; /*0x10192aa3*/
v15[8] = byte_105A0AB1[2 * v14]; /*0x10192aac*/
*((_DWORD *)v15 + 1) = 0; /*0x10192aaf*/
++byte_10A168BA; /*0x10192ab6*/
}
v16 = v3[19]; /*0x10192abc*/
if ( (unsigned __int8)v16 < 6u ) /*0x10192ac2*/
{
v17 = &byte_10A16EC0[12 * (unsigned __int8)byte_10A16EBC]; /*0x10192ad1*/
v17[8] = v3[20]; /*0x10192ad8*/
*v17 = v16; /*0x10192adb*/
*((_DWORD *)v17 + 1) = 0; /*0x10192add*/
++byte_10A16EBC; /*0x10192ae4*/
}
v18 = (unsigned __int8)byte_10784C64; /*0x10192af0*/
v4 = (unsigned __int8)v4; /*0x10192af7*/
++byte_1078577E; /*0x10192afe*/
v44 = (unsigned __int8)v4; /*0x10192b04*/
if ( (unsigned __int8)v4 < (unsigned int)(unsigned __int8)byte_10784C64 ) /*0x10192b08*/
{
v19 = (unsigned __int8)v4 + 1; /*0x10192b13*/
v45 = v19; /*0x10192b16*/
v20 = (char *)&unk_10784C7D + 28 * (unsigned __int8)v4; /*0x10192b1a*/
do /*0x10192b21*/
{
v21 = *(_DWORD *)(v20 - 17); /*0x10192b21*/
if ( v21 == 0 ) /*0x10192b26*/
break; /*0x10192b26*/
if ( v21 != 1 ) /*0x10192b2f*/
{
if ( v19 < v18 ) /*0x10192ccc*/
{
v35 = v20 + 11; /*0x10192cce*/
while ( *v35 != 0 ) /*0x10192cd5*/
{
if ( *v35 == 1 ) /*0x10192cda*/
{
if ( v21 != 2 ) /*0x10192ce9*/
{
*(_DWORD *)(v20 - 9) = dword_10A174C0 * (unsigned __int8)byte_10A168B8; /*0x10192cf9*/
goto LABEL_67; /*0x10192cfc*/
}
if ( (unsigned __int8)byte_10A16EBC < 0x80u ) /*0x10192d05*/
{
v36 = &byte_10A16EC0[12 * (unsigned __int8)byte_10A16EBC]; /*0x10192d0d*/
*v36 = 3; /*0x10192d14*/
v36[8] = 1; /*0x10192d17*/
*((_DWORD *)v36 + 1) = (unsigned __int8)byte_10A168B8; /*0x10192d22*/
++byte_10A16EBC; /*0x10192d25*/
}
*(_DWORD *)(v20 - 9) = 0; /*0x10192d2b*/
goto LABEL_66; /*0x10192d2b*/
}
++v19; /*0x10192cdc*/
v35 += 7; /*0x10192cdd*/
if ( v19 >= v18 ) /*0x10192ce2*/
goto LABEL_67; /*0x10192ce2*/
}
}
goto LABEL_67; /*0x10192cd5*/
}
v22 = 1; /*0x10192b3a*/
if ( v20[4] == 0 && byte_10784C60 != 5 && (unsigned __int8)byte_10A168BA < 0x80u ) /*0x10192b4e*/
{
v23 = &byte_10A168BC[12 * (unsigned __int8)byte_10A168BA]; /*0x10192b56*/
*v23 = 0; /*0x10192b5d*/
v23[8] = 0; /*0x10192b60*/
*((_DWORD *)v23 + 1) = (unsigned __int8)byte_10A168B8; /*0x10192b6b*/
++byte_10A168BA; /*0x10192b6e*/
}
if ( v20[5] == 0 && (unsigned __int8)byte_10A16EBC < 0x80u ) /*0x10192b82*/
{
v24 = &byte_10A16EC0[12 * (unsigned __int8)byte_10A16EBC]; /*0x10192b8a*/
*v24 = 0; /*0x10192b91*/
v24[8] = 0; /*0x10192b94*/
*((_DWORD *)v24 + 1) = (unsigned __int8)byte_10A168B8; /*0x10192b9f*/
++byte_10A16EBC; /*0x10192ba2*/
}
v25 = *v20; /*0x10192ba8*/
v26 = byte_10A168BA; /*0x10192bad*/
if ( (unsigned __int8)*v20 < 7u && (unsigned __int8)byte_10A168BA < 0x80u ) /*0x10192bb8*/
{
v27 = &byte_10A168BC[12 * (unsigned __int8)byte_10A168BA]; /*0x10192bc3*/
v27[8] = v20[1]; /*0x10192bca*/
*v27 = v25; /*0x10192bcd*/
*((_DWORD *)v27 + 1) = (unsigned __int8)byte_10A168B8; /*0x10192bd6*/
v26 = ++byte_10A168BA; /*0x10192bdf*/
v22 = 0; /*0x10192be7*/
}
if ( byte_10784C60 == 5 ) /*0x10192bf0*/
{
v28 = ((_BYTE)v18 + (_BYTE)v44 + 1) & 0x1F; /*0x10192bfa*/
if ( v22 == 0 ) /*0x10192bff*/
byte_10A168BA = --v26; /*0x10192c03*/
if ( v26 < 0x80u ) /*0x10192c0c*/
{
v29 = byte_105A0AB0[2 * v28]; /*0x10192c0e*/
v30 = &byte_10A168BC[12 * v26]; /*0x10192c22*/
v30[8] = byte_105A0AB1[2 * v28]; /*0x10192c29*/
*v30 = v29; /*0x10192c2c*/
*((_DWORD *)v30 + 1) = (unsigned __int8)byte_10A168B8; /*0x10192c35*/
++byte_10A168BA; /*0x10192c38*/
}
}
v31 = v20[2]; /*0x10192c3e*/
if ( (unsigned __int8)v31 < 6u && (unsigned __int8)byte_10A16EBC < 0x80u ) /*0x10192c4d*/
{
v32 = &byte_10A16EC0[12 * (unsigned __int8)byte_10A16EBC]; /*0x10192c55*/
*v32 = v31; /*0x10192c5c*/
v32[8] = v20[3]; /*0x10192c61*/
*((_DWORD *)v32 + 1) = (unsigned __int8)byte_10A168B8; /*0x10192c6b*/
++byte_10A16EBC; /*0x10192c6e*/
}
if ( (unsigned __int8)byte_10A178D2 < 0x80u ) /*0x10192c7d*/
{
v33 = *(v20 - 12); /*0x10192c7f*/
if ( v33 == 1 && v43 == 1 ) /*0x10192c8b*/
{
v43 = 0; /*0x10192c8d*/
LABEL_53:
v34 = byte_10A178D2 + 1; /*0x10192cab*/
dword_10A166B8[(unsigned __int8)byte_10A178D2] = (unsigned __int8)byte_10A168B8; /*0x10192cb7*/
byte_10A178D2 = v34; /*0x10192cbe*/
goto LABEL_54; /*0x10192cbe*/
}
if ( v33 == 0 && v43 == 0 ) /*0x10192ca1*/
{
v43 = 1; /*0x10192ca3*/
goto LABEL_53; /*0x10192ca3*/
}
}
LABEL_54:
v4 = v44; /*0x10192cc4*/
LABEL_66:
++byte_10A168B8; /*0x10192d32*/
LABEL_67:
v18 = (unsigned __int8)byte_10784C64; /*0x10192d38*/
++v4; /*0x10192d43*/
v19 = v45 + 1; /*0x10192d44*/
v20 += 28; /*0x10192d45*/
v44 = v4; /*0x10192d4a*/
++v45; /*0x10192d4e*/
}
while ( v4 < (unsigned __int8)byte_10784C64 ); /*0x10192b21*/
}
dword_10A174C0 *= (unsigned __int8)byte_10A168B8; /*0x10192d59*/
sub_10192320(a1: (unsigned __int8 *)&byte_10A168B8, a2: (int)&dword_10A174C0); /*0x10192d77*/
if ( dword_10A174C0 != 0 ) /*0x10192d86*/
{
v37 = 0; /*0x10192d91*/
if ( byte_10A178D2 != 0 ) /*0x10192d95*/
{
v38 = (unsigned __int8)byte_10A168B8; /*0x10192d97*/
while ( 1 ) /*0x10192da7*/
{
v39 = 127 * dword_10A166B8[v37]; /*0x10192da7*/
v40 = v38 == 1; /*0x10192daa*/
if ( v38 > 1 ) /*0x10192dad*/
{
if ( v38 <= 0x80 ) /*0x10192db5*/
{
v41 = (v39 * dword_105A0AF4[v38]) >> 15; /*0x10192dc1*/
goto LABEL_74; /*0x10192dc1*/
}
v40 = v38 == 1; /*0x10192de2*/
}
if ( v40 ) /*0x10192de5*/
break; /*0x10192de5*/
if ( v38 > 0x80 ) /*0x10192df1*/
{
v41 = v39 / v38; /*0x10192df7*/
LABEL_74:
if ( v41 > 0x7F ) /*0x10192dc7*/
LOBYTE(v41) = 127; /*0x10192dc9*/
goto LABEL_76; /*0x10192dc9*/
}
LOBYTE(v41) = 0; /*0x10192dfb*/
LABEL_76:
byte_10A178D3[v37++] = v41; /*0x10192dce*/
if ( v37 >= (unsigned __int8)byte_10A178D2 ) /*0x10192dde*/
goto LABEL_85; /*0x10192dde*/
}
v41 = 127 * dword_10A166B8[v37]; /*0x10192de7*/
goto LABEL_74; /*0x10192de9*/
}
}
else
{
byte_10A178D2 = 0; /*0x10192dff*/
}
LABEL_85:
result = sub_10191F50(a1: (int)&dword_10A174C0, a2: a1, a3: a2); /*0x10192e06*/
dword_10785784 = dword_10A174C0; /*0x10192e25*/
byte_10A174CB = 0; /*0x10192e2b*/
if ( result == 0 ) /*0x10192e33*/
return -3; /*0x10192e36*/
return result; /*0x10192e35*/
}
