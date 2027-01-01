// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1005D1E0
// address: 0x1005d1e0
// end: 0x1005d768
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1005D1E0(int a1, unsigned int a2)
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

v2 = 1; /*0x1005d1f4*/
v43 = 1; /*0x1005d1f9*/
dword_10956D88 = 0; /*0x1005d1fd*/
dword_10956D8C = 0; /*0x1005d203*/
byte_10956D90 = 0; /*0x1005d209*/
byte_10956D91 = 0; /*0x1005d20f*/
byte_10956D92 = 0; /*0x1005d215*/
byte_10956D93 = 0; /*0x1005d21b*/
byte_10956F98 = 0; /*0x1005d221*/
byte_10956D97 = 0; /*0x1005d227*/
byte_1095719A = 0; /*0x1005d22d*/
byte_10956182 = 0; /*0x1005d233*/
byte_10956784 = 0; /*0x1005d239*/
byte_10956180 = 0; /*0x1005d23f*/
dword_1076CEF8 = 0; /*0x1005d245*/
if ( (unsigned __int8)byte_1076CEEC >= (unsigned __int8)byte_1076C3DC ) /*0x1005d24b*/
return 0; /*0x1005d24b*/
v3 = (char *)&unk_1076C3E4 + 28 * (unsigned __int8)byte_1076CEEC; /*0x1005d257*/
LOBYTE(v4) = ++byte_1076CEEC; /*0x1005d25c*/
if ( v3 == nullptr ) /*0x1005d266*/
return 0; /*0x1005d266*/
v5 = *((_WORD *)v3 + 6); /*0x1005d26c*/
if ( v5 >= 0x19Au ) /*0x1005d275*/
return 0; /*0x1005d760*/
byte_10956D90 = v3[5]; /*0x1005d27e*/
v6 = v3[4]; /*0x1005d284*/
word_10956D94 = v5; /*0x1005d287*/
byte_10956D91 = v6; /*0x1005d28e*/
dword_10956D88 = *((_DWORD *)v3 + 2); /*0x1005d29a*/
v7 = v3[16]; /*0x1005d2a0*/
v8 = 32 * v5; /*0x1005d2a3*/
byte_10956D92 = 1; /*0x1005d2a9*/
byte_10956180 = 1; /*0x1005d2b0*/
byte_10956D96 = v7; /*0x1005d2b7*/
if ( v7 == 1 ) /*0x1005d2bd*/
v9 = byte_1033AE1C[v8]; /*0x1005d2bf*/
else
v9 = byte_1033AE27[v8]; /*0x1005d2c7*/
byte_10956D93 = v9; /*0x1005d2cd*/
v10 = v3[14]; /*0x1005d2d3*/
byte_10956182 = 0; /*0x1005d2d9*/
byte_10956784 = 0; /*0x1005d2e0*/
byte_10956181 = v10; /*0x1005d2e7*/
if ( v10 == 3 ) /*0x1005d2ed*/
{
v11 = v3[15]; /*0x1005d2ef*/
if ( v11 == 3 || v11 == 12 ) /*0x1005d2fa*/
byte_10956181 = 5; /*0x1005d2fc*/
}
if ( v3[21] == 0 && byte_1076C3D8 != 5 ) /*0x1005d311*/
{
byte_10956184[0] = 0; /*0x1005d313*/
dword_10956188 = 0; /*0x1005d31a*/
byte_1095618C = 0; /*0x1005d324*/
byte_10956182 = 1; /*0x1005d32b*/
}
if ( v3[22] == 0 ) /*0x1005d337*/
{
byte_10956788[0] = 0; /*0x1005d339*/
dword_1095678C = 0; /*0x1005d340*/
byte_10956790 = 0; /*0x1005d34a*/
byte_10956784 = 1; /*0x1005d351*/
}
v12 = v3[17]; /*0x1005d358*/
if ( (unsigned __int8)v12 < 7u ) /*0x1005d35e*/
{
v13 = &byte_10956184[12 * (unsigned __int8)byte_10956182]; /*0x1005d36a*/
*v13 = v12; /*0x1005d371*/
v2 = 0; /*0x1005d376*/
v13[8] = v3[18]; /*0x1005d378*/
*((_DWORD *)v13 + 1) = 0; /*0x1005d37b*/
++byte_10956182; /*0x1005d37e*/
}
if ( byte_1076C3D8 == 5 ) /*0x1005d38c*/
{
v14 = ((_BYTE)v4 + byte_1076C3DC) & 0x1F; /*0x1005d3a1*/
if ( v2 == 0 ) /*0x1005d3a3*/
--byte_10956182; /*0x1005d3a5*/
v15 = &byte_10956184[12 * (unsigned __int8)byte_10956182]; /*0x1005d3bc*/
*v15 = byte_1033A758[2 * v14]; /*0x1005d3c3*/
v15[8] = byte_1033A759[2 * v14]; /*0x1005d3cc*/
*((_DWORD *)v15 + 1) = 0; /*0x1005d3cf*/
++byte_10956182; /*0x1005d3d6*/
}
v16 = v3[19]; /*0x1005d3dc*/
if ( (unsigned __int8)v16 < 6u ) /*0x1005d3e2*/
{
v17 = &byte_10956788[12 * (unsigned __int8)byte_10956784]; /*0x1005d3f1*/
v17[8] = v3[20]; /*0x1005d3f8*/
*v17 = v16; /*0x1005d3fb*/
*((_DWORD *)v17 + 1) = 0; /*0x1005d3fd*/
++byte_10956784; /*0x1005d404*/
}
v18 = (unsigned __int8)byte_1076C3DC; /*0x1005d410*/
v4 = (unsigned __int8)v4; /*0x1005d417*/
++byte_1076CEF6; /*0x1005d41e*/
v44 = (unsigned __int8)v4; /*0x1005d424*/
if ( (unsigned __int8)v4 < (unsigned int)(unsigned __int8)byte_1076C3DC ) /*0x1005d428*/
{
v19 = (unsigned __int8)v4 + 1; /*0x1005d433*/
v45 = v19; /*0x1005d436*/
v20 = (char *)&unk_1076C3F5 + 28 * (unsigned __int8)v4; /*0x1005d43a*/
do /*0x1005d441*/
{
v21 = *(_DWORD *)(v20 - 17); /*0x1005d441*/
if ( v21 == 0 ) /*0x1005d446*/
break; /*0x1005d446*/
if ( v21 != 1 ) /*0x1005d44f*/
{
if ( v19 < v18 ) /*0x1005d5ec*/
{
v35 = v20 + 11; /*0x1005d5ee*/
while ( *v35 != 0 ) /*0x1005d5f5*/
{
if ( *v35 == 1 ) /*0x1005d5fa*/
{
if ( v21 != 2 ) /*0x1005d609*/
{
*(_DWORD *)(v20 - 9) = dword_10956D88 * (unsigned __int8)byte_10956180; /*0x1005d619*/
goto LABEL_67; /*0x1005d61c*/
}
if ( (unsigned __int8)byte_10956784 < 0x80u ) /*0x1005d625*/
{
v36 = &byte_10956788[12 * (unsigned __int8)byte_10956784]; /*0x1005d62d*/
*v36 = 3; /*0x1005d634*/
v36[8] = 1; /*0x1005d637*/
*((_DWORD *)v36 + 1) = (unsigned __int8)byte_10956180; /*0x1005d642*/
++byte_10956784; /*0x1005d645*/
}
*(_DWORD *)(v20 - 9) = 0; /*0x1005d64b*/
goto LABEL_66; /*0x1005d64b*/
}
++v19; /*0x1005d5fc*/
v35 += 7; /*0x1005d5fd*/
if ( v19 >= v18 ) /*0x1005d602*/
goto LABEL_67; /*0x1005d602*/
}
}
goto LABEL_67; /*0x1005d5f5*/
}
v22 = 1; /*0x1005d45a*/
if ( v20[4] == 0 && byte_1076C3D8 != 5 && (unsigned __int8)byte_10956182 < 0x80u ) /*0x1005d46e*/
{
v23 = &byte_10956184[12 * (unsigned __int8)byte_10956182]; /*0x1005d476*/
*v23 = 0; /*0x1005d47d*/
v23[8] = 0; /*0x1005d480*/
*((_DWORD *)v23 + 1) = (unsigned __int8)byte_10956180; /*0x1005d48b*/
++byte_10956182; /*0x1005d48e*/
}
if ( v20[5] == 0 && (unsigned __int8)byte_10956784 < 0x80u ) /*0x1005d4a2*/
{
v24 = &byte_10956788[12 * (unsigned __int8)byte_10956784]; /*0x1005d4aa*/
*v24 = 0; /*0x1005d4b1*/
v24[8] = 0; /*0x1005d4b4*/
*((_DWORD *)v24 + 1) = (unsigned __int8)byte_10956180; /*0x1005d4bf*/
++byte_10956784; /*0x1005d4c2*/
}
v25 = *v20; /*0x1005d4c8*/
v26 = byte_10956182; /*0x1005d4cd*/
if ( (unsigned __int8)*v20 < 7u && (unsigned __int8)byte_10956182 < 0x80u ) /*0x1005d4d8*/
{
v27 = &byte_10956184[12 * (unsigned __int8)byte_10956182]; /*0x1005d4e3*/
v27[8] = v20[1]; /*0x1005d4ea*/
*v27 = v25; /*0x1005d4ed*/
*((_DWORD *)v27 + 1) = (unsigned __int8)byte_10956180; /*0x1005d4f6*/
v26 = ++byte_10956182; /*0x1005d4ff*/
v22 = 0; /*0x1005d507*/
}
if ( byte_1076C3D8 == 5 ) /*0x1005d510*/
{
v28 = ((_BYTE)v18 + (_BYTE)v44 + 1) & 0x1F; /*0x1005d51a*/
if ( v22 == 0 ) /*0x1005d51f*/
byte_10956182 = --v26; /*0x1005d523*/
if ( v26 < 0x80u ) /*0x1005d52c*/
{
v29 = byte_1033A758[2 * v28]; /*0x1005d52e*/
v30 = &byte_10956184[12 * v26]; /*0x1005d542*/
v30[8] = byte_1033A759[2 * v28]; /*0x1005d549*/
*v30 = v29; /*0x1005d54c*/
*((_DWORD *)v30 + 1) = (unsigned __int8)byte_10956180; /*0x1005d555*/
++byte_10956182; /*0x1005d558*/
}
}
v31 = v20[2]; /*0x1005d55e*/
if ( (unsigned __int8)v31 < 6u && (unsigned __int8)byte_10956784 < 0x80u ) /*0x1005d56d*/
{
v32 = &byte_10956788[12 * (unsigned __int8)byte_10956784]; /*0x1005d575*/
*v32 = v31; /*0x1005d57c*/
v32[8] = v20[3]; /*0x1005d581*/
*((_DWORD *)v32 + 1) = (unsigned __int8)byte_10956180; /*0x1005d58b*/
++byte_10956784; /*0x1005d58e*/
}
if ( (unsigned __int8)byte_1095719A < 0x80u ) /*0x1005d59d*/
{
v33 = *(v20 - 12); /*0x1005d59f*/
if ( v33 == 1 && v43 == 1 ) /*0x1005d5ab*/
{
v43 = 0; /*0x1005d5ad*/
LABEL_53:
v34 = byte_1095719A + 1; /*0x1005d5cb*/
dword_10955F80[(unsigned __int8)byte_1095719A] = (unsigned __int8)byte_10956180; /*0x1005d5d7*/
byte_1095719A = v34; /*0x1005d5de*/
goto LABEL_54; /*0x1005d5de*/
}
if ( v33 == 0 && v43 == 0 ) /*0x1005d5c1*/
{
v43 = 1; /*0x1005d5c3*/
goto LABEL_53; /*0x1005d5c3*/
}
}
LABEL_54:
v4 = v44; /*0x1005d5e4*/
LABEL_66:
++byte_10956180; /*0x1005d652*/
LABEL_67:
v18 = (unsigned __int8)byte_1076C3DC; /*0x1005d658*/
++v4; /*0x1005d663*/
v19 = v45 + 1; /*0x1005d664*/
v20 += 28; /*0x1005d665*/
v44 = v4; /*0x1005d66a*/
++v45; /*0x1005d66e*/
}
while ( v4 < (unsigned __int8)byte_1076C3DC ); /*0x1005d441*/
}
dword_10956D88 *= (unsigned __int8)byte_10956180; /*0x1005d679*/
sub_1005CC40(a1: (unsigned __int8 *)&byte_10956180, a2: (int)&dword_10956D88); /*0x1005d697*/
if ( dword_10956D88 != 0 ) /*0x1005d6a6*/
{
v37 = 0; /*0x1005d6b1*/
if ( byte_1095719A != 0 ) /*0x1005d6b5*/
{
v38 = (unsigned __int8)byte_10956180; /*0x1005d6b7*/
while ( 1 ) /*0x1005d6c7*/
{
v39 = 127 * dword_10955F80[v37]; /*0x1005d6c7*/
v40 = v38 == 1; /*0x1005d6ca*/
if ( v38 > 1 ) /*0x1005d6cd*/
{
if ( v38 <= 0x80 ) /*0x1005d6d5*/
{
v41 = (v39 * dword_1033A79C[v38]) >> 15; /*0x1005d6e1*/
goto LABEL_74; /*0x1005d6e1*/
}
v40 = v38 == 1; /*0x1005d702*/
}
if ( v40 ) /*0x1005d705*/
break; /*0x1005d705*/
if ( v38 > 0x80 ) /*0x1005d711*/
{
v41 = v39 / v38; /*0x1005d717*/
LABEL_74:
if ( v41 > 0x7F ) /*0x1005d6e7*/
LOBYTE(v41) = 127; /*0x1005d6e9*/
goto LABEL_76; /*0x1005d6e9*/
}
LOBYTE(v41) = 0; /*0x1005d71b*/
LABEL_76:
byte_1095719B[v37++] = v41; /*0x1005d6ee*/
if ( v37 >= (unsigned __int8)byte_1095719A ) /*0x1005d6fe*/
goto LABEL_85; /*0x1005d6fe*/
}
v41 = 127 * dword_10955F80[v37]; /*0x1005d707*/
goto LABEL_74; /*0x1005d709*/
}
}
else
{
byte_1095719A = 0; /*0x1005d71f*/
}
LABEL_85:
result = sub_1005C870(a1: (int)&dword_10956D88, a2: a1, a3: a2); /*0x1005d726*/
dword_1076CEFC = dword_10956D88; /*0x1005d745*/
byte_10956D93 = 0; /*0x1005d74b*/
if ( result == 0 ) /*0x1005d753*/
return -3; /*0x1005d756*/
return result; /*0x1005d755*/
}
