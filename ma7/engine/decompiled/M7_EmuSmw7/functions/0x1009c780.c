// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1009C780
// address: 0x1009c780
// end: 0x1009d0c7
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1009C780(_BYTE *a1)
{
_BYTE *v1; // ebp
int v3; // ebx
unsigned __int16 v4; // di
unsigned int v5; // esi
unsigned int v6; // eax
unsigned int i; // eax
unsigned int v8; // eax
int v9; // eax
int v10; // ebp
int v11; // edx
int v12; // ebp
bool v13; // cc
char v14; // cl
char v15; // dl
unsigned int v16; // edi
int v17; // ebp
unsigned int v18; // ecx
int v19; // esi
int v20; // edx
int v21; // eax
int v22; // ecx
unsigned int v23; // edx
int v24; // edi
int v25; // eax
int v26; // ecx
unsigned int v27; // edx
int v28; // edi
int v29; // ecx
int v30; // eax
int v31; // esi
char v32; // dl
_BYTE *v33; // ecx
unsigned int v34; // eax
int v35; // eax
_BYTE *v36; // edi
int v37; // edi
int v38; // edx
int v39; // edi
int v40; // ebp
int v41; // ecx
int v42; // eax
int v43; // eax
int v44; // ebp
__int16 v45; // ax
unsigned __int16 v46; // ax
int v47; // ecx
char v48; // al
bool v49; // cf
unsigned int v50; // esi
int v51; // eax
unsigned int v52; // [esp+8h] [ebp-28h] BYREF
int v53; // [esp+Ch] [ebp-24h] BYREF
unsigned int v54; // [esp+10h] [ebp-20h]
unsigned int v55; // [esp+14h] [ebp-1Ch]
int v56; // [esp+18h] [ebp-18h]
int v57; // [esp+1Ch] [ebp-14h]
int v58; // [esp+20h] [ebp-10h]
int v59; // [esp+24h] [ebp-Ch]
int v60; // [esp+28h] [ebp-8h]
_BYTE *v61; // [esp+2Ch] [ebp-4h]

v1 = a1; /*0x1009c789*/
v58 = 0; /*0x1009c797*/
v53 = 0; /*0x1009c79b*/
v52 = 0; /*0x1009c79f*/
v59 = 1; /*0x1009c7a3*/
if ( dword_10771F4C == 1 ) /*0x1009c7a7*/
goto LABEL_5; /*0x1009c7a7*/
if ( byte_10772991 == 1 && dword_10771F54 >= (unsigned int)dword_10771F68 ) /*0x1009c7bd*/
{
sub_1009C010(); /*0x1009c7bf*/
LABEL_5:
*a1 = 0; /*0x1009c7c4*/
return 1; /*0x1009c7cf*/
}
if ( dword_10771F54 < (unsigned int)dword_10771F6C ) /*0x1009c7d8*/
{
*a1 = 0; /*0x1009c7da*/
++dword_10771F54; /*0x1009c7de*/
return 1; /*0x1009c7eb*/
}
v3 = dword_10772AA0; /*0x1009c7ed*/
v55 = dword_10771F54 - dword_10771F6C; /*0x1009c7f8*/
if ( dword_10772AA0 != 0 ) /*0x1009c7fc*/
{
v4 = word_10772A96; /*0x1009c80a*/
if ( dword_10772994 == 1 ) /*0x1009c811*/
{
v5 = (unsigned __int16)word_10772A96 - 1; /*0x1009c816*/
}
else
{
v5 = dword_10771F5C; /*0x1009c819*/
if ( dword_10771F5C == 0 /*0x1009c83f*/
|| dword_10772994 >= (unsigned __int16)word_10772A96
|| (int)(v6 = sub_1009B700(
a1: dword_10772994 - dword_10771F58,
a2: (unsigned __int16)word_10772A96 - dword_10771F5C)
- dword_10771F60) <= 0 )
{
LABEL_16:
if ( v5 >= v4 ) /*0x1009c84e*/
{
v5 = v4 - 1; /*0x1009c850*/
dword_10771F5C = v5; /*0x1009c853*/
}
for ( i = (unsigned __int8)byte_10772A20 + 1; i < (unsigned __int8)byte_1077237C; byte_10772A20 = i++ ) /*0x1009c86a*/
{
if ( v55 < dword_10772380[2 * i] ) /*0x1009c87b*/
break; /*0x1009c87b*/
}
v8 = (unsigned __int8)byte_10772A21 + 1; /*0x1009c895*/
if ( v8 < LOBYTE(dword_10771F73[0]) ) /*0x1009c898*/
{
while ( v55 >= *(int *)((char *)&dword_10771F73[2 * v8] + 1) ) /*0x1009c8ab*/
{
byte_10772A21 = v8++; /*0x1009c8ad*/
if ( v8 >= LOBYTE(dword_10771F73[0]) ) /*0x1009c8b5*/
{
v1 = a1; /*0x1009c8b7*/
goto LABEL_27; /*0x1009c8b7*/
}
v1 = a1; /*0x1009c89c*/
}
}
goto LABEL_27; /*0x1009c8ab*/
}
v5 += v6; /*0x1009c841*/
}
dword_10771F5C = v5; /*0x1009c843*/
goto LABEL_16; /*0x1009c843*/
}
v5 = dword_10771F5C; /*0x1009c9c9*/
LABEL_27:
if ( dword_10771F4C == 0 || dword_10771F4C == 2 ) /*0x1009c8c7*/
{
*v1 = byte_10772AC8[0]; /*0x1009c8d0*/
v1[1] = byte_10772AC9 | 0x20; /*0x1009c8dd*/
v1[2] = byte_10772ACA; /*0x1009c8e7*/
v1[3] = byte_10772ACB | 0x20; /*0x1009c8f4*/
v1[4] = byte_10772ACC; /*0x1009c8fe*/
v1[5] = byte_10772ACD | 0x20; /*0x1009c90b*/
v1[6] = byte_10772ACE; /*0x1009c915*/
v9 = (unsigned __int8)byte_10772ACF | 0x20; /*0x1009c91f*/
v1[7] = v9; /*0x1009c922*/
v5 = dword_10771F5C; /*0x1009c925*/
v3 = dword_10772AA0; /*0x1009c92b*/
v53 = v9; /*0x1009c931*/
v58 = 8; /*0x1009c935*/
}
v10 = 0; /*0x1009c93d*/
v56 = 0; /*0x1009c941*/
if ( v3 == 0 || byte_10771F72 == 127 ) /*0x1009c952*/
{
v56 = -128; /*0x1009c9f2*/
}
else if ( byte_10772AD5 == 0 && LOBYTE(dword_10771F73[0]) != 0 ) /*0x1009c96c*/
{
if ( (unsigned __int8)byte_10772A21 < LOBYTE(dword_10771F73[0]) - 1 ) /*0x1009c97f*/
{
v11 = *(int *)((char *)&dword_10771F73[2 * (unsigned __int8)byte_10772A21] + 1); /*0x1009c981*/
if ( dword_10771F7C[2 * (unsigned __int8)byte_10772A21] - v11 > 0 ) /*0x1009c993*/
v10 = (int)((v55 - v11) /*0x1009c9b3*/
* (word_10771F80[4 * (unsigned __int8)byte_10772A21]
- word_10771F78[4 * (unsigned __int8)byte_10772A21]))
/ (dword_10771F7C[2 * (unsigned __int8)byte_10772A21] - v11);
}
v12 = word_10771F78[4 * (unsigned __int8)byte_10772A21] + v10; /*0x1009c9bd*/
v13 = v12 <= 42; /*0x1009c9c4*/
if ( v12 < -128 ) /*0x1009c9c2*/
v12 = -128; /*0x1009c9d7*/
if ( !v13 ) /*0x1009c9dc*/
v12 = 42; /*0x1009c9de*/
v56 = v12 - (unsigned __int8)byte_10771F72; /*0x1009c9ec*/
}
if ( v3 == 0 /*0x1009ca27*/
|| (v14 = *(_BYTE *)(v3 + 26 * v5),
v15 = *(_BYTE *)(v3 + 26 * v5 + 1),
v57 = 1,
(v15 & 0x7F) + ((v14 & 0x7F) << 7) != 0x3FFF) )
{
v57 = 0; /*0x1009ca29*/
}
v16 = dword_10772A24; /*0x1009ca31*/
v17 = dword_10772A2C; /*0x1009ca37*/
if ( dword_10772A24 != 0 && dword_10772A2C != 0 && v5 < (unsigned __int16)word_10772A9A ) /*0x1009ca50*/
v59 = 0; /*0x1009ca52*/
v54 = 0; /*0x1009ca5a*/
v60 = 0; /*0x1009ca5e*/
v61 = &a1[v58 + 2]; /*0x1009ca6a*/
while ( 1 )
{
v18 = v54; /*0x1009ca9e*/
v19 = 26 * v5 + v60 + 2; /*0x1009caa2*/
if ( v56 <= -128 || word_10772AB8[v54] == (__int16)0x8000 ) /*0x1009caac*/
goto LABEL_71; /*0x1009cab6*/
v20 = *(unsigned __int8 *)(v3 + v19); /*0x1009cac2*/
if ( v59 == 0 )
{
v21 = v16 - v17; /*0x1009caca*/
if ( (int)(v16 - v17) >= 0 )
{
if ( v16 >= 0x80 )
{
if ( v21 < 128 ) /*0x1009cb11*/
v20 = (v20 * v21 + (128 - v21) * *(unsigned __int8 *)(v3 + v19 + 26)) >> 7; /*0x1009cb2a*/
}
else
{
v22 = v20 * v21 + v17 * *(unsigned __int8 *)(v3 + v19 + 26); /*0x1009cae1*/
if ( v16 <= 1 )
{
v20 = v16 != 1 ? 0 : v22;
v18 = v54; /*0x1009cb06*/
}
else
{
v23 = v22 * dword_103A445C[v16]; /*0x1009caef*/
v18 = v54; /*0x1009caf2*/
v20 = v23 >> 15; /*0x1009caf6*/
}
}
}
}
if ( v20 != 127 ) /*0x1009cb2f*/
{
if ( v57 == 1 ) /*0x1009cb36*/
v20 += 8; /*0x1009cb38*/
v20 -= v56 + word_10772AB8[v18]; /*0x1009cb47*/
if ( byte_10772B59[v18] == 1 ) /*0x1009cb50*/
v20 += *((char *)*(&off_10772B6C + v18) + dword_10771F64); /*0x1009cb63*/
}
if ( v20 >= 0 ) /*0x1009cb67*/
{
if ( v20 <= 127 ) /*0x1009cb70*/
goto LABEL_72; /*0x1009cb70*/
LABEL_71:
LOBYTE(v20) = 127; /*0x1009cb72*/
goto LABEL_72; /*0x1009cb72*/
}
LOBYTE(v20) = 0; /*0x1009cc13*/
LABEL_72:
*(v61 - 2) = v20; /*0x1009cb77*/
if ( dword_10772AA0 == 0 ) /*0x1009cb86*/
{
v29 = 0; /*0x1009cdae*/
v30 = 0; /*0x1009cdb0*/
goto LABEL_99; /*0x1009cdb2*/
}
v24 = (unsigned __int16)((*(_BYTE *)(v19 + dword_10772AA0 + 2) & 0x7F) /*0x1009cba3*/
+ ((*(_BYTE *)(v19 + dword_10772AA0 + 1) & 0x7F) << 7));
if ( v59 == 0 )
{
v25 = dword_10772A24 - dword_10772A2C; /*0x1009cbc0*/
if ( dword_10772A24 - dword_10772A2C >= 0 )
{
if ( (unsigned int)dword_10772A24 >= 0x80 )
{
if ( v25 >= 128 ) /*0x1009cc2e*/
goto LABEL_83; /*0x1009cc2e*/
v27 = (v24 * v25 /*0x1009cc59*/
+ (unsigned __int16)((*(_BYTE *)(v19 + dword_10772AA0 + 28) & 0x7F)
+ ((*(_BYTE *)(v19 + dword_10772AA0 + 27) & 0x7F) << 7))
* (128 - v25)) >> 7;
}
else
{
v26 = v24 * v25 /*0x1009cbf4*/
+ dword_10772A2C
* (unsigned __int16)((*(_BYTE *)(v19 + dword_10772AA0 + 28) & 0x7F)
+ ((*(_BYTE *)(v19 + dword_10772AA0 + 27) & 0x7F) << 7));
if ( (unsigned int)dword_10772A24 <= 1 )
v27 = dword_10772A24 != 1 ? 0 : v26;
else
v27 = (unsigned int)(v26 * dword_103A445C[dword_10772A24]) >> 15; /*0x1009cc05*/
}
v18 = v54; /*0x1009cc5c*/
v24 = v27; /*0x1009cc60*/
}
}
LABEL_83:
if ( byte_10772AA4 == 0 && v57 == 0 ) /*0x1009cc71*/
{
if ( v24 < 0 ) /*0x1009cc75*/
{
v24 = 0; /*0x1009cd94*/
}
else if ( v24 > 10199 ) /*0x1009cc81*/
{
v24 = 10199; /*0x1009cc83*/
}
v24 = 10199 - ((69 * (10199 - v24)) >> 6); /*0x1009cc9a*/
}
v28 = word_10772AA8[v18] + v24; /*0x1009cca4*/
if ( byte_10772B61[v18] == 1 ) /*0x1009ccad*/
v28 += *((__int16 *)*(&off_10772B8C + v18) + dword_10771F64); /*0x1009ccc0*/
if ( v28 < 0 ) /*0x1009ccc4*/
{
LOWORD(v28) = 0; /*0x1009cda7*/
}
else if ( v28 > 10199 ) /*0x1009ccd0*/
{
LOWORD(v28) = 10199; /*0x1009ccd2*/
}
if ( sub_1009B7C0(a1: (unsigned __int16)v28, a2: (unsigned int *)&v53, a3: (int *)&v52) < 0 ) /*0x1009ccee*/
return -1; /*0x1009cde3*/
v29 = v53; /*0x1009ccf4*/
if ( v53 < 0 ) /*0x1009ccfa*/
{
v29 = 0; /*0x1009cdc0*/
}
else if ( v53 > 7 ) /*0x1009cd03*/
{
v29 = 7; /*0x1009cd05*/
}
v30 = v52; /*0x1009cd0a*/
LABEL_99:
v53 = v29; /*0x1009cd10*/
if ( v30 < 0 ) /*0x1009cd14*/
{
v30 = 0; /*0x1009cdd2*/
}
else if ( v30 > 1023 ) /*0x1009cd1f*/
{
v30 = 1023; /*0x1009cd21*/
}
v31 = v60; /*0x1009cd26*/
v32 = (8 * (v29 & 7)) | ((unsigned int)v30 >> 7) & 7; /*0x1009cd38*/
v33 = v61; /*0x1009cd3a*/
v52 = v30; /*0x1009cd3e*/
*v61 = v30 & 0x7F; /*0x1009cd44*/
v34 = v54 + 1; /*0x1009cd4a*/
*(v33 - 1) = v32; /*0x1009cd4b*/
v54 = v34; /*0x1009cd57*/
v60 = v31 + 3; /*0x1009cd5b*/
v61 = v33 + 3; /*0x1009cd5f*/
if ( v34 >= 8 ) /*0x1009cd63*/
break; /*0x1009cd63*/
v17 = dword_10772A2C; /*0x1009ca70*/
v16 = dword_10772A24; /*0x1009ca76*/
v5 = dword_10771F5C; /*0x1009ca7c*/
v3 = dword_10772AA0; /*0x1009ca82*/
}
if ( v57 == 1 ) /*0x1009cd70*/
{
v35 = v58; /*0x1009cd72*/
v36 = a1; /*0x1009cd76*/
a1[v58 + 24] = 64; /*0x1009cd7a*/
a1[v35 + 25] = 0; /*0x1009cd7e*/
goto LABEL_145; /*0x1009cd83*/
}
if ( byte_10772AD4 == 1 ) /*0x1009cdeb*/
{
v37 = 0; /*0x1009cdf6*/
if ( byte_1077237C != 0 ) /*0x1009cdfa*/
{
if ( (unsigned int)(unsigned __int8)byte_10772A20 + 1 < (unsigned __int8)byte_1077237C ) /*0x1009ce0b*/
{
v38 = dword_10772380[2 * (unsigned __int8)byte_10772A20]; /*0x1009ce0d*/
if ( dword_10772388[2 * (unsigned __int8)byte_10772A20] - v38 > 0 ) /*0x1009ce1f*/
v37 = (int)((v55 - v38) /*0x1009ce3f*/
* (word_1077238C[4 * (unsigned __int8)byte_10772A20]
- word_10772384[4 * (unsigned __int8)byte_10772A20]))
/ (dword_10772388[2 * (unsigned __int8)byte_10772A20] - v38);
}
v39 = word_10772384[4 * (unsigned __int8)byte_10772A20] + v37; /*0x1009ce49*/
}
else
{
v39 = 0x2000; /*0x1009ce4d*/
}
v40 = word_10771F70; /*0x1009ce60*/
if ( byte_10772990 == 0 ) /*0x1009ce63*/
{
if ( word_10771F70 == (__int16)0x8000 ) /*0x1009ce65*/
{
v40 = *(unsigned __int16 *)(dword_10772A90 + 16); /*0x1009ce71*/
}
else
{
sub_1009B7C0(a1: *(unsigned __int16 *)(dword_10772A90 + 16), a2: (unsigned int *)&v53, a3: (int *)&v52); /*0x1009ce8a*/
v40 += 1200 * v53; /*0x1009ce9c*/
}
}
v41 = 1; /*0x1009cea0*/
if ( v39 < 0 ) /*0x1009cea5*/
{
v39 = 0; /*0x1009ceeb*/
}
else if ( v39 > 0x3FFF ) /*0x1009cead*/
{
v39 = 0x3FFF; /*0x1009ceaf*/
}
v42 = word_10772A38 * (v39 - 0x2000); /*0x1009cec1*/
if ( v42 < 0 ) /*0x1009cec6*/
{
v42 = -v42; /*0x1009cec8*/
v41 = -1; /*0x1009ceca*/
}
v43 = v41 * (v42 >> 13); /*0x1009ced0*/
if ( v43 < -6000 ) /*0x1009ced8*/
{
v13 = v43 <= 6000; /*0x1009ceef*/
v43 = -6000; /*0x1009cef4*/
if ( !v13 ) /*0x1009cef9*/
goto LABEL_132; /*0x1009cef9*/
}
else
{
if ( v43 <= 6000 ) /*0x1009cedf*/
goto LABEL_133; /*0x1009cedf*/
LABEL_132:
v43 = 6000; /*0x1009cefb*/
}
LABEL_133:
v44 = dword_10772A34 + v43 + word_10772AA6 + v40; /*0x1009cf00*/
if ( sub_1009C720(a1: v55) != 0 ) /*0x1009cf1e*/
{
word_10772BAC = 0; /*0x1009cf4b*/
}
else
{
v45 = word_10772BAC; /*0x1009cf20*/
if ( (unsigned __int16)word_10772BAC > 0x10u ) /*0x1009cf29*/
v45 = 0; /*0x1009cf31*/
v44 += word_103A4664[v45]; /*0x1009cf3f*/
word_10772BAC = v45 + 1; /*0x1009cf43*/
}
}
else
{
v44 = dword_10772AD0; /*0x1009cf56*/
}
if ( v44 < 0 ) /*0x1009cf5e*/
{
v46 = 0; /*0x1009cf74*/
}
else if ( v44 > 0x3FFF ) /*0x1009cf66*/
{
v46 = 0x3FFF; /*0x1009cf78*/
}
else
{
v46 = v44; /*0x1009cf68*/
}
sub_1009B7C0(a1: v46, a2: (unsigned int *)&v53, a3: (int *)&v52); /*0x1009cf8a*/
v36 = a1; /*0x1009cf97*/
v47 = v58; /*0x1009cfab*/
v48 = v52 & 0x7F; /*0x1009cfb2*/
a1[v58 + 24] = (8 * (v53 & 7)) | (v52 >> 7) & 7; /*0x1009cfb4*/
a1[v47 + 25] = v48; /*0x1009cfb8*/
LABEL_145:
++dword_10771F54; /*0x1009cfbc*/
v49 = (unsigned int)(dword_10771F64 + 1) < 0x18; /*0x1009cfd8*/
++dword_10771F58; /*0x1009cfdb*/
++dword_10771F64; /*0x1009cfe1*/
if ( !v49 ) /*0x1009cfe6*/
dword_10771F64 = 0; /*0x1009cfe8*/
v50 = dword_10772A24; /*0x1009cfee*/
if ( dword_10772A24 == 0 ) /*0x1009cff7*/
{
v51 = dword_10771F60 + dword_10771F5C; /*0x1009d004*/
goto LABEL_158; /*0x1009d006*/
}
if ( dword_10771F5C < (unsigned int)(unsigned __int16)word_10772A98 /*0x1009d021*/
|| dword_10771F5C > (unsigned int)(unsigned __int16)word_10772A9A )
{
v51 = dword_10771F60 + dword_10771F5C; /*0x1009d06c*/
LABEL_158:
dword_10771F5C = v51; /*0x1009d072*/
}
else
{
if ( dword_10772A28 != 0 && dword_10771F5C == dword_10772A28 ) /*0x1009d02f*/
{
v50 = ++dword_10772A24; /*0x1009d031*/
dword_10772A28 = 0; /*0x1009d038*/
}
if ( ++dword_10772A2C >= v50 ) /*0x1009d04d*/
{
dword_10771F5C += dword_10771F60; /*0x1009d057*/
dword_10772A2C = 0; /*0x1009d05c*/
if ( dword_10771F5C > (unsigned int)(unsigned __int16)word_10772A9A ) /*0x1009d062*/
dword_10772A24 = 0; /*0x1009d064*/
}
}
if ( dword_10771F4C != 0 ) /*0x1009d07e*/
{
if ( dword_10771F4C == 2 ) /*0x1009d0a1*/
{
dword_10771F4C = 3; /*0x1009d0a6*/
return 34; /*0x1009d0b0*/
}
else
{
return 26; /*0x1009d0bd*/
}
}
else
{
v36[35] = 64; /*0x1009d080*/
v36[34] = 0; /*0x1009d083*/
dword_10771F4C = 3; /*0x1009d08a*/
return 36; /*0x1009d094*/
}
}
