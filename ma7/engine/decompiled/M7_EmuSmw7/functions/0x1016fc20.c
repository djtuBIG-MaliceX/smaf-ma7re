// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1016FC20
// address: 0x1016fc20
// end: 0x10170437
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1016FC20(_BYTE *a1)
{
int v1; // edx
int v3; // ebp
int v4; // edi
unsigned __int8 v5; // bl
unsigned __int16 v6; // bp
unsigned int v7; // edi
signed int v8; // eax
unsigned int i; // eax
unsigned int j; // eax
int v11; // eax
int v12; // ecx
int v13; // edx
int v14; // eax
int v15; // eax
unsigned int v16; // ebx
char v17; // dl
__int16 v18; // ax
_BYTE *v19; // ebp
int v20; // ecx
__int16 v21; // dx
int v22; // eax
int v23; // esi
int v24; // eax
int v25; // eax
unsigned __int16 v26; // ax
int v27; // ecx
int v28; // edx
unsigned int v29; // eax
_BYTE *v30; // esi
int v31; // eax
_BYTE *v32; // ecx
int v33; // ebp
int v34; // edx
int v35; // ebp
int v36; // ebx
int v37; // ecx
int v38; // eax
int v39; // eax
int v40; // eax
int v41; // ebx
__int16 v42; // ax
unsigned __int16 v43; // ax
int v44; // ecx
char v45; // al
bool v46; // cf
unsigned int v47; // [esp+8h] [ebp-28h] BYREF
int v48; // [esp+Ch] [ebp-24h] BYREF
int v49; // [esp+10h] [ebp-20h]
unsigned int v50; // [esp+14h] [ebp-1Ch]
int v51; // [esp+18h] [ebp-18h]
int v52; // [esp+1Ch] [ebp-14h]
int v53; // [esp+20h] [ebp-10h]
int v54; // [esp+24h] [ebp-Ch]
int v55; // [esp+28h] [ebp-8h]
int v56; // [esp+2Ch] [ebp-4h]

v1 = 1; /*0x1016fc2d*/
v53 = 0; /*0x1016fc37*/
v48 = 0; /*0x1016fc3b*/
v47 = 0; /*0x1016fc3f*/
v55 = 1; /*0x1016fc43*/
v51 = 0; /*0x1016fc47*/
if ( dword_10783E1C == 1 ) /*0x1016fc4b*/
goto LABEL_5; /*0x1016fc4b*/
if ( byte_10784861 == 1 && dword_10783E24 >= (unsigned int)dword_10783E38 ) /*0x1016fc60*/
{
sub_1016F500(); /*0x1016fc62*/
LABEL_5:
*a1 = 0; /*0x1016fc67*/
return v1; /*0x1016fc71*/
}
if ( dword_10783E24 < (unsigned int)dword_10783E3C ) /*0x1016fc7a*/
{
*a1 = 0; /*0x1016fc7c*/
++dword_10783E24; /*0x1016fc86*/
return 1; /*0x1016fc91*/
}
v50 = dword_10783E24 - dword_10783E3C; /*0x1016fc9e*/
if ( (dword_10784864 >= 6 && dword_10783E28 >= (unsigned int)(dword_10784864 - 2) /*0x1016fcca*/
|| dword_10784864 == 5 && (unsigned int)dword_10783E28 >= 4)
&& byte_10784868 == 2
&& dword_1078486C[0] != 0 )
{
v3 = dword_10784870; /*0x1016fcd3*/
if ( dword_10784870 != 0 ) /*0x1016fcd5*/
{
v4 = *(_DWORD *)dword_1078495C; /*0x1016fcdd*/
v56 = ((*(_BYTE *)(*(_DWORD *)dword_1078495C + dword_10784870) & 0x7F) << 7) /*0x1016fcf5*/
+ (*(_BYTE *)(*(_DWORD *)dword_1078495C + dword_10784870 + 1) & 0x7F);
if ( v56 == 0 ) /*0x1016fcf9*/
v3 = dword_10784870 /*0x1016fd17*/
+ 26 * ((*(_BYTE *)(v4 + dword_10784870 + 5) & 0x7F) + ((*(_BYTE *)(v4 + dword_10784870 + 4) & 0x7F) << 7));
v51 = v4 + v3 + 10; /*0x1016fd1d*/
}
}
v5 = dword_10783E43[0]; /*0x1016fd29*/
if ( dword_1078496C == 0 ) /*0x1016fd2f*/
{
v7 = dword_10783E2C; /*0x1016fdeb*/
goto LABEL_36; /*0x1016fdeb*/
}
v6 = word_10784962; /*0x1016fd38*/
if ( dword_10784864 == 1 ) /*0x1016fd3f*/
{
v7 = (unsigned __int16)word_10784962 - 1; /*0x1016fd44*/
}
else
{
v7 = dword_10783E2C; /*0x1016fd47*/
if ( dword_10783E2C == 0 ) /*0x1016fd4f*/
goto LABEL_26; /*0x1016fd4f*/
if ( dword_10784864 >= (unsigned __int16)word_10784962 ) /*0x1016fd5b*/
goto LABEL_26; /*0x1016fd5b*/
v8 = sub_1016EBF0(a1: dword_10784864 - dword_10783E28, a2: (unsigned __int16)word_10784962 - dword_10783E2C) /*0x1016fd6c*/
- dword_10783E30;
if ( v8 <= 0 ) /*0x1016fd74*/
goto LABEL_26; /*0x1016fd74*/
v7 += v8; /*0x1016fd76*/
}
dword_10783E2C = v7; /*0x1016fd78*/
LABEL_26:
if ( v7 >= v6 ) /*0x1016fd83*/
{
v7 = v6 - 1; /*0x1016fd85*/
dword_10783E2C = v7; /*0x1016fd88*/
v55 = 0; /*0x1016fd8e*/
}
for ( i = (unsigned __int8)byte_107848F8 + 1; i < (unsigned __int8)byte_1078424C; byte_107848F8 = i++ ) /*0x1016fda7*/
{
if ( v50 < dword_10784250[2 * i] ) /*0x1016fdb7*/
break; /*0x1016fdb7*/
}
for ( j = (unsigned __int8)byte_107848F9 + 1; j < v5; byte_107848F9 = j++ ) /*0x1016fdd0*/
{
if ( v50 < *(int *)((char *)&dword_10783E43[2 * j] + 1) ) /*0x1016fddd*/
break; /*0x1016fddd*/
}
LABEL_36:
if ( dword_10783E1C == 0 || dword_10783E1C == 2 ) /*0x1016fdfd*/
{
*a1 = byte_10784994[0]; /*0x1016fe06*/
a1[1] = byte_10784995 | 0x20; /*0x1016fe12*/
a1[2] = byte_10784996; /*0x1016fe1c*/
a1[3] = byte_10784997 | 0x20; /*0x1016fe29*/
a1[4] = byte_10784998; /*0x1016fe33*/
a1[5] = byte_10784999 | 0x20; /*0x1016fe40*/
a1[6] = byte_1078499A; /*0x1016fe4a*/
v11 = (unsigned __int8)byte_1078499B | 0x20; /*0x1016fe54*/
a1[7] = v11; /*0x1016fe57*/
v5 = dword_10783E43[0]; /*0x1016fe5a*/
v7 = dword_10783E2C; /*0x1016fe60*/
v48 = v11; /*0x1016fe66*/
v53 = 8; /*0x1016fe6a*/
}
v12 = dword_1078496C; /*0x1016fe72*/
v49 = 0; /*0x1016fe7a*/
if ( dword_1078496C == 0 || byte_10783E42 == 127 ) /*0x1016fe8f*/
{
v49 = -128; /*0x1016ff26*/
}
else if ( byte_107849A1 == 0 && v5 != 0 ) /*0x1016fea4*/
{
if ( (unsigned __int8)byte_107848F9 >= v5 - 1 /*0x1016fecb*/
|| (v13 = *(int *)((char *)&dword_10783E43[2 * (unsigned __int8)byte_107848F9] + 1),
dword_10783E4C[2 * (unsigned __int8)byte_107848F9] - v13 <= 0) )
{
v14 = v49; /*0x1016feed*/
}
else
{
v14 = (int)((v50 - v13) /*0x1016fee9*/
* (word_10783E50[4 * (unsigned __int8)byte_107848F9] - word_10783E48[4 * (unsigned __int8)byte_107848F9]))
/ (dword_10783E4C[2 * (unsigned __int8)byte_107848F9] - v13);
}
v15 = word_10783E48[4 * (unsigned __int8)byte_107848F9] + v14; /*0x1016fef9*/
if ( v15 <= 42 ) /*0x1016fefe*/
{
if ( v15 < -128 ) /*0x1016ff0a*/
v15 = -128; /*0x1016ff0c*/
}
else
{
v15 = 42; /*0x1016ff00*/
}
v12 = dword_1078496C; /*0x1016ff18*/
v49 = v15 - (unsigned __int8)byte_10783E42; /*0x1016ff20*/
}
v16 = 0; /*0x1016ff30*/
if ( v12 == 0 /*0x1016ff5a*/
|| (v17 = *(_BYTE *)(v12 + 26 * v7),
v18 = *(_BYTE *)(v12 + 26 * v7 + 1) & 0x7F,
v52 = 1,
((v17 & 0x7F) << 7) + v18 != 0x3FFF) )
{
v52 = 0; /*0x1016ff5c*/
}
v19 = (_BYTE *)(v51 + 3); /*0x1016ff73*/
v54 = (int)&a1[v53 + 2]; /*0x1016ff76*/
v56 = -3 - v51; /*0x1016ff7a*/
while ( 1 )
{
v20 = (int)&v19[26 * v7 + 2 + v56]; /*0x1016ff9c*/
if ( v49 <= -128 ) /*0x1016ffa0*/
goto LABEL_72; /*0x1016ffa0*/
v21 = word_10784984[v16]; /*0x1016ffa6*/
if ( v21 == (__int16)0x8000 ) /*0x1016ffae*/
goto LABEL_72; /*0x1016ffae*/
v22 = *(unsigned __int8 *)(dword_1078496C + v20); /*0x1016ffc0*/
if ( v51 != 0 ) /*0x1016ffc4*/
{
if ( dword_10783E28 == dword_10784864 - 2 || dword_10784864 == 5 ) /*0x1016ffd4*/
v23 = (7 * v22 + (unsigned __int8)*(v19 - 1)) >> 3; /*0x1016ffed*/
else
v23 = (3 * v22 + (unsigned __int8)*(v19 - 1)) >> 2; /*0x1016ffdf*/
v22 = v23; /*0x1016fff0*/
}
if ( v22 == 127 ) /*0x1016fff5*/
goto LABEL_73; /*0x1016fff5*/
if ( v52 == 1 ) /*0x1016fffc*/
v22 += 8; /*0x1016fffe*/
v22 -= v49 + v21; /*0x1017000a*/
if ( byte_10784A25[v16] == 1 ) /*0x10170013*/
v22 += *((char *)*(&off_10784A38 + v16) + dword_10783E34); /*0x10170026*/
if ( v22 <= 127 ) /*0x1017002b*/
{
LABEL_73:
if ( v22 < 0 ) /*0x10170036*/
LOBYTE(v22) = 0; /*0x10170038*/
}
else
{
LABEL_72:
LOBYTE(v22) = 127; /*0x1017002d*/
}
*(_BYTE *)(v54 - 2) = v22; /*0x1017003e*/
if ( dword_1078496C != 0 )
{
v24 = (unsigned __int16)(((*(_BYTE *)(dword_1078496C + v20 + 1) & 0x7F) << 7) /*0x1017006a*/
+ (*(_BYTE *)(dword_1078496C + v20 + 2) & 0x7F));
if ( v51 != 0 && v52 == 0 ) /*0x10170075*/
{
if ( dword_10783E28 == dword_10784864 - 2 || dword_10784864 == 5 ) /*0x1017008d*/
v24 = ((v19[1] & 0x7F) + ((*v19 & 0x7F) << 7) + 7 * v24) >> 3; /*0x101700c8*/
else
v24 = ((v19[1] & 0x7F) + ((*v19 & 0x7F) << 7) + 3 * v24) >> 2; /*0x101700a9*/
}
v25 = word_10784974[v16] + v24; /*0x101700d3*/
if ( byte_10784A2D[v16] == 1 ) /*0x101700dc*/
v25 += *((__int16 *)*(&off_10784A58 + v16) + dword_10783E34); /*0x101700ef*/
if ( v25 <= 10199 )
v26 = v25 < 0 ? 0 : v25;
else
v26 = 10199; /*0x101700f8*/
if ( sub_1016ED00(a1: v26, a2: (unsigned int *)&v48, a3: &v47) < 0 ) /*0x1017011f*/
return -1; /*0x101701bd*/
v27 = v48; /*0x10170125*/
if ( v48 <= 7 ) /*0x1017012c*/
{
if ( v48 < 0 ) /*0x1017013d*/
v27 = 0; /*0x1017013f*/
}
else
{
v27 = 7; /*0x1017012e*/
}
v28 = v47; /*0x10170141*/
}
else
{
v27 = 0; /*0x10170135*/
v28 = 0; /*0x10170137*/
}
v48 = v27; /*0x1017014b*/
v29 = v28 <= 1023 ? (v28 < 0 ? 0 : v28) : 1023;
v30 = (_BYTE *)v54; /*0x10170162*/
v47 = v29; /*0x10170176*/
*(_BYTE *)(v54 - 1) = (8 * (v27 & 7)) | (v29 >> 7) & 7; /*0x1017017c*/
*v30 = v29 & 0x7F; /*0x1017017f*/
++v16; /*0x10170181*/
v19 += 3; /*0x10170185*/
v54 = (int)(v30 + 3); /*0x1017018b*/
if ( v16 >= 8 ) /*0x1017018f*/
break; /*0x1017018f*/
v7 = dword_10783E2C; /*0x1016ff80*/
}
if ( v52 == 1 )
{
v31 = v53; /*0x1017019c*/
v32 = a1; /*0x101701a0*/
a1[v53 + 24] = 64; /*0x101701a4*/
a1[v31 + 25] = 0; /*0x101701a9*/
}
else
{
if ( byte_107849A0 == 1 )
{
v33 = 0; /*0x101701d0*/
if ( byte_1078424C != 0 ) /*0x101701d4*/
{
if ( (unsigned int)(unsigned __int8)byte_107848F8 + 1 < (unsigned __int8)byte_1078424C ) /*0x101701e5*/
{
v34 = dword_10784250[2 * (unsigned __int8)byte_107848F8]; /*0x101701e7*/
if ( dword_10784258[2 * (unsigned __int8)byte_107848F8] - v34 > 0 ) /*0x101701f9*/
v33 = (int)((v50 - v34) /*0x10170219*/
* (word_1078425C[4 * (unsigned __int8)byte_107848F8]
- word_10784254[4 * (unsigned __int8)byte_107848F8]))
/ (dword_10784258[2 * (unsigned __int8)byte_107848F8] - v34);
}
v35 = word_10784254[4 * (unsigned __int8)byte_107848F8] + v33; /*0x10170223*/
}
else
{
v35 = 0x2000; /*0x10170227*/
}
v36 = word_10783E40; /*0x1017023a*/
if ( byte_10784860 == 0 ) /*0x1017023d*/
{
if ( word_10783E40 == (__int16)0x8000 ) /*0x1017023f*/
{
v36 = *(unsigned __int16 *)(dword_1078495C + 16); /*0x1017024b*/
}
else
{
sub_1016ED00(a1: *(unsigned __int16 *)(dword_1078495C + 16), a2: (unsigned int *)&v48, a3: &v47); /*0x10170263*/
v36 += 1200 * v48; /*0x10170275*/
}
}
v37 = 1; /*0x1017027d*/
if ( v35 <= 0x3FFF )
v38 = v35 < 0 ? 0 : v35;
else
v38 = 0x3FFF; /*0x10170284*/
v39 = word_10784904 * (v38 - 0x2000); /*0x101702a1*/
if ( v39 < 0 ) /*0x101702a6*/
{
v39 = -v39; /*0x101702a8*/
v37 = -1; /*0x101702aa*/
}
v40 = v37 * (v39 >> 13); /*0x101702b0*/
if ( v40 <= 6000 ) /*0x101702b8*/
{
if ( v40 < -6000 ) /*0x101702c6*/
v40 = -6000; /*0x101702c8*/
}
else
{
v40 = 6000; /*0x101702ba*/
}
v41 = dword_10784900 + v40 + word_10784972 + v36; /*0x101702e2*/
if ( v55 == 0 ) /*0x101702e6*/
v41 += word_10596060[dword_10783E24 & 0x7F]; /*0x101702fb*/
if ( sub_1016FBC0(a1: v50) != 0 ) /*0x10170308*/
{
word_10784A78 = 0; /*0x10170335*/
}
else
{
v42 = word_10784A78; /*0x1017030a*/
if ( (unsigned __int16)word_10784A78 > 0x10u ) /*0x10170313*/
v42 = 0; /*0x1017031b*/
v41 += word_10596160[v42]; /*0x10170329*/
word_10784A78 = v42 + 1; /*0x1017032d*/
}
}
else
{
v41 = dword_1078499C; /*0x10170340*/
}
if ( v41 <= 0x3FFF )
v43 = v41 < 0 ? 0 : v41;
else
v43 = 0x3FFF; /*0x1017034e*/
sub_1016ED00(a1: v43, a2: (unsigned int *)&v48, a3: &v47); /*0x1017036b*/
v44 = v53; /*0x1017038c*/
v45 = v47 & 0x7F; /*0x10170393*/
a1[v53 + 24] = (8 * (v48 & 7)) | (v47 >> 7) & 7; /*0x10170395*/
a1[v44 + 25] = v45; /*0x10170399*/
v32 = a1; /*0x1017039d*/
}
v46 = (unsigned int)(dword_10783E34 + 1) < 0x18; /*0x101703c1*/
++dword_10783E24; /*0x101703c4*/
++dword_10783E28; /*0x101703ca*/
dword_10783E2C += dword_10783E30; /*0x101703d0*/
++dword_10783E34; /*0x101703d6*/
if ( !v46 ) /*0x101703db*/
dword_10783E34 = 0; /*0x101703dd*/
if ( dword_10783E1C != 0 ) /*0x101703ee*/
{
if ( dword_10783E1C == 2 ) /*0x10170411*/
{
dword_10783E1C = 3; /*0x10170416*/
return 34; /*0x10170420*/
}
else
{
return 26; /*0x1017042d*/
}
}
else
{
v32[34] = 0; /*0x101703f2*/
v32[35] = 64; /*0x101703f6*/
dword_10783E1C = 3; /*0x101703fa*/
return 36; /*0x10170404*/
}
}
