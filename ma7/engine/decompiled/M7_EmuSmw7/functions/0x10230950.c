// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10230950
// address: 0x10230950
// end: 0x102312a0
// pseudocode: provider-specific Hex-Rays C (not original source)

void __cdecl sub_10230950(int a1, int a2, CWnd *a3, unsigned int a4)
{
int v4; // ebx
int v5; // eax
int v6; // ebp
char *v7; // esi
_DWORD *v8; // edi
CWnd *v9; // ecx
unsigned __int8 *v10; // edi
unsigned int v11; // eax
unsigned int v12; // ebx
unsigned __int8 *v13; // ecx
int v14; // edx
unsigned __int8 v15; // al
char v16; // cl
bool v17; // zf
char v18; // si
int v19; // edi
int v20; // eax
unsigned int v21; // ebx
int v22; // edx
_BYTE *v23; // eax
char v24; // bl
_BYTE *v25; // eax
char v26; // bl
_BYTE *v27; // eax
char v28; // bl
char v29; // al
char v30; // al
char v31; // dl
char *v32; // edi
int i; // ebp
char v34; // al
void (__cdecl *v35)(int, int); // esi
char v36; // cl
void *v37; // eax
char v38; // cl
void *v39; // eax
int v40; // ecx
int v41; // eax
int v42; // eax
char v43; // cl
char v44; // al
int v45; // edi
char v46; // al
void *v47; // [esp+10h] [ebp-34h]
_BYTE v48[4]; // [esp+14h] [ebp-30h] BYREF
int v49; // [esp+18h] [ebp-2Ch]
unsigned __int8 *v50; // [esp+1Ch] [ebp-28h]
int v51; // [esp+20h] [ebp-24h]
int v52; // [esp+24h] [ebp-20h]
int v53; // [esp+28h] [ebp-1Ch]
unsigned int v54; // [esp+2Ch] [ebp-18h]
int v55; // [esp+30h] [ebp-14h]
char v56[4]; // [esp+34h] [ebp-10h] BYREF
char v57[12]; // [esp+38h] [ebp-Ch] BYREF
char v58; // [esp+48h] [ebp+4h]

v4 = (unsigned __int8)byte_10698120[4 * a1 + a2]; /*0x10230962*/
v5 = dword_10A8CC70 + 552 * v4; /*0x10230983*/
v6 = 126; /*0x10230985*/
v7 = (char *)dword_10A8CC74 + 140 * v4; /*0x1023098a*/
v47 = nullptr; /*0x1023098f*/
v49 = 126; /*0x10230997*/
v53 = v4; /*0x1023099b*/
v8 = (_DWORD *)((char *)dword_10A8CC74 + 2520); /*0x1023099f*/
if ( a1 != 2 && a1 != 6 && a1 != 8 ) /*0x102309b7*/
{
v9 = a3; /*0x102309bd*/
switch ( (unsigned int)a3 ) /*0x102309ca*/
{
case 0u: /*0x102309ca*/
v10 = *(unsigned __int8 **)(v5 + 36); /*0x102309d1*/
if ( v10 != nullptr ) /*0x102309d6*/
{
v11 = a4 >> 8; /*0x102309e2*/
v12 = BYTE1(a4) & 3; /*0x102309e7*/
v54 = a4 >> 8; /*0x102309ec*/
if ( (a4 & 0x400) != 0 ) /*0x102309f0*/
{
v13 = v10 + 24; /*0x102309fb*/
if ( v10[24] == (_BYTE)v12 ) /*0x102309fe*/
{
v49 = v10[25]; /*0x10230a04*/
v58 = v10[21]; /*0x10230a0c*/
v14 = v10[41]; /*0x10230a10*/
}
else
{
v49 = v10[45]; /*0x10230a1a*/
v58 = v10[41]; /*0x10230a22*/
v14 = v10[21]; /*0x10230a26*/
}
v52 = v14; /*0x10230a2a*/
if ( v7[54] < 0 ) /*0x10230a33*/
{
v50 = v10 + 24; /*0x10230a35*/
v51 = 2; /*0x10230a39*/
do /*0x10230aa6*/
{
v15 = *v13; /*0x10230a41*/
if ( *v13 < 4u && *(v13 - 8) == (_BYTE)v53 && v13[2] != 1 ) /*0x10230a54*/
{
if ( v7[49] == 2 ) /*0x10230a5a*/
v16 = 0x80; /*0x10230a5c*/
else
v16 = v7[54] & 3 | 0xC0; /*0x10230a66*/
v48[1] = (v15 + 4) | 0x80; /*0x10230a71*/
v48[0] = -14; /*0x10230a7c*/
v48[2] = -7; /*0x10230a81*/
v48[3] = v16; /*0x10230a86*/
sub_1023B900(a1: v48, a2: 4); /*0x10230a8a*/
v13 = v50; /*0x10230a8f*/
}
v13 += 20; /*0x10230a9a*/
v17 = v51 == 1; /*0x10230a9d*/
v50 = v13; /*0x10230a9e*/
--v51; /*0x10230aa2*/
}
while ( !v17 ); /*0x10230aa6*/
LOBYTE(v11) = v54; /*0x10230aa8*/
}
if ( (v11 & 8) != 0 ) /*0x10230aae*/
{
v18 = v49; /*0x10230abc*/
sub_10263150(a1: v12, a2, a3: v10[4], a4: v49, a5: v52); /*0x10230ac9*/
sub_102632D0(a1: v12, a2, a3: a4 & 0x1F, a4: v18, a5: v58); /*0x10230ade*/
v10[4] = 33; /*0x10230ae8*/
if ( v12 < 2 ) /*0x10230aec*/
*(_DWORD *)dword_10A75C50 |= 0x30000u; /*0x10230b15*/
else
*(_DWORD *)dword_10A75C50 |= 0xC0000u; /*0x10230af8*/
sub_1023D200(); /*0x10230afe*/
sub_1023D200(); /*0x10230b03*/
}
else
{
sub_10262FB0(a1: v12, a2, a3: a4 & 0x1F, a4: v49, a5: v58); /*0x10230b41*/
*(_DWORD *)dword_10A75C50 |= 0x10000 << v12; /*0x10230b5b*/
sub_1023D200(); /*0x10230b5d*/
}
}
else
{
sub_102634B0(a1: BYTE1(a4) & 3); /*0x10230b6b*/
if ( (*(_DWORD *)dword_10A75C50 & (0x10000 << v12)) != 0 ) /*0x10230b86*/
{
*(_DWORD *)dword_10A75C50 &= ~(0x10000 << v12); /*0x10230b90*/
sub_1023D280(); /*0x10230b92*/
}
}
}
return; /*0x10230b0f*/
case 1u: /*0x102309ca*/
v6 = a4 & 0x1F; /*0x10230ba3*/
goto LABEL_93; /*0x10230ba6*/
case 2u: /*0x102309ca*/
if ( (a4 & 0x100) != 0 ) /*0x10230bb2*/
{
if ( *v8 == 4 ) /*0x10230bb7*/
{
((void (__cdecl *)(int))*(&funcs_1022D186 + 5 * *(unsigned __int8 *)(v5 + 29)))(a1: 1); /*0x10230bc6*/
sub_1023B900(a1: &unk_106999E4, a2: 2); /*0x10230bd4*/
*v8 = 3; /*0x10230bdc*/
}
if ( (*(_DWORD *)dword_10A75C50 & 0x1000) != 0 ) /*0x10230bed*/
{
*(_DWORD *)dword_10A75C50 &= ~0x1000u; /*0x10230bf8*/
sub_1023D280(); /*0x10230bfa*/
}
}
else
{
sub_1022D130(a1: v4, a2: a4); /*0x10230c0a*/
}
return; /*0x10230c06*/
case 3u: /*0x102309ca*/
if ( sub_10004250() == 0 ) /*0x10230c34*/
{
v6 = a4 & 0x7F | (a4 >> 1) & 0x380 | 0x10000; /*0x10230c36*/
goto LABEL_93; /*0x10230c3c*/
}
if ( off_10699830[10 * *((_DWORD *)v7 + 1)]() >= 0 ) /*0x10230c66*/
{
v19 = v7[(v55 & 3) + 54] & 3; /*0x10230c81*/
if ( (int)sub_10260BF0(a1: 1, a2: 134, a3: v19, a4: v57) >= 0 /*0x10230cb2*/
&& (int)sub_10260BF0(a1: 1, a2: 129, a3: v19, a4: v56) >= 0 )
{
if ( *(_DWORD *)v7 == 4 ) /*0x10230cbb*/
sub_10260BF0(a1: 1, a2: 164, a3: v19, a4: 0); /*0x10230cc7*/
else
v7[(v55 & 3) + 50] = 1; /*0x10230cdf*/
}
}
return; /*0x10230cd6*/
case 4u: /*0x102309ca*/
v20 = *(_DWORD *)(v5 + 36); /*0x10230ceb*/
if ( v20 != 0 ) /*0x10230cf0*/
*(_BYTE *)(v20 + 4) = a4 & 0x1F; /*0x10230d00*/
return; /*0x10230d07*/
case 5u: /*0x102309ca*/
v21 = a4; /*0x10230d08*/
v22 = (a4 >> 5) & 3; /*0x10230d19*/
switch ( (a4 >> 8) & 0xF ) /*0x10230d25*/
{
case 0u: /*0x10230d25*/
if ( (v7[58] & 1) != 0 ) /*0x10230d30*/
{
sub_1023B800(a1: 160, a2: (a4 >> 5) & 3); /*0x10230d3c*/
LOBYTE(v21) = 4 * (a4 & 0x1F); /*0x10230d44*/
sub_1023B800(a1: 161, a2: v21); /*0x10230d4d*/
}
break; /*0x10230d5c*/
case 1u: /*0x10230d25*/
if ( (v7[59] & 1) != 0 ) /*0x10230d61*/
{
sub_1023B800(a1: 160, a2: (a4 >> 5) & 3); /*0x10230d6d*/
LOBYTE(v21) = 4 * (a4 & 0x1F); /*0x10230d75*/
sub_1023B800(a1: 162, a2: v21); /*0x10230d7e*/
}
break; /*0x10230d8d*/
case 2u: /*0x10230d25*/
if ( (v7[58] & 1) != 0 || (v7[59] & 1) != 0 ) /*0x10230d98*/
{
sub_1023B800(a1: 160, a2: (a4 >> 5) & 3); /*0x10230da4*/
LOBYTE(v21) = 4 * (a4 & 0x1F); /*0x10230dac*/
sub_1023B800(a1: 163, a2: v21); /*0x10230db5*/
}
break; /*0x10230dc4*/
case 3u: /*0x10230d25*/
v23 = *(_BYTE **)(v5 + 36); /*0x10230dc5*/
if ( v23 != nullptr ) /*0x10230dca*/
{
v24 = a4 & 0xF; /*0x10230dd3*/
if ( v23[24] == (_BYTE)v22 ) /*0x10230dd8*/
v23[25] = v24; /*0x10230ddd*/
else
v23[45] = v24; /*0x10230de8*/
}
break; /*0x10230de4*/
case 4u: /*0x10230d25*/
v25 = *(_BYTE **)(v5 + 36); /*0x10230df0*/
if ( v25 != nullptr ) /*0x10230df5*/
{
v26 = a4 & 0x1F; /*0x10230dfe*/
if ( v25[24] == (_BYTE)v22 ) /*0x10230e03*/
v25[21] = v26; /*0x10230e08*/
else
v25[41] = v26; /*0x10230e13*/
}
break; /*0x10230e0f*/
case 5u: /*0x10230d25*/
v27 = *(_BYTE **)(v5 + 36); /*0x10230e1b*/
if ( v27 != nullptr ) /*0x10230e20*/
{
v28 = a4 & 0x1F; /*0x10230e29*/
if ( v27[24] == (_BYTE)v22 ) /*0x10230e2e*/
v27[26] = v28; /*0x10230e33*/
else
v27[46] = v28; /*0x10230e3e*/
}
break; /*0x10230e3a*/
default:
return;
}
return;
case 6u: /*0x102309ca*/
if ( (unsigned __int8)a4 == 255 ) /*0x10230e58*/
{
if ( (a4 & 0xFFFFFF00) != 0 ) /*0x10230e66*/
sub_1025EE50(a1: 0, a2: 131390, a3: 3, a4: &unk_106997F8); /*0x10230f46*/
else
sub_1025EE50(a1: 0, a2: 131358, a3: 3, a4: &unk_106997F8); /*0x10230e73*/
}
else
{
if ( (unsigned __int8)a4 != 254 ) /*0x10230e89*/
{
off_10699830[10 * *((_DWORD *)v7 + 1)](); /*0x10230ee7*/
goto LABEL_93; /*0x10230eff*/
}
if ( (a4 & 0xFFFFFF00) != 0 ) /*0x10230e90*/
sub_1025EE50(a1: 0, a2: 131390, a3: 3, a4: &unk_106997D8); /*0x10230ebe*/
else
sub_1025EE50(a1: 0, a2: 131358, a3: 3, a4: &unk_106997B8); /*0x10230ea0*/
}
return; /*0x10230e82*/
case 7u: /*0x102309ca*/
if ( (a4 & 0x100) == 0 ) /*0x10230f5d*/
{
v29 = v7[42]; /*0x10230f5f*/
if ( (v29 & 1) != 0 ) /*0x10230f64*/
{
v7[42] = v29 & 0xFE; /*0x10230f68*/
v6 = 123; /*0x10230f6b*/
}
sub_1023B800(a1: 12, a2: 0); /*0x10230f74*/
sub_1023B800(a1: 13, a2: 0); /*0x10230f7d*/
sub_1023B800(a1: 14, a2: 0); /*0x10230f86*/
sub_1023B800(a1: 15, a2: 0); /*0x10230f8f*/
goto LABEL_93; /*0x10230f97*/
}
if ( v7[13] != 0 ) /*0x10230fa1*/
{
v30 = v7[14]; /*0x10230fa7*/
if ( v30 != 0 ) /*0x10230fac*/
v7[14] = v30 - 1; /*0x10230fb0*/
if ( v7[14] == 0 ) /*0x10230fb8*/
{
sub_1023CAF0(a1: 0, a2: 64); /*0x10230fc2*/
sub_1023B800(a1: 11, a2: 0); /*0x10230fcb*/
sub_1023CAF0(a1: 0, a2: 64); /*0x10230fd4*/
v31 = v7[13]; /*0x10230fd9*/
*(_DWORD *)v7 = 3; /*0x10230fe2*/
*((_DWORD *)v7 + 2) = 3; /*0x10230fe8*/
v7[14] = v31; /*0x10230fef*/
v49 = 127; /*0x10230ff2*/
v32 = v7 + 54; /*0x10230ffa*/
for ( i = 4; i != 0; --i ) /*0x10230ffc*/
{
v34 = *v32; /*0x10231003*/
if ( *v32 != 0 ) /*0x10231007*/
{
*(_DWORD *)dword_10A75C50 &= ~(256 << (v34 & 3)); /*0x10231020*/
sub_10260BF0(a1: 1, a2: 165, a3: v34 & 3, a4: 0); /*0x10231029*/
}
++v32; /*0x10231031*/
}
if ( v7[54] != 0 || v7[55] != 0 || v7[56] != 0 || v7[57] != 0 ) /*0x1023104d*/
sub_1023D280(); /*0x1023104f*/
v6 = v49; /*0x10231054*/
goto LABEL_93; /*0x10231054*/
}
}
sub_1022F7C0(a1: (int)&unk_10A75C58 + 920 * a2, a2: (int)v7, a3: 1, a4: a1, a5: a2); /*0x102310a0*/
if ( (v7[39] & 1) != 0 ) /*0x102310ad*/
{
v36 = byte_10A75C5E[920 * a2]; /*0x102310af*/
if ( v36 == -1 ) /*0x102310b8*/
{
v37 = &unk_106997F8; /*0x102310ba*/
v47 = &unk_106997F8; /*0x102310bf*/
}
else
{
if ( v36 != -2 ) /*0x102310cd*/
{
off_10699830[10 * *((_DWORD *)v7 + 1)](); /*0x102310fb*/
goto LABEL_103; /*0x10231114*/
}
v37 = &unk_106997B8; /*0x102310cf*/
v47 = &unk_106997B8; /*0x102310d4*/
}
sub_1025EE50(a1: 0, a2: 131358, a3: 3, a4: v37); /*0x1023111f*/
}
LABEL_103:
if ( (v7[39] & 2) != 0 ) /*0x1023112b*/
{
v38 = byte_10A75C5F[920 * a2]; /*0x1023112d*/
if ( v38 == -1 ) /*0x10231136*/
{
v39 = &unk_106997F8; /*0x10231138*/
v40 = 3; /*0x10231141*/
}
else if ( v38 == -2 ) /*0x1023114b*/
{
v39 = &unk_106997D8; /*0x1023114d*/
v40 = 3; /*0x10231156*/
}
else
{
v41 = off_10699830[10 * *((_DWORD *)v7 + 1)](); /*0x10231179*/
v40 = 0x7FFFFFFF; /*0x10231185*/
if ( v41 < 0 ) /*0x1023118a*/
goto LABEL_111; /*0x1023118a*/
v39 = v47; /*0x1023118c*/
if ( v47 == nullptr ) /*0x10231192*/
goto LABEL_111; /*0x10231192*/
}
sub_1025EE50(a1: 0, a2: 131390, a3: v40, a4: v39); /*0x1023119d*/
}
LABEL_111:
sub_1023B800(a1: 11, a2: 16); /*0x102311a5*/
sub_1023B800(a1: 11, a2: 1); /*0x102311b2*/
v9 = *((CWnd **)v7 + 18); /*0x102311b7*/
*((_DWORD *)v7 + 17) = v9; /*0x102311bd*/
goto LABEL_93; /*0x102311c0*/
default:
v9 = (CWnd *)(a4 | ((_DWORD)a3 << 8)); /*0x102311cc*/
v6 = (int)v9; /*0x102311ce*/
goto LABEL_93; /*0x102311d0*/
}
}
v9 = (CWnd *)((char *)a3 - 5); /*0x102311d9*/
if ( a3 == (CWnd *)5 ) /*0x102311dc*/
{
v6 = 125; /*0x10231296*/
}
else
{
v9 = (CWnd *)((char *)a3 - 6); /*0x102311e2*/
if ( a3 == (CWnd *)6 ) /*0x102311e3*/
{
v46 = v7[42]; /*0x1023127c*/
if ( (v46 & 1) == 0 ) /*0x10231281*/
return; /*0x10231281*/
v7[42] = v46 & 0xFE; /*0x10231289*/
v6 = 123; /*0x1023128c*/
}
else
{
v9 = (CWnd *)((char *)a3 - 7); /*0x102311e9*/
if ( a3 != (CWnd *)7 ) /*0x102311ea*/
return; /*0x102311ea*/
v42 = *(_DWORD *)(v5 + 36); /*0x102311f0*/
if ( v42 != 0 ) /*0x102311f5*/
{
if ( v7[13] == 0 ) /*0x10231200*/
goto LABEL_122; /*0x10231200*/
v43 = v7[14]; /*0x10231202*/
if ( v43 != 0 ) /*0x10231207*/
v7[14] = v43 - 1; /*0x1023120b*/
if ( v7[14] != 0 ) /*0x10231213*/
{
LABEL_122:
v45 = *(unsigned __int8 *)(v42 + 24); /*0x10231244*/
if ( (int)sub_10263F50(a1: v45, a2: 0) < 0 || (int)sub_10263F90(a1: v45) < 0 ) /*0x10231266*/
return; /*0x10231266*/
}
else
{
v6 = 127; /*0x10231226*/
*(_DWORD *)dword_10A75C50 &= ~(16 << *(_BYTE *)(v42 + 24)); /*0x1023122f*/
v44 = v7[13]; /*0x10231231*/
*(_DWORD *)v7 = 3; /*0x10231234*/
v7[14] = v44; /*0x1023123a*/
sub_1023D280(); /*0x1023123d*/
}
if ( v7[43] == 0 ) /*0x10231271*/
return; /*0x10231271*/
}
}
}
LABEL_93:
v35 = *((void (__cdecl **)(int, int))v7 + 23); /*0x10231058*/
if ( v35 != nullptr ) /*0x1023105d*/
{
CWnd::UnlockRenderTarget(this: v9); /*0x1023105f*/
v35(a1: a2 | (a1 << 8), a2: v6); /*0x10231073*/
sub_1014ABF0(); /*0x10231078*/
}
}
