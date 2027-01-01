// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10194BB0
// address: 0x10194bb0
// end: 0x101951c0
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10194BB0(_BYTE *a1, unsigned int a2)
{
int v2; // ebx
int *v3; // ecx
unsigned __int16 v4; // ax
int v5; // esi
char v6; // dl
char v7; // dl
int v8; // edi
char v9; // dl
char *v10; // eax
int v11; // ebp
char *v12; // eax
char v13; // dl
char v14; // cl
char *v15; // eax
unsigned __int8 v16; // cl
unsigned int v17; // ebx
unsigned int v18; // edx
char *v19; // esi
int v20; // ebp
bool v21; // zf
int v22; // edx
int v23; // ebp
char *v24; // eax
char *v25; // eax
char v26; // cl
char *v27; // eax
int v28; // ecx
char v29; // dl
char v30; // cl
char *v31; // eax
char v32; // cl
char v33; // dl
char *v34; // eax
char v35; // al
char v36; // cl
char v37; // cl
_DWORD *v38; // ecx
int v39; // ecx
char *v40; // eax
bool v41; // cf
unsigned int v42; // eax
unsigned int v43; // esi
int *v44; // edx
int v45; // ecx
int v46; // eax
char v47; // cl
int v48; // eax
unsigned int i; // ecx
signed int v50; // eax
int result; // eax
int v52; // [esp+8h] [ebp-Ch]
int v53; // [esp+Ch] [ebp-8h]
unsigned int v54; // [esp+10h] [ebp-4h]

v2 = 1; /*0x10194bc4*/
v52 = 1; /*0x10194bc9*/
byte_10A18B71 = 0; /*0x10194bcd*/
dword_10A18B6C = 0; /*0x10194bd4*/
byte_10A18B72 = 0; /*0x10194bda*/
dword_10A18B68 = 0; /*0x10194be1*/
byte_10A18DF5 = 0; /*0x10194be7*/
byte_10A18C74 = 0; /*0x10194bee*/
byte_10A18B73 = 0; /*0x10194bf5*/
byte_10A18EF6 = 0; /*0x10194bfc*/
byte_10A18B70 = 0; /*0x10194c03*/
byte_10A17B61 = 0; /*0x10194c0a*/
byte_10A18364 = 0; /*0x10194c11*/
byte_10A17B60 = 0; /*0x10194c18*/
dword_10786140 = 0; /*0x10194c1f*/
if ( (unsigned __int8)byte_10786130 >= (unsigned __int8)byte_107857B5 ) /*0x10194c25*/
return 0; /*0x10194c25*/
v3 = &dword_107857C0[6 * (unsigned __int8)byte_10786130++]; /*0x10194c31*/
if ( v3 == nullptr || *((_WORD *)v3 + 6) >= 0x92Eu ) /*0x10194c4e*/
return 0; /*0x101951b8*/
v4 = *((_WORD *)v3 + 6); /*0x10194c54*/
v5 = v3[2]; /*0x10194c5b*/
byte_10A18B70 = *((_BYTE *)v3 + 5); /*0x10194c5e*/
v6 = *((_BYTE *)v3 + 4); /*0x10194c64*/
word_10A18B74 = v4; /*0x10194c67*/
byte_10A18B71 = v6; /*0x10194c70*/
v7 = byte_105A4628[21 * (unsigned __int8)byte_105A48C8[3 * v4]] /*0x10194ca5*/
+ byte_105A462F[21 * (unsigned __int8)byte_105A48C9[3 * v4]]
+ byte_105A4636[21 * (unsigned __int8)byte_105A48CA[3 * v4]];
LOBYTE(v4) = *((_BYTE *)v3 + 18); /*0x10194cab*/
v8 = v5; /*0x10194cb0*/
byte_10A18B73 = v7; /*0x10194cb2*/
dword_10A18B68 = v5; /*0x10194cb8*/
byte_10A18B72 = 1; /*0x10194cbe*/
byte_10A17B60 = 1; /*0x10194cc4*/
byte_10A17B61 = 0; /*0x10194cca*/
byte_10A18364 = 0; /*0x10194cd1*/
if ( (_BYTE)v4 == 0 && byte_107857B0 != 5 ) /*0x10194ce1*/
{
byte_10A17B64[0] = 0; /*0x10194ce3*/
dword_10A17B68 = 0; /*0x10194cea*/
byte_10A17B70 = 0; /*0x10194cf4*/
byte_10A17B61 = 1; /*0x10194cfb*/
}
if ( *((_BYTE *)v3 + 19) == 0 ) /*0x10194d06*/
{
byte_10A18368[0] = 0; /*0x10194d08*/
dword_10A1836C = 0; /*0x10194d0f*/
byte_10A18374 = 0; /*0x10194d19*/
byte_10A18364 = 1; /*0x10194d20*/
}
v9 = *((_BYTE *)v3 + 14); /*0x10194d27*/
if ( (unsigned __int8)v9 < 7u ) /*0x10194d2d*/
{
v10 = &byte_10A17B64[16 * (unsigned __int8)byte_10A17B61]; /*0x10194d39*/
*v10 = v9; /*0x10194d3e*/
v2 = 0; /*0x10194d43*/
v10[12] = *((_BYTE *)v3 + 15); /*0x10194d45*/
*((_DWORD *)v10 + 1) = 0; /*0x10194d48*/
*((_DWORD *)v10 + 2) = v5; /*0x10194d4b*/
++byte_10A17B61; /*0x10194d4e*/
}
if ( byte_107857B0 == 5 ) /*0x10194d5b*/
{
v11 = (byte_10786130 + byte_107857B5) & 0x1F; /*0x10194d73*/
if ( v2 == 0 ) /*0x10194d75*/
--byte_10A17B61; /*0x10194d77*/
v12 = &byte_10A17B64[16 * (unsigned __int8)byte_10A17B61]; /*0x10194d8e*/
*v12 = byte_105A45E0[2 * v11]; /*0x10194d93*/
v12[12] = byte_105A45E1[2 * v11]; /*0x10194d9c*/
*((_DWORD *)v12 + 1) = 0; /*0x10194d9f*/
*((_DWORD *)v12 + 2) = v5; /*0x10194da6*/
++byte_10A17B61; /*0x10194da9*/
}
v13 = *((_BYTE *)v3 + 16); /*0x10194daf*/
if ( (unsigned __int8)v13 < 7u ) /*0x10194db5*/
{
v14 = *((_BYTE *)v3 + 17); /*0x10194dbe*/
v15 = &byte_10A18368[16 * (unsigned __int8)byte_10A18364]; /*0x10194dc4*/
*v15 = v13; /*0x10194dc9*/
v15[12] = v14; /*0x10194dcb*/
*((_DWORD *)v15 + 2) = v5; /*0x10194dce*/
*((_DWORD *)v15 + 1) = 0; /*0x10194dd1*/
++byte_10A18364; /*0x10194dd8*/
}
v16 = byte_107857B5; /*0x10194de4*/
++byte_1078613E; /*0x10194df3*/
v17 = (unsigned __int8)byte_107857B5; /*0x10194df9*/
v53 = (unsigned __int8)byte_10786130; /*0x10194dfe*/
if ( (unsigned __int8)byte_10786130 < (unsigned int)(unsigned __int8)byte_107857B5 ) /*0x10194e02*/
{
v18 = (unsigned __int8)byte_10786130 + 1; /*0x10194e08*/
v54 = v18; /*0x10194e0e*/
v19 = (char *)&unk_107857D2 + 24 * (unsigned __int8)byte_10786130; /*0x10194e12*/
while ( 1 ) /*0x10194e20*/
{
v20 = *(_DWORD *)(v19 - 18); /*0x10194e20*/
if ( v20 == 0 ) /*0x10194e25*/
{
LABEL_59:
dword_10A18B68 = v8; /*0x10195049*/
goto LABEL_60; /*0x10195049*/
}
if ( v20 != 1 ) /*0x10194e2e*/
{
if ( v18 < v17 ) /*0x10194fbe*/
{
v38 = v19 + 6; /*0x10194fc0*/
while ( *v38 != 0 ) /*0x10194fc7*/
{
if ( *v38 == 1 ) /*0x10194fcc*/
{
if ( v20 == 2 ) /*0x10194fdb*/
{
v39 = *(_DWORD *)(v19 - 10); /*0x10194fed*/
++byte_10A17B60; /*0x10194ff4*/
if ( (unsigned __int8)byte_10A18364 < 0x80u ) /*0x10194ffa*/
{
v40 = &byte_10A18368[16 * (unsigned __int8)byte_10A18364]; /*0x10195002*/
*v40 = 4; /*0x10195007*/
v40[12] = 1; /*0x1019500a*/
*((_DWORD *)v40 + 1) = v8; /*0x1019500e*/
*((_DWORD *)v40 + 2) = v39; /*0x10195011*/
++byte_10A18364; /*0x10195014*/
}
v8 += v39; /*0x1019501a*/
*(_DWORD *)(v19 - 10) = 0; /*0x1019501c*/
}
else
{
*(_DWORD *)(v19 - 10) = v8; /*0x10194fdd*/
}
goto LABEL_58; /*0x10194fe0*/
}
++v18; /*0x10194fce*/
v38 += 6; /*0x10194fcf*/
if ( v18 >= v17 ) /*0x10194fd4*/
goto LABEL_58; /*0x10194fd4*/
}
}
goto LABEL_58; /*0x10194fc7*/
}
v21 = *v19 == 0; /*0x10194e3e*/
v22 = 1; /*0x10194e40*/
v23 = *(_DWORD *)(v19 - 10); /*0x10194e42*/
++byte_10A17B60; /*0x10194e45*/
if ( v21 && byte_107857B0 != 5 && (unsigned __int8)byte_10A17B61 < 0x80u ) /*0x10194e5d*/
{
v24 = &byte_10A17B64[16 * (unsigned __int8)byte_10A17B61]; /*0x10194e65*/
*v24 = 0; /*0x10194e6a*/
v24[12] = 0; /*0x10194e6d*/
*((_DWORD *)v24 + 1) = v8; /*0x10194e71*/
++byte_10A17B61; /*0x10194e74*/
}
if ( v19[1] == 0 && (unsigned __int8)byte_10A18364 < 0x80u ) /*0x10194e88*/
{
v25 = &byte_10A18368[16 * (unsigned __int8)byte_10A18364]; /*0x10194e90*/
*v25 = 0; /*0x10194e95*/
v25[12] = 0; /*0x10194e98*/
*((_DWORD *)v25 + 1) = v8; /*0x10194e9c*/
++byte_10A18364; /*0x10194e9f*/
}
v26 = *(v19 - 4); /*0x10194ea5*/
if ( (unsigned __int8)v26 < 7u && (unsigned __int8)byte_10A17B61 < 0x80u ) /*0x10194eb4*/
{
v27 = &byte_10A17B64[16 * (unsigned __int8)byte_10A17B61]; /*0x10194ebf*/
v27[12] = *(v19 - 3); /*0x10194ec4*/
*v27 = v26; /*0x10194ec7*/
*((_DWORD *)v27 + 1) = v8; /*0x10194ec9*/
*((_DWORD *)v27 + 2) = v23; /*0x10194ecc*/
++byte_10A17B61; /*0x10194ecf*/
v22 = 0; /*0x10194ed5*/
}
if ( byte_107857B0 == 5 ) /*0x10194ede*/
{
v28 = ((_BYTE)v17 + (_BYTE)v53 + 1) & 0x1F; /*0x10194ee8*/
if ( v22 == 0 ) /*0x10194eed*/
--byte_10A17B61; /*0x10194eef*/
if ( (unsigned __int8)byte_10A17B61 < 0x80u ) /*0x10194efc*/
{
v29 = byte_105A45E0[2 * v28]; /*0x10194efe*/
v30 = byte_105A45E1[2 * v28]; /*0x10194f05*/
v31 = &byte_10A17B64[16 * (unsigned __int8)byte_10A17B61]; /*0x10194f12*/
*v31 = v29; /*0x10194f17*/
v31[12] = v30; /*0x10194f19*/
*((_DWORD *)v31 + 1) = v8; /*0x10194f1c*/
*((_DWORD *)v31 + 2) = v23; /*0x10194f1f*/
++byte_10A17B61; /*0x10194f22*/
}
}
v32 = *(v19 - 2); /*0x10194f28*/
if ( (unsigned __int8)v32 < 7u && (unsigned __int8)byte_10A18364 < 0x80u ) /*0x10194f37*/
{
v33 = *(v19 - 1); /*0x10194f39*/
v34 = &byte_10A18368[16 * (unsigned __int8)byte_10A18364]; /*0x10194f42*/
*v34 = v32; /*0x10194f47*/
v34[12] = v33; /*0x10194f49*/
*((_DWORD *)v34 + 1) = v8; /*0x10194f4c*/
*((_DWORD *)v34 + 2) = v23; /*0x10194f4f*/
++byte_10A18364; /*0x10194f52*/
}
if ( (unsigned __int8)byte_10A18EF6 >= 0x80u ) /*0x10194f61*/
goto LABEL_46; /*0x10194f61*/
v35 = *(v19 - 13); /*0x10194f63*/
if ( v35 != 1 || v52 != 1 ) /*0x10194f6f*/
break; /*0x10194f6f*/
v36 = byte_10A18EF6 + 1; /*0x10194f74*/
dword_10A17960[(unsigned __int8)byte_10A18EF6] = v8; /*0x10194f76*/
v52 = 0; /*0x10194f7d*/
byte_10A18EF6 = v36; /*0x10194f85*/
v8 += v23; /*0x10194f8b*/
LABEL_58:
v16 = byte_107857B5; /*0x10195023*/
v17 = (unsigned __int8)byte_107857B5; /*0x10195032*/
v18 = v54 + 1; /*0x10195035*/
v19 += 24; /*0x10195036*/
v41 = ++v53 < (unsigned int)(unsigned __int8)byte_107857B5; /*0x10195039*/
++v54; /*0x1019503f*/
if ( !v41 ) /*0x10195043*/
goto LABEL_59; /*0x10195043*/
}
if ( v35 == 0 && v52 == 0 ) /*0x10194f9c*/
{
v37 = byte_10A18EF6 + 1; /*0x10194fa1*/
dword_10A17960[(unsigned __int8)byte_10A18EF6] = v8; /*0x10194fa3*/
v52 = 1; /*0x10194faa*/
byte_10A18EF6 = v37; /*0x10194fb2*/
}
LABEL_46:
v8 += v23; /*0x10194fb8*/
goto LABEL_58; /*0x10194fba*/
}
LABEL_60:
v42 = (unsigned __int8)byte_10786130; /*0x1019504f*/
v43 = v16; /*0x10195056*/
if ( (unsigned __int8)byte_10786130 < (unsigned int)v16 ) /*0x1019505d*/
{
v44 = &dword_107857C0[6 * (unsigned __int8)byte_10786130]; /*0x10195066*/
while ( 1 ) /*0x10195070*/
{
v45 = *v44; /*0x10195070*/
if ( *v44 == 0 ) /*0x10195074*/
break; /*0x10195074*/
if ( v45 != 2 && v45 != 5 ) /*0x1019507e*/
{
++v42; /*0x10195080*/
v44 += 6; /*0x10195081*/
if ( v42 < v43 ) /*0x10195086*/
continue; /*0x10195086*/
}
goto LABEL_73; /*0x10195086*/
}
v46 = (unsigned __int16)word_107857CC[12 * v42]; /*0x1019508d*/
if ( byte_105A48C8[3 * v46] == 21 ) /*0x1019509d*/
{
v47 = byte_105A4630[21 * (unsigned __int8)byte_105A48C9[3 * v46]]; /*0x101950aa*/
v48 = 0; /*0x101950b0*/
while ( v47 != byte_10786150[4 * v48] ) /*0x101950b9*/
{
if ( (unsigned int)++v48 >= 8 ) /*0x101950bf*/
goto LABEL_73; /*0x101950bf*/
}
word_10A18B76 = word_10786152[2 * v48]; /*0x101950da*/
++byte_10A18B73; /*0x101950e1*/
byte_10A18B72 = 2; /*0x101950e7*/
++byte_10A17B60; /*0x101950ee*/
}
}
LABEL_73:
sub_10194710(a1: &byte_10A17B60, a2: (int)&dword_10A18B68); /*0x101950f3*/
if ( dword_10A18B68 != 0 ) /*0x1019510c*/
{
for ( i = 0; i < (unsigned __int8)byte_10A18EF6; byte_10A18EF7[i++] = v50 ) /*0x10195117*/
{
v50 = 127 * dword_10A17960[i] / (unsigned int)dword_10A18B68; /*0x1019512c*/
if ( v50 > 127 ) /*0x10195135*/
{
LOBYTE(v50) = 127; /*0x10195145*/
}
else if ( v50 < 0 ) /*0x10195139*/
{
LOBYTE(v50) = 0; /*0x10195141*/
}
}
}
else
{
byte_10A18EF6 = 0; /*0x1019515e*/
}
result = sub_10194370(a1, a2: (int)&dword_10A18B68, a3: a2); /*0x10195173*/
dword_10786144 = dword_10A18B68; /*0x10195190*/
if ( dword_10786134 < (unsigned int)(0x7FFFFFFF - dword_10A18B68) ) /*0x10195196*/
dword_10786134 += dword_10A18B68; /*0x1019519c*/
byte_10A18B73 = 0; /*0x101951a4*/
if ( result == 0 ) /*0x101951ab*/
return -3; /*0x101951ae*/
return result; /*0x101951ad*/
}
