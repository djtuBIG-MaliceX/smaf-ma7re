// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: __output
// address: 0x1003b893
// end: 0x1003c06d
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl _output(FILE *File, char *a2, __int64 *a3)
{
char v3; // bl
int v4; // ecx
char *v5; // edi
char *v6; // edi
int v7; // eax
char v8; // al
int v9; // eax
int v10; // ecx
char *v11; // eax
char *v12; // eax
__int64 v13; // rax
__int16 *v14; // eax
char *v15; // ecx
int v16; // eax
char *v17; // eax
char *j; // eax
_WORD *v19; // eax
char *i; // esi
int v21; // eax
int v22; // ecx
char *v23; // eax
char *v24; // esi
char v25; // bl
int v26; // esi
wchar_t *v27; // ebx
int v28; // eax
int v30; // [esp+10h] [ebp-74h]
int v31; // [esp+14h] [ebp-70h]
char v32; // [esp+1Ch] [ebp-68h]
int v33; // [esp+20h] [ebp-64h]
int v34; // [esp+28h] [ebp-5Ch]
int v35; // [esp+2Ch] [ebp-58h]
int v36; // [esp+30h] [ebp-54h]
_BYTE v37[4]; // [esp+34h] [ebp-50h] BYREF
int v38; // [esp+38h] [ebp-4Ch] BYREF
int v39; // [esp+3Ch] [ebp-48h]
char *v40; // [esp+40h] [ebp-44h]
int v41; // [esp+44h] [ebp-40h]
int v42; // [esp+48h] [ebp-3Ch]
char Str[511]; // [esp+4Ch] [ebp-38h] BYREF
char v44; // [esp+24Bh] [ebp+1C7h] BYREF
char MbCh[8]; // [esp+24Ch] [ebp+1C8h] BYREF
int v46; // [esp+254h] [ebp+1D0h]
char *v47; // [esp+264h] [ebp+1E0h]
unsigned __int64 v48; // 0:ebx.4,4:edi.4

v46 = dword_1021F118; /*0x1003b8a6*/
v39 = 0; /*0x1003b8ae*/
v38 = 0; /*0x1003b8b1*/
v3 = *a2; /*0x1003b8be*/
v4 = 0; /*0x1003b8c0*/
if ( *a2 != 0 ) /*0x1003b8c4*/
{
v5 = a2; /*0x1003b8cc*/
while ( 1 ) /*0x1003b8d3*/
{
v6 = v5 + 1; /*0x1003b8d3*/
v47 = v6; /*0x1003b8d8*/
if ( v38 < 0 ) /*0x1003b8de*/
return v38; /*0x1003b8de*/
if ( v3 < 32 || v3 > 120 ) /*0x1003b8ec*/
v7 = 0; /*0x1003b8fd*/
else
v7 = *((_BYTE *)&stru_101FB8C0.EnclosingLevel + v3) & 0xF; /*0x1003b8f8*/
v31 = byte_101FB8E0[8 * v7 + v4] >> 4; /*0x1003b90f*/
switch ( v31 ) /*0x1003b918*/
{
case 0: /*0x1003b918*/
goto LABEL_50;
case 1: /*0x1003b918*/
v41 = -1; /*0x1003b921*/
v33 = 0; /*0x1003b928*/
v35 = 0; /*0x1003b92b*/
v36 = 0; /*0x1003b92e*/
v42 = 0; /*0x1003b931*/
v34 = 0; /*0x1003b934*/
goto LABEL_182; /*0x1003b937*/
case 2: /*0x1003b918*/
switch ( v3 ) /*0x1003b942*/
{
case ' ': /*0x1003b942*/
v42 |= 2u; /*0x1003b97f*/
break;
case '#': /*0x1003b942*/
LOBYTE(v42) = v42 | 0x80; /*0x1003b976*/
break;
case '+': /*0x1003b942*/
v42 |= 1u; /*0x1003b96d*/
break;
case '-': /*0x1003b942*/
v42 |= 4u; /*0x1003b964*/
break;
case '0': /*0x1003b942*/
v42 |= 8u; /*0x1003b95b*/
break;
default:
break; /*0x1003b942*/
}
goto LABEL_182; /*0x1003b95f*/
case 3: /*0x1003b918*/
if ( v3 == 42 ) /*0x1003b98b*/
{
a3 = (__int64 *)((char *)a3 + 4); /*0x1003b98d*/
v35 = *((_DWORD *)a3 - 1); /*0x1003b99f*/
if ( v35 < 0 ) /*0x1003b9a2*/
{
v42 |= 4u; /*0x1003b9a8*/
v35 = -v35; /*0x1003b9ac*/
}
}
else
{
v35 = v3 + 10 * v35 - 48; /*0x1003b9c1*/
}
goto LABEL_182; /*0x1003b9af*/
case 4: /*0x1003b918*/
v41 = 0; /*0x1003b9c9*/
goto LABEL_182; /*0x1003b9cd*/
case 5: /*0x1003b918*/
if ( v3 == 42 ) /*0x1003b9d5*/
{
a3 = (__int64 *)((char *)a3 + 4); /*0x1003b9d7*/
v41 = *((_DWORD *)a3 - 1); /*0x1003b9e9*/
if ( v41 < 0 ) /*0x1003b9ec*/
v41 = -1; /*0x1003b9f2*/
}
else
{
v41 = v3 + 10 * v41 - 48; /*0x1003ba08*/
}
goto LABEL_182; /*0x1003b9f6*/
case 6: /*0x1003b918*/
switch ( v3 ) /*0x1003ba13*/
{
case 'I': /*0x1003ba13*/
v8 = *v6; /*0x1003ba43*/
if ( *v6 == 54 && v6[1] == 52 ) /*0x1003ba4d*/
{
BYTE1(v42) |= 0x80u; /*0x1003ba51*/
v47 = v6 + 2; /*0x1003ba55*/
}
else if ( v8 == 51 && v6[1] == 50 ) /*0x1003ba68*/
{
BYTE1(v42) &= ~0x80u; /*0x1003ba6c*/
v47 = v6 + 2; /*0x1003ba70*/
}
else if ( v8 != 100 && v8 != 105 && v8 != 111 && v8 != 117 && v8 != 120 && v8 != 88 ) /*0x1003baa5*/
{
v31 = 0; /*0x1003baab*/
LABEL_50:
v34 = 0; /*0x1003baaf*/
v9 = (unsigned __int8)v3; /*0x1003bab9*/
if ( (off_1021F8D8[(unsigned __int8)v3] & 0x8000u) != 0 ) /*0x1003bac1*/
{
LOBYTE(v9) = v3; /*0x1003bacc*/
v9 = write_char(File, result: v9, a3: &v38); /*0x1003bace*/
v3 = *v6; /*0x1003bad3*/
v47 = v6 + 1; /*0x1003bad6*/
}
LOBYTE(v9) = v3; /*0x1003bae5*/
write_char(File, result: v9, a3: &v38); /*0x1003bae7*/
}
break;
case 'h': /*0x1003ba13*/
v42 |= 0x20u; /*0x1003ba3a*/
break;
case 'l': /*0x1003ba13*/
v42 |= 0x10u; /*0x1003ba31*/
break;
case 'w': /*0x1003ba13*/
BYTE1(v42) |= 8u; /*0x1003ba28*/
break;
default:
break; /*0x1003ba13*/
}
goto LABEL_182; /*0x1003ba2c*/
case 7: /*0x1003b918*/
if ( v3 > 103 ) /*0x1003baf7*/
{
switch ( v3 ) /*0x1003bd58*/
{
case 'i': /*0x1003bd58*/
goto LABEL_80; /*0x1003bd58*/
case 'n': /*0x1003bd58*/
a3 = (__int64 *)((char *)a3 + 4); /*0x1003be1c*/
v19 = *((_WORD **)a3 - 1); /*0x1003be2d*/
if ( (v42 & 0x20) != 0 ) /*0x1003be30*/
*v19 = v38; /*0x1003be36*/
else
*(_DWORD *)v19 = v38; /*0x1003be3e*/
v33 = 1; /*0x1003be40*/
goto LABEL_182; /*0x1003be47*/
case 'o': /*0x1003bd58*/
v39 = 8; /*0x1003be06*/
if ( (v42 & 0x80u) != 0 ) /*0x1003be0d*/
BYTE1(v42) |= 2u; /*0x1003be13*/
break;
default:
switch ( v3 ) /*0x1003bd6f*/
{
case 'p': /*0x1003bd6f*/
v41 = 8; /*0x1003bdcf*/
LABEL_121:
v32 = 7; /*0x1003bdd6*/
break;
case 's': /*0x1003bd6f*/
goto LABEL_63; /*0x1003bd74*/
case 'u': /*0x1003bd6f*/
goto LABEL_81; /*0x1003bd7c*/
case 'x': /*0x1003bd6f*/
v32 = 39; /*0x1003bd8b*/
break;
default:
goto LABEL_159; /*0x1003bd85*/
}
v39 = 16; /*0x1003bddd*/
if ( (v42 & 0x80u) != 0 ) /*0x1003bde4*/
{
v37[0] = 48; /*0x1003bdef*/
v37[1] = v32 + 81; /*0x1003bdf3*/
v36 = 2; /*0x1003bdf6*/
}
break;
}
LABEL_82:
if ( (v42 & 0x8000) != 0 ) /*0x1003bc13*/
{
v13 = *a3++; /*0x1003bc1f*/
}
else
{
a3 = (__int64 *)((char *)a3 + 4); /*0x1003be4c*/
if ( (v42 & 0x20) != 0 ) /*0x1003be5c*/
{
if ( (v42 & 0x40) != 0 ) /*0x1003be61*/
LODWORD(v13) = *((__int16 *)a3 - 2); /*0x1003be63*/
else
LODWORD(v13) = *((unsigned __int16 *)a3 - 2); /*0x1003be6a*/
}
else
{
LODWORD(v13) = *((_DWORD *)a3 - 1); /*0x1003be73*/
if ( (v42 & 0x40) == 0 ) /*0x1003be76*/
{
HIDWORD(v13) = 0; /*0x1003be78*/
goto LABEL_137; /*0x1003be78*/
}
}
v13 = (int)v13; /*0x1003be67*/
}
LABEL_137:
if ( (v42 & 0x40) != 0 && v13 < 0 ) /*0x1003be81*/
{
v13 = -v13; /*0x1003be8e*/
BYTE1(v42) |= 1u; /*0x1003be90*/
}
v48 = v13; /*0x1003be99*/
if ( (v42 & 0x8000) == 0 ) /*0x1003be9b*/
HIDWORD(v48) = 0; /*0x1003be9d*/
if ( v41 >= 0 ) /*0x1003bea3*/
{
v42 &= ~8u; /*0x1003beae*/
if ( v41 > 512 ) /*0x1003beba*/
v41 = 512; /*0x1003bebc*/
}
else
{
v41 = 1; /*0x1003bea5*/
}
if ( (HIDWORD(v48) | (unsigned int)v13) == 0 ) /*0x1003bec3*/
v36 = 0; /*0x1003bec5*/
for ( i = &v44; ; --i ) /*0x1003bec9*/
{
v21 = v41--; /*0x1003becf*/
if ( v21 <= 0 && (HIDWORD(v48) | (unsigned int)v48) == 0 ) /*0x1003bedd*/
break; /*0x1003bedd*/
v22 = v48 % v39 + 48; /*0x1003beec*/
v48 /= (unsigned __int64)v39; /*0x1003bef7*/
if ( v22 > 57 ) /*0x1003bef9*/
LOBYTE(v22) = v32 + v22; /*0x1003befb*/
*i = v22; /*0x1003befe*/
}
v23 = (char *)(&v44 - i); /*0x1003bf09*/
v24 = i + 1; /*0x1003bf0b*/
v39 = (int)v23; /*0x1003bf10*/
v40 = v24; /*0x1003bf13*/
if ( (v42 & 0x200) != 0 && (*v24 != 48 || v23 == nullptr) ) /*0x1003bf21*/
{
*--v40 = 48; /*0x1003bf29*/
v16 = (int)(v23 + 1); /*0x1003bf2c*/
goto LABEL_158; /*0x1003bf2c*/
}
goto LABEL_159; /*0x1003bf21*/
}
if ( v3 >= 101 ) /*0x1003bb00*/
goto LABEL_70; /*0x1003bb00*/
if ( v3 > 88 ) /*0x1003bb09*/
{
switch ( v3 ) /*0x1003bbf0*/
{
case 'Z': /*0x1003bbf0*/
a3 = (__int64 *)((char *)a3 + 4); /*0x1003bc4a*/
v14 = *((__int16 **)a3 - 1); /*0x1003bc57*/
if ( v14 != nullptr && (v15 = *((char **)v14 + 1)) != nullptr ) /*0x1003bc63*/
{
v16 = *v14; /*0x1003bc69*/
v40 = v15; /*0x1003bc6c*/
if ( (v42 & 0x800) != 0 ) /*0x1003bc6f*/
{
v16 /= 2; /*0x1003bc74*/
v34 = 1; /*0x1003bc76*/
}
else
{
v34 = 0; /*0x1003bc82*/
}
}
else
{
v40 = off_1021F130; /*0x1003bc90*/
v16 = strlen(Str: off_1021F130); /*0x1003bd4a*/
}
goto LABEL_158; /*0x1003bc7d*/
case 'c': /*0x1003bbf0*/
goto LABEL_74; /*0x1003bbf5*/
case 'd': /*0x1003bbf0*/
LABEL_80:
v42 |= 0x40u; /*0x1003bbfe*/
LABEL_81:
v39 = 10; /*0x1003bc02*/
goto LABEL_82; /*0x1003bc02*/
default:
goto LABEL_159; /*0x1003bbf8*/
}
}
switch ( v3 ) /*0x1003bb0f*/
{
case 'X': /*0x1003bb0f*/
goto LABEL_121; /*0x1003bb0f*/
case 'C': /*0x1003bb0f*/
if ( (v42 & 0x830) == 0 ) /*0x1003bbb2*/
BYTE1(v42) |= 8u; /*0x1003bbb4*/
LABEL_74:
a3 = (__int64 *)((char *)a3 + 4); /*0x1003bbb8*/
if ( (v42 & 0x810) != 0 ) /*0x1003bbcb*/
{
v39 = wctomb(MbCh: Str, WCh: *((_WORD *)a3 - 2)); /*0x1003bbdf*/
if ( v39 < 0 ) /*0x1003bbe2*/
v33 = 1; /*0x1003bbe4*/
}
else
{
Str[0] = *((_BYTE *)a3 - 4); /*0x1003bc35*/
v39 = 1; /*0x1003bc38*/
}
v40 = Str; /*0x1003bc42*/
break; /*0x1003bc45*/
case 'E': /*0x1003bb0f*/
case 'G': /*0x1003bb0f*/
v3 += 32; /*0x1003bb89*/
LABEL_70:
v42 |= 0x40u; /*0x1003bb8c*/
v40 = Str; /*0x1003bb97*/
if ( v41 >= 0 ) /*0x1003bb9a*/
{
if ( v41 != 0 ) /*0x1003bc99*/
{
if ( v41 > 512 ) /*0x1003bcb1*/
v41 = 512; /*0x1003bcb3*/
if ( v41 > 163 ) /*0x1003bcbe*/
{
v17 = (char *)malloc(Size: v41 + 349); /*0x1003bcc9*/
if ( v17 != nullptr ) /*0x1003bcd4*/
v40 = v17; /*0x1003bcd6*/
else
v41 = 163; /*0x1003bcdd*/
}
}
else
{
v41 = v3 == 103; /*0x1003bca0*/
}
}
else
{
v41 = 6; /*0x1003bba0*/
}
off_1021F8C0(); /*0x1003bd09*/
case 'S': /*0x1003bb0f*/
if ( (v42 & 0x830) == 0 ) /*0x1003bb35*/
BYTE1(v42) |= 8u; /*0x1003bb37*/
LABEL_63:
v10 = v41; /*0x1003bb3b*/
if ( v41 == -1 ) /*0x1003bb41*/
v10 = 0x7FFFFFFF; /*0x1003bb43*/
a3 = (__int64 *)((char *)a3 + 4); /*0x1003bb48*/
v11 = *((char **)a3 - 1); /*0x1003bb5b*/
v40 = v11; /*0x1003bb5e*/
if ( (v42 & 0x810) != 0 ) /*0x1003bb61*/
{
if ( v11 == nullptr ) /*0x1003bb69*/
v40 = (char *)off_1021F134; /*0x1003bb70*/
v12 = v40; /*0x1003bb73*/
v34 = 1; /*0x1003bb76*/
while ( v10 != 0 ) /*0x1003bd9f*/
{
--v10; /*0x1003bd94*/
if ( *(_WORD *)v12 == 0 ) /*0x1003bd99*/
break; /*0x1003bd99*/
v12 += 2; /*0x1003bd9c*/
}
v16 = (v12 - v40) >> 1; /*0x1003bda4*/
}
else
{
if ( v11 == nullptr ) /*0x1003bdad*/
v40 = off_1021F130; /*0x1003bdb4*/
for ( j = v40; v10 != 0; ++j ) /*0x1003bdb7*/
{
--v10; /*0x1003bdbc*/
if ( *j == 0 ) /*0x1003bdc0*/
break; /*0x1003bdc0*/
}
v16 = j - v40; /*0x1003bdc7*/
}
LABEL_158:
v39 = v16; /*0x1003bf2d*/
break;
default:
break; /*0x1003bb0f*/
}
LABEL_159:
if ( v33 != 0 ) /*0x1003bf34*/
goto LABEL_182; /*0x1003bf34*/
v25 = v42; /*0x1003bf3a*/
if ( (v42 & 0x40) != 0 ) /*0x1003bf40*/
{
if ( (v42 & 0x100) != 0 ) /*0x1003bf45*/
{
v37[0] = 45; /*0x1003bf47*/
LABEL_167:
v36 = 1; /*0x1003bf61*/
goto LABEL_168; /*0x1003bf61*/
}
if ( (v42 & 1) != 0 ) /*0x1003bf50*/
{
v37[0] = 43; /*0x1003bf52*/
goto LABEL_167; /*0x1003bf56*/
}
if ( (v42 & 2) != 0 ) /*0x1003bf5b*/
{
v37[0] = 32; /*0x1003bf5d*/
goto LABEL_167; /*0x1003bf5d*/
}
}
LABEL_168:
v26 = v35 - v36 - v39; /*0x1003bf68*/
if ( (v42 & 0xC) == 0 ) /*0x1003bf74*/
write_multi_char(result: &v38, a2: 32, a3: v35 - v36 - v39, File); /*0x1003bf82*/
write_string(result: &v38, a2: v37, a3: (int)File, a4: v36); /*0x1003bf99*/
if ( (v25 & 8) != 0 && (v25 & 4) == 0 ) /*0x1003bfa7*/
write_multi_char(result: &v38, a2: 48, a3: v26, File); /*0x1003bfb0*/
if ( v34 != 0 && v39 > 0 ) /*0x1003bfc2*/
{
v27 = (wchar_t *)v40; /*0x1003bfc7*/
v30 = v39; /*0x1003bfca*/
do /*0x1003c004*/
{
--v30; /*0x1003bfcd*/
v28 = wctomb(MbCh, WCh: *v27++); /*0x1003bfdd*/
if ( v28 <= 0 ) /*0x1003bfe8*/
break; /*0x1003bfe8*/
write_string(result: &v38, a2: MbCh, a3: (int)File, a4: v28); /*0x1003bffa*/
}
while ( v30 != 0 ); /*0x1003c004*/
}
else
{
write_string(result: &v38, a2: v40, a3: (int)File, a4: v39); /*0x1003c011*/
}
if ( (v42 & 4) != 0 ) /*0x1003c01b*/
write_multi_char(result: &v38, a2: 32, a3: v26, File); /*0x1003c029*/
LABEL_182:
v5 = v47; /*0x1003c044*/
v3 = *v47; /*0x1003c04a*/
if ( *v47 == 0 ) /*0x1003c04e*/
return v38; /*0x1003c04e*/
v4 = v31; /*0x1003b8d0*/
break; /*0x1003b8d0*/
default:
goto LABEL_182;
}
}
}
return v38; /*0x1003c056*/
}
