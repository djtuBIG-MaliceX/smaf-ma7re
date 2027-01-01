// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100F4440
// address: 0x100f4440
// end: 0x100f4fe2
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_100F4440@<eax>(int a1@<ebp>, int a2@<edi>, int a3, unsigned int *a4)
{
int v4; // ecx
int result; // eax
int v6; // edi
char *v7; // ebp
int v8; // edi
bool v9; // zf
int v10; // eax
unsigned int v11; // eax
_BYTE *v12; // eax
int i; // ecx
_DWORD *v14; // eax
int j; // ecx
int *v16; // esi
int v17; // ecx
unsigned int v18; // ecx
_DWORD *v19; // eax
unsigned int v20; // edx
int v21; // eax
int v22; // esi
int v23; // esi
char v24; // al
int v25; // eax
int v26; // eax
int v27; // eax
int v28; // eax
int v29; // eax
int v30; // eax
int v31; // eax
int v32; // eax
_BYTE *v33; // esi
_BYTE *v34; // esi
unsigned int v35; // edi
int v36; // esi
int v37; // eax
BOOL v38; // ecx
int v39; // eax
unsigned __int8 *v40; // esi
int m; // edi
_BYTE *v42; // esi
int n; // edi
unsigned int ii; // esi
char v45; // al
int v46; // esi
char v47; // al
char v48; // cl
char v49; // cl
char v50; // dl
int v52; // [esp+0h] [ebp-48h]
int v54; // [esp+4h] [ebp-44h]
int v55; // [esp+10h] [ebp-38h] BYREF
int v56; // [esp+14h] [ebp-34h]
int v57; // [esp+18h] [ebp-30h]
int v58; // [esp+1Ch] [ebp-2Ch]
unsigned int v59; // [esp+20h] [ebp-28h]
_DWORD *v60; // [esp+24h] [ebp-24h]
int v61; // [esp+28h] [ebp-20h]
int v62; // [esp+2Ch] [ebp-1Ch]
int v63; // [esp+30h] [ebp-18h] BYREF
int v64; // [esp+34h] [ebp-14h] BYREF
int v65; // [esp+38h] [ebp-10h] BYREF
__int64 v66; // [esp+3Ch] [ebp-Ch] BYREF
char v67; // [esp+44h] [ebp-4h]
int k; // [esp+4Ch] [ebp+4h]
int v69; // [esp+4Ch] [ebp+4h]

v57 = 0; /*0x100f445c*/
v59 = (unsigned __int8)a3; /*0x100f4460*/
v58 = BYTE1(a3); /*0x100f4464*/
if ( (unsigned __int8)a3 >= 4u || BYTE1(a3) >= 9u || BYTE1(a3) == 3 && (_BYTE)a3 != 0 || a4 == nullptr ) /*0x100f4486*/
return -2; /*0x100f4fd8*/
if ( a3 == 1025 || a3 == 1792 ) /*0x100f44ba*/
{
v4 = *(_DWORD *)(dword_1099AE60 + 8); /*0x100f449b*/
if ( v4 != 34 && v4 != 35 ) /*0x100f44a6*/
return -24; /*0x100f44b3*/
}
else if ( a3 == 2048 && *(_DWORD *)(dword_1099AE60 + 8) != 35 ) /*0x100f44ce*/
{
return -24; /*0x100f44db*/
}
if ( (BYTE1(a3) == 6 || BYTE1(a3) == 7 || BYTE1(a3) == 8) && a4[6] == 0 ) /*0x100f44ee*/
return -2; /*0x100f44ee*/
if ( (int)a4[1] > 10 ) /*0x100f4500*/
return -2; /*0x100f4500*/
v6 = (unsigned __int8)byte_10430958[4 * BYTE1(a3) + (unsigned __int8)a3]; /*0x100f4502*/
v62 = v6; /*0x100f4510*/
if ( v6 == 255 ) /*0x100f4514*/
return -2; /*0x100f44fb*/
v7 = (char *)dword_109B1E84 + 140 * v6; /*0x100f4530*/
v8 = dword_109B1E80 + 552 * v6; /*0x100f4532*/
v10 = *(_DWORD *)v7; /*0x100f4537*/
v9 = *(_DWORD *)v7 == 0; /*0x100f4537*/
v61 = v8; /*0x100f4539*/
if ( v9 ) /*0x100f453d*/
{
v11 = *a4 | 1; /*0x100f4556*/
}
else
{
if ( v10 != 1 ) /*0x100f4540*/
return -1; /*0x100f4542*/
v11 = *a4 & 0xFFFFFFFE; /*0x100f454f*/
}
*a4 = v11; /*0x100f4559*/
*((_DWORD *)v7 + 24) = 0; /*0x100f455b*/
*((_DWORD *)v7 + 27) = 0; /*0x100f455e*/
*((_DWORD *)v7 + 16) = 0; /*0x100f4561*/
v7[45] = -1; /*0x100f4564*/
v7[43] = 1; /*0x100f4568*/
v7[44] = 4; /*0x100f456c*/
v7[46] = 0; /*0x100f4570*/
v7[39] = 0; /*0x100f4573*/
v7[47] = 0; /*0x100f4576*/
v7[48] = -1; /*0x100f4579*/
v7[49] = 1; /*0x100f457d*/
v12 = v7 + 54; /*0x100f4581*/
for ( i = 4; i != 0; --i ) /*0x100f4584*/
{
*(v12 - 4) = 0; /*0x100f4590*/
*v12++ = 0; /*0x100f4593*/
}
*((_WORD *)v7 + 29) = 0; /*0x100f4599*/
*(_DWORD *)v8 = 0; /*0x100f459d*/
*(_DWORD *)(v8 + 4) = 0; /*0x100f459f*/
*(_DWORD *)(v8 + 8) = 0; /*0x100f45a2*/
*(_DWORD *)(v8 + 12) = 0; /*0x100f45a5*/
*(_DWORD *)(v8 + 16) = 0; /*0x100f45a8*/
*(_DWORD *)(v8 + 20) = 0; /*0x100f45ab*/
*(_DWORD *)(v8 + 24) = 0; /*0x100f45ae*/
*(_BYTE *)(v8 + 28) = 0; /*0x100f45b1*/
*(_BYTE *)(v8 + 29) = -1; /*0x100f45b4*/
*(_BYTE *)(v8 + 30) = 0; /*0x100f45b8*/
*(_BYTE *)(v8 + 31) = -1; /*0x100f45bb*/
*(_BYTE *)(v8 + 32) = 0x80; /*0x100f45bf*/
*(_BYTE *)(v8 + 33) = 0x80; /*0x100f45c3*/
*(_DWORD *)(v8 + 36) = 0; /*0x100f45c7*/
v14 = (_DWORD *)(v8 + 44); /*0x100f45ca*/
for ( j = 64; j != 0; --j ) /*0x100f45cd*/
{
*(v14 - 1) = 0; /*0x100f45d2*/
*v14 = 0; /*0x100f45d5*/
v14 += 2; /*0x100f45d7*/
}
v60 = nullptr; /*0x100f45e0*/
switch ( BYTE1(a3) )
{
case 0:
case 1:
case 2:
case 3:
v16 = &dword_109B1E88[2 * v62]; /*0x100f45fd*/
result = ((int (__cdecl *)(int *, unsigned int *, int, int))off_10432054[10 * a4[1]])( /*0x100f4608*/
a1: v16,
a2: a4,
a3: a1,
a4: a2);
if ( result >= 0 ) /*0x100f4614*/
{
if ( ((int (__cdecl *)(int *, int, _DWORD, int *))off_10432068[10 * a4[1]])(a1: v16, a2: 5, a3: 0, a4: &v64) < 0 ) /*0x100f4639*/
v64 = 0; /*0x100f463b*/
*((_DWORD *)v7 + 16) = v64; /*0x100f4647*/
v17 = ((int (__cdecl *)(int *, int, int))off_10432058[10 * a4[1]])(a1: v16, a2: v52, a3: v54); /*0x100f4658*/
if ( v58 != 0 ) /*0x100f4663*/
{
v18 = v17 & 0xFFFE7FFF; /*0x100f4665*/
if ( v58 == 1 ) /*0x100f466c*/
{
v56 = v18 | 0x300000; /*0x100f468b*/
}
else
{
if ( v58 == 3 ) /*0x100f4671*/
v18 |= 0x200000u; /*0x100f4679*/
v56 = v18; /*0x100f4673*/
}
}
else
{
v56 = v17 | 0x700000; /*0x100f4697*/
}
goto LABEL_47; /*0x100f4677*/
}
return result; /*0x100f4614*/
case 4:
goto LABEL_46;
case 5:
*a4 = 0; /*0x100f469d*/
goto LABEL_46; /*0x100f469f*/
case 6:
v7[43] = 0; /*0x100f46a1*/
v60 = (_DWORD *)a4[6]; /*0x100f46a7*/
v56 = v60[1] != 1 ? 4 : 1;
goto LABEL_47; /*0x100f46bb*/
case 7:
v19 = (_DWORD *)a4[6]; /*0x100f46bd*/
*a4 = 0; /*0x100f46c0*/
a4[1] = 0; /*0x100f46c2*/
v60 = v19; /*0x100f46c5*/
goto LABEL_46; /*0x100f46c9*/
case 8:
v60 = (_DWORD *)a4[6]; /*0x100f46ce*/
LABEL_46:
v56 = 0; /*0x100f46d2*/
LABEL_47:
if ( (v56 & 0x8000000) != 0 ) /*0x100f46e0*/
result = sub_10128E50(a1: v62, a2: 1); /*0x100f46e9*/
else
result = sub_10128E50(a1: v62, a2: 0); /*0x100f46f1*/
if ( result < 0 ) /*0x100f46fb*/
return result; /*0x100f46fb*/
if ( (v56 & 0x8000000) == 0x8000000 )
{
v20 = v56 & 0xFFFFFF80; /*0x100f4712*/
v7[44] = 5; /*0x100f471b*/
v56 = v20; /*0x100f471f*/
sub_100FDEA0(a1: 1, a2: 224); /*0x100f4723*/
sub_100FDEA0(a1: 1, a2: 0); /*0x100f472a*/
sub_100FDEA0(a1: 2, a2: 128); /*0x100f4736*/
sub_100FDEA0(a1: 0, a2: 32); /*0x100f473e*/
sub_100FDEA0(a1: 0, a2: 0); /*0x100f4745*/
result = sub_101CDA00(); /*0x100f474d*/
if ( result < 0 ) /*0x100f4754*/
return result; /*0x100f4754*/
}
else
{
v7[44] = (v56 & 0x2000000) != 0 ? 1 : 4;
}
v21 = *a4 & 0xF00; /*0x100f477b*/
if ( (unsigned int)v21 > 0x300 ) /*0x100f4785*/
{
if ( v21 != 1024 ) /*0x100f47e6*/
goto LABEL_69; /*0x100f47e6*/
if ( *(_BYTE *)(dword_1099AE60 + 52) == 0 && *(_BYTE *)(dword_1099AE60 + 53) == 0 ) /*0x100f482e*/
{
v7[58] = 6; /*0x100f4830*/
v7[59] = 6; /*0x100f4834*/
goto LABEL_79; /*0x100f4838*/
}
goto LABEL_78; /*0x100f482e*/
}
switch ( v21 ) /*0x100f4787*/
{
case 256: /*0x100f4787*/
v22 = 0; /*0x100f479c*/
while ( (int)sub_10129650(a1: v22) >= 0 ) /*0x100f47ab*/
{
v7[v22 + 58] = 2; /*0x100f47ad*/
if ( (unsigned int)++v22 >= 2 ) /*0x100f47b6*/
goto LABEL_79; /*0x100f47b6*/
}
LABEL_74:
v57 = 1; /*0x100f4812*/
goto LABEL_79; /*0x100f481f*/
case 512: /*0x100f4787*/
goto LABEL_79; /*0x100f4795*/
case 768: /*0x100f4787*/
if ( *(_BYTE *)(dword_1099AE60 + 52) != 0 || *(_BYTE *)(dword_1099AE60 + 53) != 0 ) /*0x100f47cc*/
{
LABEL_78:
v57 = 1; /*0x100f483a*/
goto LABEL_79; /*0x100f483a*/
}
if ( (v56 & 0x6000) != 0 ) /*0x100f47d5*/
{
v7[58] = 5; /*0x100f47d7*/
v7[59] = 5; /*0x100f47db*/
}
LABEL_79:
v24 = v7[59]; /*0x100f483e*/
if ( v24 == 1 || v24 == 2 ) /*0x100f4847*/
{
v65 = 127; /*0x100f484f*/
sub_10120000(a1: 0, a2: &v65); /*0x100f4857*/
}
v25 = *a4 & 0xF000; /*0x100f4865*/
if ( v25 == 4096 ) /*0x100f486f*/
{
if ( (int)sub_10129590(a1: &v55) >= 0 ) /*0x100f4a93*/
{
v7[54] = v55 | 0x80; /*0x100f4a9b*/
sub_10123DF0(a1: 1, a2: 128, a3: v55, a4: 0); /*0x100f4aaa*/
sub_10123DF0(a1: 1, a2: 164, a3: v55, a4: 0); /*0x100f4abb*/
sub_10123DF0(a1: 1, a2: 165, a3: v55, a4: 0); /*0x100f4acc*/
v30 = v55; /*0x100f4ad1*/
dword_1099A6B8[2 * v55] = a3; /*0x100f4ad9*/
byte_1099A6BC[8 * v30] = 1; /*0x100f4ae0*/
goto LABEL_108; /*0x100f4aeb*/
}
goto LABEL_107; /*0x100f4a93*/
}
if ( v25 != 0x2000 ) /*0x100f487a*/
{
if ( v25 == 12288 ) /*0x100f4885*/
{
if ( v58 == 2 || v58 == 4 || v58 == 6 || v58 == 8 ) /*0x100f4a7c*/
v7[47] = 1; /*0x100f4a7e*/
}
else
{
if ( (v56 & 0x200) != 0 ) /*0x100f4892*/
{
if ( (int)sub_10129590(a1: &v55) < 0 ) /*0x100f48a3*/
{
v57 = 1; /*0x100f48fc*/
}
else
{
v7[54] = v55 | 0x40; /*0x100f48ab*/
sub_10123DF0(a1: 1, a2: 128, a3: v55, a4: 0); /*0x100f48ba*/
sub_10123DF0(a1: 1, a2: 164, a3: v55, a4: 0); /*0x100f48cb*/
sub_10123DF0(a1: 1, a2: 165, a3: v55, a4: 0); /*0x100f48dc*/
v26 = v55; /*0x100f48e1*/
dword_1099A6B8[2 * v55] = a3; /*0x100f48e9*/
byte_1099A6BC[8 * v26] = 0; /*0x100f48f3*/
}
}
if ( (v56 & 0x400) != 0 ) /*0x100f4907*/
{
if ( (int)sub_10129590(a1: &v55) < 0 ) /*0x100f4918*/
{
v57 = 1; /*0x100f4971*/
}
else
{
v7[55] = v55 | 0x40; /*0x100f4920*/
sub_10123DF0(a1: 1, a2: 128, a3: v55, a4: 0); /*0x100f492f*/
sub_10123DF0(a1: 1, a2: 164, a3: v55, a4: 0); /*0x100f4940*/
sub_10123DF0(a1: 1, a2: 165, a3: v55, a4: 0); /*0x100f4951*/
v27 = v55; /*0x100f4956*/
dword_1099A6B8[2 * v55] = a3; /*0x100f495e*/
byte_1099A6BC[8 * v27] = 0; /*0x100f4968*/
}
}
if ( (v56 & 0x800) != 0 ) /*0x100f497c*/
{
if ( (int)sub_10129590(a1: &v55) < 0 ) /*0x100f498d*/
{
v57 = 1; /*0x100f49e6*/
}
else
{
v7[56] = v55 | 0x40; /*0x100f4995*/
sub_10123DF0(a1: 1, a2: 128, a3: v55, a4: 0); /*0x100f49a4*/
sub_10123DF0(a1: 1, a2: 164, a3: v55, a4: 0); /*0x100f49b5*/
sub_10123DF0(a1: 1, a2: 165, a3: v55, a4: 0); /*0x100f49c6*/
v28 = v55; /*0x100f49cb*/
dword_1099A6B8[2 * v55] = a3; /*0x100f49d3*/
byte_1099A6BC[8 * v28] = 0; /*0x100f49dd*/
}
}
if ( (v56 & 0x1000) != 0 ) /*0x100f49f1*/
{
if ( (int)sub_10129590(a1: &v55) >= 0 ) /*0x100f4a06*/
{
v7[57] = v55 | 0x40; /*0x100f4a12*/
sub_10123DF0(a1: 1, a2: 128, a3: v55, a4: 0); /*0x100f4a21*/
sub_10123DF0(a1: 1, a2: 164, a3: v55, a4: 0); /*0x100f4a32*/
sub_10123DF0(a1: 1, a2: 165, a3: v55, a4: 0); /*0x100f4a43*/
v29 = v55; /*0x100f4a48*/
dword_1099A6B8[2 * v55] = a3; /*0x100f4a50*/
byte_1099A6BC[8 * v29] = 0; /*0x100f4a57*/
goto LABEL_108; /*0x100f4a61*/
}
LABEL_107:
v57 = 1; /*0x100f4aed*/
}
}
}
LABEL_108:
v63 = 0; /*0x100f4af1*/
if ( (v56 & 1) != 0 ) /*0x100f4afa*/
{
v56 &= 0xFFFFFFC3; /*0x100f4b0e*/
v31 = sub_10129240(a1: v58, a2: 1, a3: &v63); /*0x100f4b12*/
*(_DWORD *)(v8 + 36) = v31; /*0x100f4b1c*/
if ( v31 == 0 ) /*0x100f4b1f*/
v57 = 1; /*0x100f4b21*/
}
if ( (v56 & 4) != 0 ) /*0x100f4b2a*/
{
v32 = sub_10129240(a1: v58, a2: 0, a3: &v63); /*0x100f4b37*/
*(_DWORD *)(v8 + 36) = v32; /*0x100f4b41*/
if ( v32 == 0 ) /*0x100f4b44*/
v57 = 1; /*0x100f4b46*/
}
v33 = *(_BYTE **)(v8 + 36); /*0x100f4b4a*/
if ( v33 != nullptr && v63 != 0 ) /*0x100f4b59*/
{
v33[1] = 0; /*0x100f4b5f*/
v33[2] = 0; /*0x100f4b62*/
v33[3] = 33; /*0x100f4b65*/
v33[4] = 33; /*0x100f4b69*/
v34 = v33 + 16; /*0x100f4b6d*/
for ( k = 2; k != 0; --k ) /*0x100f4b70*/
{
v35 = (unsigned __int8)v34[8]; /*0x100f4b80*/
*((_DWORD *)v34 - 2) = 0; /*0x100f4b87*/
*((_DWORD *)v34 - 1) = 0; /*0x100f4b8a*/
*v34 = 0; /*0x100f4b8d*/
v34[1] = 0; /*0x100f4b8f*/
v34[2] = 33; /*0x100f4b92*/
v34[3] = 0; /*0x100f4b96*/
v34[4] = 0; /*0x100f4b99*/
v34[5] = 0; /*0x100f4b9c*/
v34[6] = 0; /*0x100f4b9f*/
v34[7] = 0; /*0x100f4ba2*/
v34[9] = 0; /*0x100f4ba5*/
v34[10] = 0; /*0x100f4ba8*/
if ( v35 < 4 ) /*0x100f4bab*/
{
sub_100FDEA0(a1: v35 + 168, a2: 124); /*0x100f4bb6*/
sub_100FDEA0(a1: 160, a2: v35); /*0x100f4bc1*/
sub_100FDEA0(a1: 161, a2: 0); /*0x100f4bcc*/
sub_100FDEA0(a1: 162, a2: 0); /*0x100f4bd7*/
sub_100FDEA0(a1: 163, a2: 124); /*0x100f4be3*/
}
v34 += 20; /*0x100f4bef*/
}
}
if ( (v56 & 0x40) == 0 ) /*0x100f4bfe*/
goto LABEL_124; /*0x100f4bfe*/
if ( sub_101294C0() >= 0 ) /*0x100f4c07*/
{
*(_BYTE *)(v61 + 29) = 0; /*0x100f4c0d*/
LABEL_124:
v36 = v57; /*0x100f4c1f*/
goto LABEL_125; /*0x100f4c1f*/
}
v36 = 1; /*0x100f4c16*/
if ( v58 == 1 ) /*0x100f4c1d*/
goto LABEL_124; /*0x100f4c1d*/
LABEL_125:
if ( (v56 & 0x8000) != 0 ) /*0x100f4c29*/
{
if ( sub_10129510() < 0 ) /*0x100f4c32*/
v36 = 1; /*0x100f4c3a*/
else
v7[46] |= 1u; /*0x100f4c34*/
}
if ( (v56 & 0x10000) != 0 ) /*0x100f4c47*/
{
if ( sub_10129550() < 0 ) /*0x100f4c50*/
v36 = 1; /*0x100f4c58*/
else
v7[46] |= 2u; /*0x100f4c52*/
}
if ( (v56 & 0x100000) != 0 ) /*0x100f4c65*/
{
if ( (int)sub_10129010(a1: &v66) < 0 ) /*0x100f4c76*/
{
if ( v58 != 1 ) /*0x100f4c97*/
v36 = 1; /*0x100f4c99*/
}
else
{
v37 = v61; /*0x100f4c7c*/
*(_QWORD *)v61 = v66; /*0x100f4c80*/
*(_BYTE *)(v37 + 28) = v67; /*0x100f4c8d*/
}
}
if ( (v56 & 0x200000) != 0 ) /*0x100f4ca6*/
sub_10128F80(a1: v7 + 96); /*0x100f4cac*/
if ( (v56 & 0x400000) != 0 ) /*0x100f4cbc*/
sub_10128F80(a1: v7 + 108); /*0x100f4cc2*/
v38 = (v56 & 0x80) == 0x80; /*0x100f4cdd*/
if ( v36 != 0 ) /*0x100f4cdf*/
{
v69 = -3; /*0x100f4ed4*/
LABEL_148:
sub_10128F30(a1: v62); /*0x100f4d13*/
if ( *(_DWORD *)v61 != 0 ) /*0x100f4d28*/
sub_10129100(a1: *(unsigned __int8 *)(v61 + 28), a2: 0x4000); /*0x100f4d34*/
v40 = (unsigned __int8 *)(v7 + 104); /*0x100f4d3c*/
for ( m = 2; m != 0; --m ) /*0x100f4d3f*/
{
if ( *((_DWORD *)v40 - 2) != 0 ) /*0x100f4d47*/
sub_10128FE0(a1: *v40); /*0x100f4d4d*/
v40 += 12; /*0x100f4d55*/
}
v42 = v7 + 54; /*0x100f4d5b*/
for ( n = 4; n != 0; --n ) /*0x100f4d5e*/
{
if ( *v42 != 0 ) /*0x100f4d69*/
sub_101295E0(a1: *v42 & 3); /*0x100f4d6f*/
++v42; /*0x100f4d77*/
}
for ( ii = 0; ii < 2; ++ii ) /*0x100f4d7b*/
{
v45 = v7[ii + 58]; /*0x100f4d80*/
if ( v45 == 1 || v45 == 2 ) /*0x100f4d8a*/
sub_10129690(a1: ii); /*0x100f4d8d*/
}
if ( *(_DWORD *)(v61 + 36) != 0 ) /*0x100f4da4*/
sub_101293E0(a1: *(_DWORD *)(v61 + 36)); /*0x100f4da7*/
if ( *(_BYTE *)(v61 + 29) != 0xFF ) /*0x100f4db7*/
{
sub_101294F0(); /*0x100f4db9*/
*(_BYTE *)(v61 + 29) = -1; /*0x100f4dc2*/
}
if ( (v7[46] & 1) != 0 ) /*0x100f4dca*/
sub_10129530(); /*0x100f4dcc*/
if ( (v7[46] & 2) != 0 ) /*0x100f4dd5*/
sub_10129570(); /*0x100f4dd7*/
return v69; /*0x100f4ddc*/
}
else
{
switch ( v58 ) /*0x100f4ce9*/
{
case 0: /*0x100f4ce9*/
v39 = sub_100F1910(a1: v38, a2: v59, a3: a4[1], a4: v56); /*0x100f4cfd*/
goto LABEL_146; /*0x100f4cfd*/
case 1: /*0x100f4ce9*/
v39 = sub_100F1CE0(a1: v59, a2: a4[1], a3: (v56 & 0x80) == 0x80); /*0x100f4df5*/
goto LABEL_146; /*0x100f4dff*/
case 2: /*0x100f4ce9*/
v39 = sub_100F1EE0(a1: v59, a2: a4[1], a3: v56); /*0x100f4e10*/
goto LABEL_146; /*0x100f4e18*/
case 3: /*0x100f4ce9*/
v39 = sub_100F1FE0(a1: a4[1], a2: v59); /*0x100f4e29*/
goto LABEL_146; /*0x100f4e31*/
case 4: /*0x100f4ce9*/
v39 = sub_100F2150(a1: v59); /*0x100f4e3b*/
goto LABEL_146; /*0x100f4e43*/
case 5: /*0x100f4ce9*/
v46 = sub_101296C0(a1: v38); /*0x100f4e4d*/
if ( v46 >= 0 ) /*0x100f4e51*/
{
sub_100FDEA0(a1: 84, a2: 100); /*0x100f4e57*/
sub_100FDEA0(a1: 83, a2: 64); /*0x100f4e60*/
}
v69 = v46; /*0x100f4e68*/
goto LABEL_147; /*0x100f4e6c*/
case 6: /*0x100f4ce9*/
v39 = sub_100F2320(a1: a4[2], a2: v59, a3: a4[3], a4: v60); /*0x100f4e86*/
goto LABEL_146; /*0x100f4e8e*/
case 7: /*0x100f4ce9*/
v39 = sub_100F24A0(a1: a4[3], a2: v60, a3: a4[2], a4: a4[3]); /*0x100f4ea3*/
goto LABEL_146; /*0x100f4ea8*/
case 8: /*0x100f4ce9*/
v39 = sub_100F2710(a1: v60, a2: a4[2], a3: a4[3]); /*0x100f4ebd*/
LABEL_146:
v69 = v39; /*0x100f4d05*/
LABEL_147:
if ( v69 < 0 ) /*0x100f4d0d*/
goto LABEL_148; /*0x100f4d0d*/
if ( v7[58] == 2 ) /*0x100f4ee5*/
sub_10122050(a1: 0, a2: 131358, a3: -2147483645, a4: &unk_10431FF0); /*0x100f4ef7*/
if ( v7[59] == 2 ) /*0x100f4f03*/
sub_10122050(a1: 0, a2: 131390, a3: -2147483645, a4: &unk_10432010); /*0x100f4f15*/
v47 = v7[54]; /*0x100f4f1d*/
if ( v47 < 0 ) /*0x100f4f22*/
{
v48 = v7[58]; /*0x100f4f24*/
if ( v48 == 1 || v48 == 2 ) /*0x100f4f2f*/
{
v49 = v7[59]; /*0x100f4f31*/
if ( v49 == 1 || v49 == 2 ) /*0x100f4f3c*/
sub_10122050(a1: 0, a2: 131456, a3: (v47 & 3) + 2, a4: 1); /*0x100f4f4d*/
}
}
*(_DWORD *)v7 = 2; /*0x100f4f59*/
*((_DWORD *)v7 + 1) = a4[1]; /*0x100f4f63*/
v7[12] = 0; /*0x100f4f66*/
v7[13] = 1; /*0x100f4f69*/
v7[14] = 1; /*0x100f4f6d*/
*(_DWORD *)(v7 + 15) = 0; /*0x100f4f73*/
*(_DWORD *)(v7 + 19) = 0; /*0x100f4f76*/
*(_DWORD *)(v7 + 23) = 0; /*0x100f4f79*/
*(_DWORD *)(v7 + 27) = 0; /*0x100f4f7c*/
v50 = 1 << v59; /*0x100f4f85*/
v7[36] = 0; /*0x100f4f87*/
v7[37] = 0; /*0x100f4f8a*/
v7[42] = 0; /*0x100f4f8d*/
v7[38] = 0; /*0x100f4f90*/
*((_DWORD *)v7 + 17) = 0; /*0x100f4f93*/
*((_DWORD *)v7 + 18) = 0; /*0x100f4f96*/
*((_DWORD *)v7 + 19) = 0; /*0x100f4f99*/
v7[31] = 100; /*0x100f4f9c*/
v7[32] = 64; /*0x100f4fa0*/
v7[33] = 127; /*0x100f4fa4*/
v7[34] = 127; /*0x100f4fa8*/
v7[35] = 127; /*0x100f4fac*/
v7[41] = v50; /*0x100f4fb0*/
*((_DWORD *)v7 + 20) = 100; /*0x100f4fb3*/
*((_DWORD *)v7 + 23) = a4[4]; /*0x100f4fbd*/
result = 0; /*0x100f4fc3*/
break; /*0x100f4fc9*/
default:
abort(); /*0x100f4ce9*/
}
}
return result; /*0x100f44a9*/
default:
LABEL_69:
if ( (v56 & 0x6000) == 0 ) /*0x100f47ef*/
goto LABEL_79; /*0x100f47ef*/
v23 = 0; /*0x100f47f1*/
while ( (int)sub_10129650(a1: v23) >= 0 ) /*0x100f47fe*/
{
v7[v23 + 58] = 1; /*0x100f4800*/
if ( (unsigned int)++v23 >= 2 ) /*0x100f4809*/
goto LABEL_79; /*0x100f4809*/
}
goto LABEL_74; /*0x100f47fe*/
}
default:
return -2; /*0x100f4fd6*/
}
}
