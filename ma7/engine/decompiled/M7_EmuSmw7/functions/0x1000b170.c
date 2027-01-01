// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1000B170
// address: 0x1000b170
// end: 0x1000b5b1
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1000B170@<eax>(char *a1@<eax>, int a2@<edx>, int a3@<ecx>, unsigned __int8 *a4)
{
int v4; // ebp
int v5; // edi
int result; // eax
_BYTE *v7; // ebx
int v8; // edx
unsigned __int8 v9; // al
unsigned __int8 v10; // cl
unsigned __int8 v11; // cl
int v12; // eax
unsigned int v13; // edx
unsigned int v14; // edi
int v15; // ebp
int v16; // ebx
unsigned __int8 v17; // cl
__int16 v18; // si
__int16 v19; // ax
unsigned __int8 v20; // cl
_BYTE *v21; // eax
int v22; // ecx
int v23; // esi
unsigned __int8 v24; // dl
int v25; // esi
int v26; // [esp+10h] [ebp-2Ch] BYREF
int v27; // [esp+14h] [ebp-28h]
char v28; // [esp+18h] [ebp-24h] BYREF
unsigned __int8 v29; // [esp+19h] [ebp-23h]
int v30; // [esp+1Ch] [ebp-20h]
int v31; // [esp+20h] [ebp-1Ch] BYREF
_BYTE *v32; // [esp+24h] [ebp-18h]
int v33; // [esp+28h] [ebp-14h]
__int16 v34; // [esp+2Ch] [ebp-10h] BYREF
unsigned __int8 v35; // [esp+2Eh] [ebp-Eh]
unsigned __int8 v36; // [esp+2Fh] [ebp-Dh]
_BYTE *v37; // [esp+30h] [ebp-Ch]
int v38; // [esp+34h] [ebp-8h]
int v39; // [esp+38h] [ebp-4h]

v4 = dword_102957B8[4 * a3 + a3 + a2]; /*0x1000b184*/
v5 = (unsigned __int8)a1; /*0x1000b18b*/
v26 = 0; /*0x1000b196*/
v28 = 0; /*0x1000b19a*/
v29 = 0; /*0x1000b19e*/
v30 = 0; /*0x1000b1a2*/
v31 = 0; /*0x1000b1a6*/
v32 = nullptr; /*0x1000b1aa*/
v33 = 0; /*0x1000b1ae*/
if ( (unsigned int)a1 > 0x1000A ) /*0x1000b1b2*/
{
if ( (unsigned int)a1 > 0x11110032 ) /*0x1000b3fd*/
{
switch ( (unsigned int)a1 ) /*0x1000b4bb*/
{
case 0x11110033u: /*0x1000b4bb*/
v24 = a4[1]; /*0x1000b511*/
v28 = *a4; /*0x1000b51c*/
v29 = v24; /*0x1000b520*/
result = sub_10023610(a1: v4, a2: (unsigned __int8)a1, a3: 0, a4: (int)&v28); /*0x1000b524*/
if ( result >= 0 ) /*0x1000b52e*/
result = v30; /*0x1000b534*/
break; /*0x1000b53f*/
case 0x11110034u: /*0x1000b4bb*/
v25 = *(_DWORD *)a4; /*0x1000b540*/
if ( *(int *)a4 < -1 || v25 == 0 || v25 > 255 ) /*0x1000b559*/
return -2; /*0x1000b559*/
if ( v25 == -1 ) /*0x1000b562*/
v25 = 0; /*0x1000b564*/
result = sub_10023610(a1: v4, a2: (unsigned __int8)a1, a3: v25, a4: 0); /*0x1000b56a*/
break; /*0x1000b579*/
case 0x11110035u: /*0x1000b4bb*/
v23 = *(_DWORD *)a4; /*0x1000b4dc*/
v26 = v23; /*0x1000b4e0*/
if ( v23 == 0 ) /*0x1000b4e4*/
{
sub_10023610(a1: v4, a2: 5, a3: 0, a4: (int)&v26); /*0x1000b4ef*/
v23 = v26; /*0x1000b4f4*/
}
result = sub_10023610(a1: v4, a2: v5, a3: v23, a4: 0); /*0x1000b4ff*/
break; /*0x1000b50e*/
case 0x11110036u: /*0x1000b4bb*/
result = sub_10023610(a1: v4, a2: 54, a3: *a4 | ((a4[1] | (*((unsigned __int16 *)a4 + 1) << 8)) << 8), a4: 0); /*0x1000b5a1*/
break; /*0x1000b5a1*/
case 0x11110037u: /*0x1000b4bb*/
case 0x11110060u: /*0x1000b4bb*/
case 0x11110061u: /*0x1000b4bb*/
case 0x11110063u: /*0x1000b4bb*/
case 0x11110065u: /*0x1000b4bb*/
case 0x11110067u: /*0x1000b4bb*/
case 0x11110069u: /*0x1000b4bb*/
return sub_10023610(a1: v4, a2: (unsigned __int8)a1, a3: 0, (int)a4);
case 0x11110038u: /*0x1000b4bb*/
case 0x11110062u: /*0x1000b4bb*/
case 0x11110064u: /*0x1000b4bb*/
case 0x11110066u: /*0x1000b4bb*/
case 0x11110068u: /*0x1000b4bb*/
return sub_10023610(a1: v4, a2: (unsigned __int8)a1, a3: *(_DWORD *)a4, a4: 0);
case 0x11110050u: /*0x1000b4bb*/
case 0x11110070u: /*0x1000b4bb*/
case 0x11110071u: /*0x1000b4bb*/
case 0x11110072u: /*0x1000b4bb*/
case 0x11110073u: /*0x1000b4bb*/
case 0x11110074u: /*0x1000b4bb*/
case 0x11110075u: /*0x1000b4bb*/
case 0x11110076u: /*0x1000b4bb*/
case 0x11110077u: /*0x1000b4bb*/
case 0x11110078u: /*0x1000b4bb*/
return -2;
default:
return -1;
}
return result; /*0x1000b5a1*/
}
if ( a1 != (char *)286326834 ) /*0x1000b403*/
{
if ( (unsigned int)a1 > 0x11110028 ) /*0x1000b40a*/
{
switch ( (unsigned int)a1 ) /*0x1000b49f*/
{
case 0x11110029u: /*0x1000b49f*/
case 0x1111002Cu: /*0x1000b49f*/
case 0x1111002Eu: /*0x1000b49f*/
case 0x11110030u: /*0x1000b49f*/
return sub_10023610(a1: v4, a2: (unsigned __int8)a1, a3: *(_DWORD *)a4, a4: 0);
case 0x1111002Au: /*0x1000b49f*/
case 0x1111002Du: /*0x1000b49f*/
case 0x1111002Fu: /*0x1000b49f*/
case 0x11110031u: /*0x1000b49f*/
return sub_10023610(a1: v4, a2: (unsigned __int8)a1, a3: 0, (int)a4);
case 0x1111002Bu: /*0x1000b49f*/
goto LABEL_62;
}
}
if ( a1 != (char *)286326824 ) /*0x1000b40c*/
{
if ( (unsigned int)a1 > 0x11110023 ) /*0x1000b413*/
{
switch ( (unsigned int)a1 ) /*0x1000b483*/
{
case 0x11110024u: /*0x1000b483*/
case 0x11110025u: /*0x1000b483*/
case 0x11110026u: /*0x1000b483*/
return sub_10023610(a1: v4, a2: (unsigned __int8)a1, a3: 0, (int)a4);
case 0x11110027u: /*0x1000b483*/
return sub_10023610(a1: v4, a2: (unsigned __int8)a1, a3: *(_DWORD *)a4, a4: 0);
}
}
if ( a1 == (char *)286326819 ) /*0x1000b415*/
return sub_10023610(a1: v4, a2: (unsigned __int8)a1, a3: *(_DWORD *)a4, a4: 0); /*0x1000b415*/
if ( (unsigned int)a1 > 0x11110021 ) /*0x1000b420*/
return sub_10023610(a1: v4, a2: (unsigned __int8)a1, a3: 0, (int)a4); /*0x1000b420*/
if ( a1 == (char *)286326817 ) /*0x1000b422*/
return sub_10023610(a1: v4, a2: (unsigned __int8)a1, a3: *(_DWORD *)a4, a4: 0); /*0x1000b4db*/
if ( a1 != (char *)65547 ) /*0x1000b42d*/
{
if ( a1 == (char *)&loc_10100004 + 1 ) /*0x1000b434*/
{
LABEL_62:
sub_10023610(a1: v4, a2: (unsigned __int8)a1, a3: 0, a4: (int)&v26); /*0x1000b43a*/
return v26; /*0x1000b455*/
}
return -1; /*0x1000b287*/
}
}
}
return sub_10023610(a1: v4, a2: (unsigned __int8)a1, a3: 0, (int)a4); /*0x1000b474*/
}
if ( a1 != (char *)65546 ) /*0x1000b1b8*/
{
switch ( (unsigned int)a1 ) /*0x1000b1cd*/
{
case 0x80u: /*0x1000b1cd*/
case 0xA4u: /*0x1000b1cd*/
result = sub_10023610(a1: v4, a2: (unsigned __int8)a1, a3: 0, a4: 0); /*0x1000b1d8*/
break; /*0x1000b1e7*/
case 0x81u: /*0x1000b1cd*/
result = sub_10023610(a1: v4, a2: (unsigned __int8)a1, a3: *(_DWORD *)a4 & 0x7FFFFFFF, a4: 0); /*0x1000b1f8*/
break; /*0x1000b207*/
case 0x82u: /*0x1000b1cd*/
case 0x83u: /*0x1000b1cd*/
case 0x84u: /*0x1000b1cd*/
case 0x85u: /*0x1000b1cd*/
case 0x86u: /*0x1000b1cd*/
case 0x87u: /*0x1000b1cd*/
case 0x88u: /*0x1000b1cd*/
case 0x89u: /*0x1000b1cd*/
case 0x8Au: /*0x1000b1cd*/
case 0x8Bu: /*0x1000b1cd*/
case 0x8Cu: /*0x1000b1cd*/
case 0x8Du: /*0x1000b1cd*/
case 0x8Fu: /*0x1000b1cd*/
case 0x91u: /*0x1000b1cd*/
case 0x93u: /*0x1000b1cd*/
case 0x94u: /*0x1000b1cd*/
case 0x95u: /*0x1000b1cd*/
case 0x96u: /*0x1000b1cd*/
case 0x97u: /*0x1000b1cd*/
case 0x98u: /*0x1000b1cd*/
case 0x99u: /*0x1000b1cd*/
case 0x9Au: /*0x1000b1cd*/
case 0x9Bu: /*0x1000b1cd*/
case 0x9Cu: /*0x1000b1cd*/
case 0x9Du: /*0x1000b1cd*/
case 0x9Eu: /*0x1000b1cd*/
case 0x9Fu: /*0x1000b1cd*/
case 0xA1u: /*0x1000b1cd*/
case 0xA2u: /*0x1000b1cd*/
case 0xA3u: /*0x1000b1cd*/
case 0xB0u: /*0x1000b1cd*/
case 0xB2u: /*0x1000b1cd*/
return sub_10023610(a1: v4, a2: (unsigned __int8)a1, a3: 0, (int)a4);
case 0x8Eu: /*0x1000b1cd*/
case 0x90u: /*0x1000b1cd*/
case 0x92u: /*0x1000b1cd*/
case 0xA0u: /*0x1000b1cd*/
return sub_10023610(a1: v4, a2: (unsigned __int8)a1, a3: *(_DWORD *)a4, a4: 0);
default:
return -1;
}
return result; /*0x1000b207*/
}
if ( a3 == 12 ) /*0x1000b20b*/
{
v7 = *((_BYTE **)a4 + 1); /*0x1000b211*/
if ( v7 != nullptr && (v8 = *((_DWORD *)a4 + 2)) != 0 ) /*0x1000b221*/
{
v9 = a4[2]; /*0x1000b227*/
if ( v9 == 83 ) /*0x1000b22c*/
{
v10 = a4[3]; /*0x1000b22e*/
if ( v10 == 84 ) /*0x1000b234*/
{
LABEL_13:
v31 = 0; /*0x1000b242*/
v32 = v7; /*0x1000b24c*/
v33 = v8; /*0x1000b250*/
if ( v9 == 83 && v10 == 84 ) /*0x1000b259*/
result = sub_100274F0(a1: &unk_10767AA8, a2: 1, a3: 8, a4: &v31); /*0x1000b262*/
else
result = sub_100274F0(a1: &unk_10767AA8, a2: 1, a3: 9, a4: &v31); /*0x1000b272*/
if ( result > 0 ) /*0x1000b27c*/
{
if ( (unsigned int)result <= *((_DWORD *)a4 + 2) ) /*0x1000b285*/
return result; /*0x1000b285*/
return -1; /*0x1000b285*/
}
return -21; /*0x1000b321*/
}
}
if ( v9 != 67 ) /*0x1000b238*/
goto LABEL_82; /*0x1000b238*/
v10 = a4[3]; /*0x1000b23a*/
if ( v10 == 82 ) /*0x1000b240*/
goto LABEL_13; /*0x1000b240*/
v11 = a4[3]; /*0x1000b296*/
if ( v11 != 52 ) /*0x1000b29c*/
{
LABEL_82:
if ( v9 != 87 || (v11 = a4[3]) != 55 ) /*0x1000b2ac*/
{
if ( v9 == 76 && (v17 = a4[3]) == 68 || v9 == 86 && (v17 = a4[3]) == 66 || v9 == 75 && (v17 = a4[3]) == 67 ) /*0x1000b344*/
{
v18 = *(_WORD *)a4; /*0x1000b346*/
v38 = *((_DWORD *)a4 + 2); /*0x1000b349*/
v34 = v18; /*0x1000b356*/
v35 = v9; /*0x1000b35b*/
v36 = v17; /*0x1000b35f*/
v37 = v7; /*0x1000b363*/
return sub_10023610(a1: v4, a2: v5, a3: 0, a4: (int)&v34); /*0x1000b376*/
}
return -21; /*0x1000b344*/
}
}
if ( v9 == 67 && v11 == 52 ) /*0x1000b2b5*/
v12 = sub_100274F0(a1: &unk_10767AA8, a2: 0, a3: 0, a4: 0); /*0x1000b2bd*/
else
v12 = sub_100274F0(a1: &unk_10767AA8, a2: 6, a3: 0, a4: 0); /*0x1000b2ca*/
if ( v12 < 0 ) /*0x1000b2d4*/
return -21; /*0x1000b2d4*/
v13 = *((_DWORD *)a4 + 2); /*0x1000b2d6*/
v27 = v12; /*0x1000b2dc*/
if ( v13 >= 4 ) /*0x1000b2e0*/
{
v13 = 4; /*0x1000b2e7*/
result = 4; /*0x1000b2ec*/
}
else
{
result = -1; /*0x1000b2e2*/
}
v14 = 0; /*0x1000b2ee*/
if ( v13 != 0 ) /*0x1000b2f2*/
{
v15 = 0; /*0x1000b2f4*/
do /*0x1000b30b*/
{
v16 = v27 >> v15; /*0x1000b2fc*/
++v14; /*0x1000b301*/
v15 += 8; /*0x1000b302*/
*(_BYTE *)(v14 + *((_DWORD *)a4 + 1) - 1) = v16; /*0x1000b307*/
}
while ( v14 < v13 ); /*0x1000b30b*/
}
}
else
{
CWnd::UnlockRenderTarget(this: (CWnd *)0xC); /*0x1000b377*/
return -2; /*0x1000b37c*/
}
}
else
{
v19 = *(_WORD *)a4; /*0x1000b38c*/
v20 = a4[2]; /*0x1000b38f*/
v36 = a4[3]; /*0x1000b392*/
v34 = v19; /*0x1000b39c*/
v21 = *((_BYTE **)a4 + 1); /*0x1000b3a1*/
v35 = v20; /*0x1000b3a4*/
v22 = *((_DWORD *)a4 + 2); /*0x1000b3a8*/
v37 = v21; /*0x1000b3ad*/
v38 = v22; /*0x1000b3b1*/
result = sub_10023610(a1: v4, a2: v5, a3: 0, a4: (int)&v34); /*0x1000b3b5*/
if ( result == 0 ) /*0x1000b3bf*/
{
if ( v35 == 72 && v36 == 86 && *v37 == 16 ) /*0x1000b3da*/
{
*v37 = 0; /*0x1000b3e4*/
return -21; /*0x1000b3df*/
}
else
{
return v39; /*0x1000b3ec*/
}
}
}
return result; /*0x1000b1e0*/
}
