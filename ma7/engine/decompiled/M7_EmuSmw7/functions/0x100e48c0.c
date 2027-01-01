// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100E48C0
// address: 0x100e48c0
// end: 0x100e4da6
// pseudocode: provider-specific Hex-Rays C (not original source)

int __fastcall sub_100E48C0(int a1, int a2, unsigned int a3, unsigned __int8 *a4)
{
unsigned __int8 *v4; // esi
char *v5; // eax
int v6; // ebp
int v7; // edi
bool v8; // zf
bool v9; // cc
int result; // eax
_BYTE *v11; // ebx
int v12; // edx
unsigned __int8 v13; // al
unsigned __int8 v14; // cl
unsigned __int8 v15; // cl
int v16; // eax
unsigned int v17; // edx
unsigned int v18; // edi
int v19; // ebp
int v20; // ebx
unsigned __int8 v21; // cl
__int16 v22; // si
__int16 v23; // ax
unsigned __int8 v24; // cl
_BYTE *v25; // eax
int v26; // ecx
int v27; // esi
unsigned __int8 v28; // dl
unsigned __int8 v29; // [esp+10h] [ebp-2Ch] BYREF
unsigned __int8 v30; // [esp+11h] [ebp-2Bh]
int v31; // [esp+14h] [ebp-28h]
int v32; // [esp+18h] [ebp-24h] BYREF
_BYTE *v33; // [esp+1Ch] [ebp-20h]
int v34; // [esp+20h] [ebp-1Ch]
int v35; // [esp+24h] [ebp-18h]
__int16 v36; // [esp+28h] [ebp-14h] BYREF
unsigned __int8 v37; // [esp+2Ah] [ebp-12h]
unsigned __int8 v38; // [esp+2Bh] [ebp-11h]
_BYTE *v39; // [esp+2Ch] [ebp-10h]
int v40; // [esp+30h] [ebp-Ch]
int v41; // [esp+34h] [ebp-8h]

v4 = a4; /*0x100e48cd*/
v5 = (char *)a3; /*0x100e48d5*/
v6 = dword_104305F0[4 * a1 + a1 + a2]; /*0x100e48e1*/
v7 = (unsigned __int8)a3; /*0x100e48e8*/
v8 = a3 == 65546; /*0x100e48ee*/
v9 = a3 <= 0x1000A; /*0x100e48ee*/
a3 = 0; /*0x100e48f3*/
v29 = 0; /*0x100e48f7*/
v30 = 0; /*0x100e48fb*/
v31 = 0; /*0x100e48ff*/
v32 = 0; /*0x100e4903*/
v33 = nullptr; /*0x100e4907*/
v34 = 0; /*0x100e490b*/
if ( !v9 ) /*0x100e490f*/
{
if ( (unsigned int)v5 > 0x11110032 ) /*0x100e4baf*/
{
switch ( (unsigned int)v5 ) /*0x100e4c83*/
{
case 0x11110033u: /*0x100e4c83*/
v28 = a4[1]; /*0x100e4ceb*/
v29 = *a4; /*0x100e4cf6*/
v30 = v28; /*0x100e4cfa*/
result = sub_100FD080(a1: v6, a2: v7, a3: 0, a4: (int)&v29); /*0x100e4cfe*/
if ( result >= 0 ) /*0x100e4d08*/
return v31; /*0x100e4d0e*/
return result; /*0x100e4d22*/
case 0x11110034u: /*0x100e4c83*/
v27 = *(_DWORD *)a4; /*0x100e4d23*/
if ( *(int *)a4 < -1 || v27 == 0 || v27 > 255 ) /*0x100e4d3c*/
return -2; /*0x100e4d3c*/
if ( v27 == -1 ) /*0x100e4d45*/
v27 = 0; /*0x100e4d47*/
goto LABEL_70; /*0x100e4d47*/
case 0x11110035u: /*0x100e4c83*/
v27 = *(_DWORD *)a4; /*0x100e4cad*/
a3 = v27; /*0x100e4cb1*/
if ( v27 == 0 ) /*0x100e4cb5*/
{
sub_100FD080(a1: v6, a2: 5, a3: 0, a4: (int)&a3); /*0x100e4cc0*/
v27 = a3; /*0x100e4cc5*/
}
LABEL_70:
result = sub_100FD080(a1: v6, a2: v7, a3: v27, a4: 0); /*0x100e4ccc*/
break; /*0x100e4ce8*/
case 0x11110036u: /*0x100e4c83*/
result = sub_100FD080(a1: v6, a2: 54, a3: *a4 | ((a4[1] | (*((unsigned __int16 *)a4 + 1) << 8)) << 8), a4: 0); /*0x100e4d8d*/
break; /*0x100e4d8d*/
case 0x11110037u: /*0x100e4c83*/
case 0x11110060u: /*0x100e4c83*/
case 0x11110061u: /*0x100e4c83*/
case 0x11110063u: /*0x100e4c83*/
case 0x11110065u: /*0x100e4c83*/
case 0x11110067u: /*0x100e4c83*/
case 0x11110069u: /*0x100e4c83*/
return sub_100FD080(a1: v6, a2: v7, a3: 0, (int)a4);
case 0x11110038u: /*0x100e4c83*/
case 0x11110062u: /*0x100e4c83*/
case 0x11110064u: /*0x100e4c83*/
case 0x11110066u: /*0x100e4c83*/
case 0x11110068u: /*0x100e4c83*/
return sub_100FD080(a1: v6, a2: v7, a3: *(_DWORD *)a4, a4: 0);
case 0x11110050u: /*0x100e4c83*/
case 0x11110070u: /*0x100e4c83*/
case 0x11110071u: /*0x100e4c83*/
case 0x11110072u: /*0x100e4c83*/
case 0x11110073u: /*0x100e4c83*/
case 0x11110074u: /*0x100e4c83*/
case 0x11110075u: /*0x100e4c83*/
case 0x11110076u: /*0x100e4c83*/
case 0x11110077u: /*0x100e4c83*/
case 0x11110078u: /*0x100e4c83*/
return -2;
default:
return -1;
}
return result; /*0x100e4d8d*/
}
if ( v5 != (char *)286326834 ) /*0x100e4bb5*/
{
if ( (unsigned int)v5 > 0x11110028 ) /*0x100e4bbc*/
{
switch ( (unsigned int)v5 ) /*0x100e4c67*/
{
case 0x11110029u: /*0x100e4c67*/
case 0x1111002Cu: /*0x100e4c67*/
case 0x1111002Eu: /*0x100e4c67*/
case 0x11110030u: /*0x100e4c67*/
return sub_100FD080(a1: v6, a2: v7, a3: *(_DWORD *)a4, a4: 0);
case 0x1111002Au: /*0x100e4c67*/
case 0x1111002Du: /*0x100e4c67*/
case 0x1111002Fu: /*0x100e4c67*/
case 0x11110031u: /*0x100e4c67*/
return sub_100FD080(a1: v6, a2: v7, a3: 0, (int)a4);
case 0x1111002Bu: /*0x100e4c67*/
goto LABEL_62;
}
}
if ( v5 != (char *)286326824 ) /*0x100e4bc2*/
{
if ( (unsigned int)v5 > 0x11110023 ) /*0x100e4bc9*/
{
switch ( (unsigned int)v5 ) /*0x100e4c4b*/
{
case 0x11110024u: /*0x100e4c4b*/
case 0x11110025u: /*0x100e4c4b*/
case 0x11110026u: /*0x100e4c4b*/
return sub_100FD080(a1: v6, a2: v7, a3: 0, (int)a4);
case 0x11110027u: /*0x100e4c4b*/
return sub_100FD080(a1: v6, a2: v7, a3: *(_DWORD *)a4, a4: 0);
}
}
if ( v5 == (char *)286326819 ) /*0x100e4bcb*/
return sub_100FD080(a1: v6, a2: v7, a3: *(_DWORD *)a4, a4: 0); /*0x100e4bcb*/
if ( (unsigned int)v5 > 0x11110021 ) /*0x100e4bd6*/
return sub_100FD080(a1: v6, a2: v7, a3: 0, (int)a4); /*0x100e4bd6*/
if ( v5 == (char *)286326817 ) /*0x100e4bd8*/
return sub_100FD080(a1: v6, a2: v7, a3: *(_DWORD *)a4, a4: 0); /*0x100e4cac*/
if ( v5 != (char *)65547 ) /*0x100e4be3*/
{
if ( v5 == (char *)&loc_10100004 + 1 ) /*0x100e4bea*/
{
LABEL_62:
sub_100FD080(a1: v6, a2: v7, a3: 0, a4: (int)&a3); /*0x100e4bf0*/
return a3; /*0x100e4c14*/
}
return -1; /*0x100e49f6*/
}
}
}
return sub_100FD080(a1: v6, a2: v7, a3: 0, (int)a4); /*0x100e4c3c*/
}
if ( !v8 ) /*0x100e4915*/
{
switch ( (unsigned int)v5 ) /*0x100e492a*/
{
case 0x80u: /*0x100e492a*/
case 0xA4u: /*0x100e492a*/
result = sub_100FD080(a1: v6, a2: v7, a3: 0, a4: 0); /*0x100e4935*/
break; /*0x100e494d*/
case 0x81u: /*0x100e492a*/
result = sub_100FD080(a1: v6, a2: v7, a3: *(_DWORD *)a4 & 0x7FFFFFFF, a4: 0); /*0x100e495e*/
break; /*0x100e4976*/
case 0x82u: /*0x100e492a*/
case 0x83u: /*0x100e492a*/
case 0x84u: /*0x100e492a*/
case 0x85u: /*0x100e492a*/
case 0x86u: /*0x100e492a*/
case 0x87u: /*0x100e492a*/
case 0x88u: /*0x100e492a*/
case 0x89u: /*0x100e492a*/
case 0x8Au: /*0x100e492a*/
case 0x8Bu: /*0x100e492a*/
case 0x8Cu: /*0x100e492a*/
case 0x8Du: /*0x100e492a*/
case 0x8Fu: /*0x100e492a*/
case 0x91u: /*0x100e492a*/
case 0x93u: /*0x100e492a*/
case 0x94u: /*0x100e492a*/
case 0x95u: /*0x100e492a*/
case 0x96u: /*0x100e492a*/
case 0x97u: /*0x100e492a*/
case 0x98u: /*0x100e492a*/
case 0x99u: /*0x100e492a*/
case 0x9Au: /*0x100e492a*/
case 0x9Bu: /*0x100e492a*/
case 0x9Cu: /*0x100e492a*/
case 0x9Du: /*0x100e492a*/
case 0x9Eu: /*0x100e492a*/
case 0x9Fu: /*0x100e492a*/
case 0xA1u: /*0x100e492a*/
case 0xA2u: /*0x100e492a*/
case 0xA3u: /*0x100e492a*/
case 0xB0u: /*0x100e492a*/
case 0xB2u: /*0x100e492a*/
return sub_100FD080(a1: v6, a2: v7, a3: 0, (int)a4);
case 0x8Eu: /*0x100e492a*/
case 0x90u: /*0x100e492a*/
case 0x92u: /*0x100e492a*/
case 0xA0u: /*0x100e492a*/
return sub_100FD080(a1: v6, a2: v7, a3: *(_DWORD *)a4, a4: 0);
default:
return -1;
}
return result; /*0x100e4976*/
}
if ( a1 == 12 ) /*0x100e497a*/
{
v11 = *((_BYTE **)a4 + 1); /*0x100e4980*/
if ( v11 != nullptr && (v12 = *((_DWORD *)a4 + 2)) != 0 ) /*0x100e4990*/
{
v13 = a4[2]; /*0x100e4996*/
if ( v13 == 83 ) /*0x100e499b*/
{
v14 = a4[3]; /*0x100e499d*/
if ( v14 == 84 ) /*0x100e49a3*/
{
LABEL_13:
v32 = 0; /*0x100e49b1*/
v33 = v11; /*0x100e49bb*/
v34 = v12; /*0x100e49bf*/
if ( v13 == 83 && v14 == 84 ) /*0x100e49c8*/
result = sub_10100FD0(a1: &unk_10778058, a2: 1, a3: 8, a4: &v32); /*0x100e49d1*/
else
result = sub_10100FD0(a1: &unk_10778058, a2: 1, a3: 9, a4: &v32); /*0x100e49e1*/
if ( result > 0 ) /*0x100e49eb*/
{
if ( (unsigned int)result <= *((_DWORD *)v4 + 2) ) /*0x100e49f4*/
return result; /*0x100e49f4*/
return -1; /*0x100e49f4*/
}
return -21; /*0x100e4aaf*/
}
}
if ( v13 != 67 ) /*0x100e49a7*/
goto LABEL_82; /*0x100e49a7*/
v14 = a4[3]; /*0x100e49a9*/
if ( v14 == 82 ) /*0x100e49af*/
goto LABEL_13; /*0x100e49af*/
v15 = a4[3]; /*0x100e4a0e*/
if ( v15 != 52 ) /*0x100e4a14*/
{
LABEL_82:
if ( v13 != 87 || (v15 = a4[3]) != 55 ) /*0x100e4a24*/
{
if ( v13 == 76 && (v21 = a4[3]) == 68 || v13 == 86 && (v21 = a4[3]) == 66 || v13 == 75 && (v21 = a4[3]) == 67 ) /*0x100e4ad2*/
{
v22 = *(_WORD *)a4; /*0x100e4ad4*/
v40 = *((_DWORD *)a4 + 2); /*0x100e4ad7*/
v36 = v22; /*0x100e4ae4*/
v37 = v13; /*0x100e4ae9*/
v38 = v21; /*0x100e4aed*/
v39 = v11; /*0x100e4af1*/
return sub_100FD080(a1: v6, a2: v7, a3: 0, a4: (int)&v36); /*0x100e4b0d*/
}
return -21; /*0x100e4ad2*/
}
}
if ( v13 == 67 && v15 == 52 ) /*0x100e4a31*/
v16 = sub_10100FD0(a1: &unk_10778058, a2: 0, a3: 0, a4: 0); /*0x100e4a39*/
else
v16 = sub_10100FD0(a1: &unk_10778058, a2: 6, a3: 0, a4: 0); /*0x100e4a46*/
if ( v16 < 0 ) /*0x100e4a50*/
return -21; /*0x100e4a50*/
v17 = *((_DWORD *)v4 + 2); /*0x100e4a52*/
v35 = v16; /*0x100e4a58*/
if ( v17 >= 4 ) /*0x100e4a5c*/
{
v17 = 4; /*0x100e4a63*/
result = 4; /*0x100e4a68*/
}
else
{
result = -1; /*0x100e4a5e*/
}
v18 = 0; /*0x100e4a6a*/
if ( v17 != 0 ) /*0x100e4a6e*/
{
v19 = 0; /*0x100e4a70*/
do /*0x100e4a87*/
{
v20 = v35 >> v19; /*0x100e4a78*/
++v18; /*0x100e4a7d*/
v19 += 8; /*0x100e4a7e*/
*(_BYTE *)(v18 + *((_DWORD *)v4 + 1) - 1) = v20; /*0x100e4a83*/
}
while ( v18 < v17 ); /*0x100e4a87*/
}
}
else
{
CWnd::UnlockRenderTarget(this: (CWnd *)0xC); /*0x100e4b0e*/
return -2; /*0x100e4b13*/
}
}
else
{
v23 = *(_WORD *)a4; /*0x100e4b2c*/
v24 = a4[2]; /*0x100e4b2f*/
v38 = a4[3]; /*0x100e4b32*/
v36 = v23; /*0x100e4b3c*/
v25 = *((_BYTE **)a4 + 1); /*0x100e4b41*/
v37 = v24; /*0x100e4b44*/
v26 = *((_DWORD *)a4 + 2); /*0x100e4b48*/
v39 = v25; /*0x100e4b4d*/
v40 = v26; /*0x100e4b51*/
result = sub_100FD080(a1: v6, a2: v7, a3: 0, a4: (int)&v36); /*0x100e4b55*/
if ( result == 0 ) /*0x100e4b5f*/
{
if ( v37 == 72 && v38 == 86 && *v39 == 16 ) /*0x100e4b7a*/
{
*v39 = 0; /*0x100e4b84*/
return -21; /*0x100e4b7f*/
}
else
{
return v41; /*0x100e4b95*/
}
}
}
return result; /*0x100e493d*/
}
