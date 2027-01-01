// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100910A0
// address: 0x100910a0
// end: 0x100917bc
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_100910A0@<eax>(__int16 a1@<dx>, int a2@<ebx>, int a3@<esi>, int a4)
{
int v4; // edi
int v5; // eax
char *v6; // ebp
int v7; // esi
int result; // eax
int v9; // ebx
int *v10; // edx
int *v11; // edx
int v12; // eax
int *v13; // esi
int v14; // eax
int v15; // eax
int v16; // edi
int v17; // esi
char v18; // cl
char *v19; // ebx
int v20; // edi
char *v21; // esi
int v22; // eax
int v23; // edi
int v24; // eax
unsigned __int8 v25; // cl
void *v26; // eax
int v27; // ecx
int v28; // eax
unsigned __int8 v29; // cl
void *v30; // eax
int v31; // ecx
int v32; // eax
int v33; // eax
int (*v34)(); // eax
bool v35; // cf
int v36; // esi
char *v37; // esi
int *v38; // edi
int v39; // ebx
char v40; // al
int v41; // ecx
unsigned __int8 v42; // cl
void *v43; // eax
int v44; // ecx
int v45; // eax
char v46; // al
int v47; // ecx
unsigned __int8 v48; // cl
void *v49; // eax
int v50; // ecx
int v51; // eax
int v52; // edi
int v53; // eax
int *v54; // eax
int *v55; // esi
unsigned int v56; // edi
_BYTE *v57; // esi
char v58; // al
int v59; // eax
bool v60; // zf
unsigned int v61; // eax
unsigned int v62; // esi
int v63; // [esp-14h] [ebp-38h]
int v64; // [esp-10h] [ebp-34h]
int v65; // [esp-10h] [ebp-34h]
int v66; // [esp-10h] [ebp-34h]
int v67; // [esp-10h] [ebp-34h]
int v68; // [esp-10h] [ebp-34h]
int v69; // [esp-Ch] [ebp-30h]
int v70; // [esp-Ch] [ebp-30h]
int v71; // [esp-8h] [ebp-2Ch]
void *v72; // [esp+4h] [ebp-20h] BYREF
int v73; // [esp+8h] [ebp-1Ch]
int v74; // [esp+Ch] [ebp-18h]
int v75; // [esp+10h] [ebp-14h]
int v76; // [esp+14h] [ebp-10h]
int *v77; // [esp+18h] [ebp-Ch]
int *v78; // [esp+1Ch] [ebp-8h]
int v79; // [esp+20h] [ebp-4h]
unsigned int v80; // [esp+28h] [ebp+4h]

v72 = nullptr; /*0x100910b2*/
v76 = (unsigned __int8)a1; /*0x100910ba*/
v4 = HIBYTE(a1); /*0x100910be*/
if ( (unsigned __int8)a1 >= 4u || HIBYTE(a1) >= 9u || HIBYTE(a1) == 3 && (_BYTE)a1 != 0 ) /*0x100910d7*/
return -2; /*0x100910d7*/
v5 = (unsigned __int8)byte_10363D90[4 * HIBYTE(a1) + (unsigned __int8)a1]; /*0x100910dd*/
v75 = v5; /*0x100910ea*/
if ( v5 == 255 ) /*0x100910ee*/
return -2; /*0x100917b2*/
v79 = 140 * v5; /*0x10091103*/
v6 = (char *)dword_10971C1C + 140 * v5; /*0x10091107*/
v71 = a3; /*0x10091109*/
v7 = *(_DWORD *)v6; /*0x1009110a*/
if ( *(_DWORD *)v6 != 2 && v7 != 3 ) /*0x10091115*/
return -1; /*0x10091120*/
v69 = a2; /*0x10091127*/
v9 = 552 * v5; /*0x1009112a*/
v10 = *(int **)(552 * v5 + dword_10971C18 + 36); /*0x10091130*/
v74 = 552 * v5; /*0x10091136*/
v78 = v10; /*0x1009113a*/
if ( v10 != nullptr ) /*0x1009113e*/
v11 = v10 + 2; /*0x10091140*/
else
v11 = nullptr; /*0x10091145*/
v77 = v11; /*0x1009114a*/
switch ( v4 ) /*0x10091154*/
{
case 0: /*0x10091154*/
v36 = 920 * v76; /*0x10091494*/
*(_DWORD *)(dword_1095ABF8 + 4) = 0; /*0x1009149e*/
v37 = (char *)&unk_1095AC00 + v36; /*0x100914a8*/
v80 = *((_DWORD *)v6 + 18) + a4; /*0x100914b1*/
v6[40] = 0; /*0x100914b5*/
sub_1004DE10(a1: (int)v37); /*0x100914b9*/
v38 = &dword_10971C20[2 * v75]; /*0x100914c6*/
result = ((int (__cdecl *)(int *, unsigned int, char *, int))off_103654A4[10 * *((_DWORD *)v6 + 1)])( /*0x100914d2*/
a1: v38,
a2: v80,
a3: v37,
a4: v66);
if ( result < 0 ) /*0x100914de*/
return result; /*0x100914de*/
if ( (v6[46] & 1) == 0 ) /*0x100914e8*/
sub_101BFFD0(); /*0x100914ec*/
if ( (v6[46] & 2) == 0 ) /*0x100914f5*/
sub_101BFFF0(); /*0x100914f9*/
v39 = v74; /*0x10091502*/
if ( v6[58] != 1 ) /*0x10091506*/
goto LABEL_70; /*0x10091506*/
v40 = v37[6]; /*0x10091508*/
v41 = dword_10971C18; /*0x1009150d*/
*(_BYTE *)(v74 + dword_10971C18 + 32) = v40; /*0x10091513*/
if ( v40 == -1 ) /*0x10091517*/
v72 = &unk_10365468; /*0x10091519*/
v42 = *(_BYTE *)(v39 + v41 + 32); /*0x10091521*/
if ( v42 == 0xFE ) /*0x10091528*/
{
v43 = &unk_10365428; /*0x1009152a*/
v72 = &unk_10365428; /*0x1009152f*/
v44 = 3; /*0x10091533*/
LABEL_69:
sub_100BACA0(a1: 0, a2: 131358, a3: v44, a4: v43); /*0x1009156a*/
goto LABEL_70; /*0x10091573*/
}
v45 = ((int (__cdecl *)(int *, int, _DWORD, void **))off_103654A0[10 * *((_DWORD *)v6 + 1)])( /*0x1009154f*/
a1: v38,
a2: 257,
a3: v42,
a4: &v72);
v44 = 0x7FFFFFFF; /*0x1009155b*/
if ( v45 >= 0 ) /*0x10091560*/
{
v43 = v72; /*0x10091562*/
if ( v72 != nullptr ) /*0x10091568*/
goto LABEL_69; /*0x10091568*/
}
LABEL_70:
if ( v6[59] != 1 ) /*0x1009157f*/
goto LABEL_78; /*0x1009157f*/
v46 = v37[7]; /*0x10091581*/
v47 = dword_10971C18; /*0x10091586*/
*(_BYTE *)(v39 + dword_10971C18 + 33) = v46; /*0x1009158c*/
if ( v46 == -1 ) /*0x10091590*/
v72 = &unk_10365468; /*0x10091592*/
v48 = *(_BYTE *)(v39 + v47 + 33); /*0x1009159a*/
if ( v48 == 0xFE ) /*0x100915a1*/
{
v49 = &unk_10365448; /*0x100915a3*/
v72 = &unk_10365448; /*0x100915a8*/
v50 = 3; /*0x100915ac*/
LABEL_77:
sub_100BACA0(a1: 0, a2: 131390, a3: v50, a4: v49); /*0x100915e3*/
goto LABEL_78; /*0x100915ec*/
}
v51 = ((int (__cdecl *)(int *, int, _DWORD, void **))off_103654A0[10 * *((_DWORD *)v6 + 1)])( /*0x100915c8*/
a1: v38,
a2: 257,
a3: v48,
a4: &v72);
v50 = 0x7FFFFFFF; /*0x100915d4*/
if ( v51 >= 0 ) /*0x100915d9*/
{
v49 = v72; /*0x100915db*/
if ( v72 != nullptr ) /*0x100915e1*/
goto LABEL_77; /*0x100915e1*/
}
LABEL_78:
v52 = v76; /*0x100915f4*/
v67 = v76; /*0x100915f8*/
v6[39] = 0; /*0x10091600*/
result = sub_1008A560(a1: (int)v37, a2: (int)v6, a3: 0, a4: 0, a5: v67); /*0x10091604*/
if ( result >= 0 ) /*0x1009160e*/
{
sub_10017EB0(a1: (int)v37, a2: (int)v6); /*0x10091618*/
v53 = sub_100B5500(a1: v52, a2: -1, a3: v6[58] & 1, a4: v6[59] & 1, a5: v37, a6: *((_DWORD *)v6 + 24)); /*0x10091637*/
result = sub_10096D00(a1: *((_DWORD *)v6 + 24), a2: v53); /*0x10091641*/
if ( result >= 0 ) /*0x1009164b*/
{
v54 = v78; /*0x10091651*/
if ( v78 != nullptr ) /*0x10091657*/
{
v55 = v77; /*0x10091659*/
v56 = 0; /*0x1009165f*/
*((_BYTE *)v78 + 1) = 0; /*0x10091661*/
*((_BYTE *)v54 + 2) = 0; /*0x10091665*/
*((_BYTE *)v54 + 3) = 33; /*0x10091669*/
*((_BYTE *)v54 + 4) = 33; /*0x1009166c*/
v57 = (char *)v55 + 10; /*0x1009166f*/
while ( 1 ) /*0x10091672*/
{
v58 = v57[6]; /*0x10091672*/
*(v57 - 1) = 0; /*0x10091677*/
*v57 = 33; /*0x1009167b*/
v57[5] = 0; /*0x1009167d*/
if ( (unsigned __int8)v58 < 4u ) /*0x10091681*/
{
v59 = sub_101F3980(a1: -1, a2: v58, a3: *((_DWORD *)v6 + 24)); /*0x1009168d*/
result = sub_10096D00(a1: *((_DWORD *)v6 + 24), a2: v59); /*0x10091697*/
if ( result < 0 ) /*0x100916a1*/
break; /*0x100916a1*/
}
++v56; /*0x100916a7*/
v57 += 20; /*0x100916a8*/
if ( v56 >= 2 ) /*0x100916ae*/
goto LABEL_85; /*0x100916ae*/
}
}
else
{
LABEL_85:
v68 = (unsigned __int8)v6[44]; /*0x100916b0*/
*((_DWORD *)v6 + 25) = 0; /*0x100916b7*/
*((_DWORD *)v6 + 2) = 0; /*0x100916ba*/
sub_100C18C0(a1: v68); /*0x100916bd*/
result = sub_1008A3D0(a1: 0x400u); /*0x100916c7*/
if ( result >= 0 ) /*0x100916d1*/
{
sub_10096C00(a1: 1, a2: 80); /*0x100916db*/
sub_10096C00(a1: 1, a2: 0); /*0x100916e3*/
sub_10096C00(a1: 11, a2: 16); /*0x100916ec*/
result = sub_10096DE0(a1: *((_DWORD *)v6 + 27), a2: *((_DWORD *)v6 + 28)); /*0x100916f9*/
if ( result >= 0 ) /*0x10091703*/
{
v16 = sub_1008A3D0(a1: 0x200u); /*0x10091713*/
if ( v16 < 0 ) /*0x1009171a*/
return v16; /*0x1009171a*/
v60 = (v6[42] & 1) == 0; /*0x10091720*/
*((_DWORD *)v6 + 17) = v80; /*0x10091728*/
if ( !v60 ) /*0x1009172b*/
{
v61 = *((_DWORD *)v6 + 19); /*0x1009172d*/
if ( v61 <= v80 ) /*0x10091732*/
v62 = 1; /*0x1009173f*/
else
v62 = (v61 - v80) / *((_DWORD *)v6 + 15); /*0x1009173b*/
sub_10096C00(a1: 12, a2: HIBYTE(v62)); /*0x1009174c*/
sub_10096C00(a1: 13, a2: HIWORD(v62)); /*0x10091759*/
sub_10096C00(a1: 14, a2: v62 >> 8); /*0x10091766*/
sub_10096C00(a1: 15, a2: v62); /*0x1009176e*/
}
goto LABEL_96; /*0x10091776*/
}
}
}
}
}
return result; /*0x100916a1*/
case 1: /*0x10091154*/
v16 = -1; /*0x100911f0*/
if ( v6[41] < 0 ) /*0x100911f5*/
return -1; /*0x10091203*/
v18 = 0; /*0x10091204*/
v73 = 0; /*0x10091206*/
v19 = (char *)&unk_1095AC00; /*0x1009120a*/
v77 = nullptr; /*0x1009120f*/
while ( 2 ) /*0x1009121f*/
{
if ( ((unsigned __int8)(1 << v18) & (unsigned __int8)v6[41]) == 0 ) /*0x1009121f*/
goto LABEL_55; /*0x1009121f*/
v20 = (unsigned __int8)byte_10363D94[v73]; /*0x10091229*/
v21 = (char *)dword_10971C1C + 140 * v20; /*0x10091241*/
a4 += *((_DWORD *)v21 + 18); /*0x10091249*/
v21[40] = 0; /*0x1009124d*/
sub_1004DE10(a1: (int)v19); /*0x10091251*/
v22 = *((_DWORD *)v21 + 1); /*0x1009125a*/
v78 = &dword_10971C20[2 * v20]; /*0x1009126a*/
result = ((int (__cdecl *)(int *, int, char *, int))off_103654A4[10 * v22])(a1: v78, a2: a4, a3: v19, a4: v64); /*0x1009126e*/
if ( result < 0 ) /*0x1009127a*/
return result; /*0x1009127a*/
if ( (v21[46] & 1) == 0 ) /*0x10091284*/
sub_101BFFD0(); /*0x10091288*/
if ( (v21[46] & 2) == 0 ) /*0x10091291*/
sub_101BFFF0(); /*0x10091295*/
v23 = v74; /*0x1009129e*/
if ( v21[58] != 1 ) /*0x100912a2*/
goto LABEL_38; /*0x100912a2*/
v24 = dword_10971C18; /*0x100912a8*/
v25 = v19[6]; /*0x100912ad*/
if ( *(_BYTE *)(v74 + dword_10971C18 + 32) == v25 ) /*0x100912b4*/
goto LABEL_39; /*0x100912b4*/
*(_BYTE *)(v74 + dword_10971C18 + 32) = v25; /*0x100912bd*/
if ( v25 == 0xFF ) /*0x100912c1*/
{
v26 = &unk_10365468; /*0x100912c3*/
v72 = &unk_10365468; /*0x100912c8*/
v27 = 3; /*0x100912cc*/
LABEL_37:
sub_100BACA0(a1: 0, a2: 131358, a3: v27, a4: v26); /*0x10091323*/
goto LABEL_38; /*0x1009132c*/
}
if ( v25 == 0xFE ) /*0x100912d6*/
{
v26 = &unk_10365428; /*0x100912d8*/
v72 = &unk_10365428; /*0x100912dd*/
v27 = 3; /*0x100912e1*/
goto LABEL_37; /*0x100912e6*/
}
v28 = ((int (__cdecl *)(int *, int, _DWORD, void **))off_103654A0[10 * *((_DWORD *)v21 + 1)])( /*0x10091308*/
a1: &dword_10971C20[2 * v75],
a2: 257,
a3: v25,
a4: &v72);
v27 = 0x7FFFFFFF; /*0x10091314*/
if ( v28 >= 0 ) /*0x10091319*/
{
v26 = v72; /*0x1009131b*/
if ( v72 != nullptr ) /*0x10091321*/
goto LABEL_37; /*0x10091321*/
}
LABEL_38:
v24 = dword_10971C18; /*0x10091334*/
LABEL_39:
if ( v21[59] != 1 ) /*0x1009133d*/
goto LABEL_48; /*0x1009133d*/
v29 = v19[7]; /*0x10091343*/
if ( *(_BYTE *)(v23 + v24 + 33) == v29 ) /*0x1009134a*/
goto LABEL_48; /*0x1009134a*/
*(_BYTE *)(v23 + v24 + 33) = v29; /*0x10091353*/
if ( v29 == 0xFF ) /*0x10091357*/
{
v30 = &unk_10365468; /*0x10091359*/
v72 = &unk_10365468; /*0x1009135e*/
v31 = 3; /*0x10091362*/
LABEL_47:
sub_100BACA0(a1: 0, a2: 131390, a3: v31, a4: v30); /*0x100913b9*/
goto LABEL_48; /*0x100913c2*/
}
if ( v29 == 0xFE ) /*0x1009136c*/
{
v30 = &unk_10365448; /*0x1009136e*/
v72 = &unk_10365448; /*0x10091373*/
v31 = 3; /*0x10091377*/
goto LABEL_47; /*0x1009137c*/
}
v32 = ((int (__cdecl *)(int *, int, _DWORD, void **))off_103654A0[10 * *((_DWORD *)v21 + 1)])( /*0x1009139e*/
a1: &dword_10971C20[2 * v75],
a2: 257,
a3: v29,
a4: &v72);
v31 = 0x7FFFFFFF; /*0x100913aa*/
if ( v32 >= 0 ) /*0x100913af*/
{
v30 = v72; /*0x100913b1*/
if ( v72 != nullptr ) /*0x100913b7*/
goto LABEL_47; /*0x100913b7*/
}
LABEL_48:
v65 = v76; /*0x100913ca*/
v21[39] = 0; /*0x100913d6*/
result = sub_1008A560(a1: (int)v19, a2: (int)v21, a3: 0, a4: 1, a5: v65); /*0x100913da*/
if ( result >= 0 ) /*0x100913e4*/
{
sub_10017EB0(a1: (int)v19, a2: (int)v21); /*0x100913ee*/
v33 = sub_100B5500(a1: v73, a2: -1, a3: v21[58] & 1, a4: v21[59] & 1, a5: v19, a6: *((_DWORD *)v21 + 24)); /*0x10091411*/
v16 = sub_10096D00(a1: *((_DWORD *)v21 + 24), a2: v33); /*0x10091420*/
if ( v16 < 0 ) /*0x10091427*/
return v16; /*0x10091427*/
v34 = off_103654A8[10 * *((_DWORD *)v21 + 1)]; /*0x10091433*/
if ( v34 != nullptr ) /*0x1009143c*/
{
v16 = ((int (__cdecl *)(int *, char *, int, int))v34)(a1: v78, a2: v21 + 120, a3: v69, a4: v71); /*0x10091449*/
if ( v16 >= 0 ) /*0x10091450*/
v16 = 0; /*0x10091452*/
++*((_DWORD *)v21 + 31); /*0x10091454*/
}
*((_DWORD *)v21 + 17) = a4; /*0x1009145b*/
LABEL_55:
v18 = v73 + 1; /*0x1009145e*/
v19 += 920; /*0x1009146c*/
v35 = (unsigned int)(v77 + 230) < 0xE60; /*0x10091472*/
++v73; /*0x10091477*/
v77 += 230; /*0x1009147b*/
if ( !v35 ) /*0x1009147f*/
goto LABEL_96; /*0x1009147f*/
continue; /*0x1009147f*/
}
break;
}
break; /*0x1009147f*/
case 2: /*0x10091154*/
case 6: /*0x10091154*/
if ( v11 != nullptr ) /*0x1009115d*/
{
v12 = sub_100BFDA0(a1: *((unsigned __int8 *)v11 + 16), a2: a4); /*0x10091170*/
goto LABEL_95; /*0x10091178*/
}
return -1; /*0x1009115f*/
case 3: /*0x10091154*/
v13 = &dword_10971C20[2 * v5]; /*0x10091180*/
v63 = *((_DWORD *)v6 + 18) + a4; /*0x1009118e*/
v14 = 5 * *((_DWORD *)v6 + 1); /*0x1009118f*/
v6[40] = 0; /*0x10091193*/
result = ((int (__cdecl *)(int *, int, _DWORD, int))off_103654A4[2 * v14])(a1: v13, a2: v63, a3: 0, a4: v69); /*0x10091197*/
if ( result >= 0 ) /*0x100911a3*/
{
result = ((int (__cdecl *)(int *, char *, int, int))off_103654A8[10 * *((_DWORD *)v6 + 1)])( /*0x100911b0*/
a1: v13,
a2: v6 + 120,
a3: v70,
a4: v71);
if ( result >= 0 ) /*0x100911bc*/
{
v15 = *(unsigned __int8 *)(v9 + dword_10971C18 + 29); /*0x100911c4*/
v16 = 0; /*0x100911c9*/
v17 = 5 * v15; /*0x100911cd*/
(*(&funcs_10087F26 + 5 * v15))(a1: 3, a2: 0, a3: 0); /*0x100911d2*/
(*(&funcs_10087F26 + v17))(a1: 6, a2: 0, a3: 12); /*0x100911de*/
goto LABEL_97; /*0x100911e8*/
}
}
return result; /*0x100911bc*/
case 8: /*0x10091154*/
if ( v7 == 2 ) /*0x1009177c*/
v12 = sub_100C26F0(a1: a4); /*0x1009177e*/
else
v12 = sub_100C2770(a1: a4); /*0x100917a7*/
LABEL_95:
v16 = v12; /*0x10091786*/
LABEL_96:
if ( v16 != 0 ) /*0x1009178a*/
return v16; /*0x1009178a*/
goto LABEL_97; /*0x1009178a*/
default:
v16 = 0; /*0x100917ae*/
LABEL_97:
*(_DWORD *)((char *)dword_10971C1C + v79) = 3; /*0x1009178c*/
return v16; /*0x100917a6*/
}
return result; /*0x1009111c*/
}
