// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1007D800
// address: 0x1007d800
// end: 0x1007dce6
// pseudocode: provider-specific Hex-Rays C (not original source)

int __fastcall sub_1007D800(int a1, int a2, unsigned int a3, unsigned __int8 *a4)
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

v4 = a4; /*0x1007d80d*/
v5 = (char *)a3; /*0x1007d815*/
v6 = dword_10363A28[4 * a1 + a1 + a2]; /*0x1007d821*/
v7 = (unsigned __int8)a3; /*0x1007d828*/
v8 = a3 == 65546; /*0x1007d82e*/
v9 = a3 <= 0x1000A; /*0x1007d82e*/
a3 = 0; /*0x1007d833*/
v29 = 0; /*0x1007d837*/
v30 = 0; /*0x1007d83b*/
v31 = 0; /*0x1007d83f*/
v32 = 0; /*0x1007d843*/
v33 = nullptr; /*0x1007d847*/
v34 = 0; /*0x1007d84b*/
if ( !v9 ) /*0x1007d84f*/
{
if ( (unsigned int)v5 > 0x11110032 ) /*0x1007daef*/
{
switch ( (unsigned int)v5 ) /*0x1007dbc3*/
{
case 0x11110033u: /*0x1007dbc3*/
v28 = a4[1]; /*0x1007dc2b*/
v29 = *a4; /*0x1007dc36*/
v30 = v28; /*0x1007dc3a*/
result = sub_10095DE0(a1: v6, a2: v7, a3: 0, a4: (int)&v29); /*0x1007dc3e*/
if ( result >= 0 ) /*0x1007dc48*/
return v31; /*0x1007dc4e*/
return result; /*0x1007dc62*/
case 0x11110034u: /*0x1007dbc3*/
v27 = *(_DWORD *)a4; /*0x1007dc63*/
if ( *(int *)a4 < -1 || v27 == 0 || v27 > 255 ) /*0x1007dc7c*/
return -2; /*0x1007dc7c*/
if ( v27 == -1 ) /*0x1007dc85*/
v27 = 0; /*0x1007dc87*/
goto LABEL_70; /*0x1007dc87*/
case 0x11110035u: /*0x1007dbc3*/
v27 = *(_DWORD *)a4; /*0x1007dbed*/
a3 = v27; /*0x1007dbf1*/
if ( v27 == 0 ) /*0x1007dbf5*/
{
sub_10095DE0(a1: v6, a2: 5, a3: 0, a4: (int)&a3); /*0x1007dc00*/
v27 = a3; /*0x1007dc05*/
}
LABEL_70:
result = sub_10095DE0(a1: v6, a2: v7, a3: v27, a4: 0); /*0x1007dc0c*/
break; /*0x1007dc28*/
case 0x11110036u: /*0x1007dbc3*/
result = sub_10095DE0(a1: v6, a2: 54, a3: *a4 | ((a4[1] | (*((unsigned __int16 *)a4 + 1) << 8)) << 8), a4: 0); /*0x1007dccd*/
break; /*0x1007dccd*/
case 0x11110037u: /*0x1007dbc3*/
case 0x11110060u: /*0x1007dbc3*/
case 0x11110061u: /*0x1007dbc3*/
case 0x11110063u: /*0x1007dbc3*/
case 0x11110065u: /*0x1007dbc3*/
case 0x11110067u: /*0x1007dbc3*/
case 0x11110069u: /*0x1007dbc3*/
return sub_10095DE0(a1: v6, a2: v7, a3: 0, (int)a4);
case 0x11110038u: /*0x1007dbc3*/
case 0x11110062u: /*0x1007dbc3*/
case 0x11110064u: /*0x1007dbc3*/
case 0x11110066u: /*0x1007dbc3*/
case 0x11110068u: /*0x1007dbc3*/
return sub_10095DE0(a1: v6, a2: v7, a3: *(_DWORD *)a4, a4: 0);
case 0x11110050u: /*0x1007dbc3*/
case 0x11110070u: /*0x1007dbc3*/
case 0x11110071u: /*0x1007dbc3*/
case 0x11110072u: /*0x1007dbc3*/
case 0x11110073u: /*0x1007dbc3*/
case 0x11110074u: /*0x1007dbc3*/
case 0x11110075u: /*0x1007dbc3*/
case 0x11110076u: /*0x1007dbc3*/
case 0x11110077u: /*0x1007dbc3*/
case 0x11110078u: /*0x1007dbc3*/
return -2;
default:
return -1;
}
return result; /*0x1007dccd*/
}
if ( v5 != (char *)286326834 ) /*0x1007daf5*/
{
if ( (unsigned int)v5 > 0x11110028 ) /*0x1007dafc*/
{
switch ( (unsigned int)v5 ) /*0x1007dba7*/
{
case 0x11110029u: /*0x1007dba7*/
case 0x1111002Cu: /*0x1007dba7*/
case 0x1111002Eu: /*0x1007dba7*/
case 0x11110030u: /*0x1007dba7*/
return sub_10095DE0(a1: v6, a2: v7, a3: *(_DWORD *)a4, a4: 0);
case 0x1111002Au: /*0x1007dba7*/
case 0x1111002Du: /*0x1007dba7*/
case 0x1111002Fu: /*0x1007dba7*/
case 0x11110031u: /*0x1007dba7*/
return sub_10095DE0(a1: v6, a2: v7, a3: 0, (int)a4);
case 0x1111002Bu: /*0x1007dba7*/
goto LABEL_62;
}
}
if ( v5 != (char *)286326824 ) /*0x1007db02*/
{
if ( (unsigned int)v5 > 0x11110023 ) /*0x1007db09*/
{
switch ( (unsigned int)v5 ) /*0x1007db8b*/
{
case 0x11110024u: /*0x1007db8b*/
case 0x11110025u: /*0x1007db8b*/
case 0x11110026u: /*0x1007db8b*/
return sub_10095DE0(a1: v6, a2: v7, a3: 0, (int)a4);
case 0x11110027u: /*0x1007db8b*/
return sub_10095DE0(a1: v6, a2: v7, a3: *(_DWORD *)a4, a4: 0);
}
}
if ( v5 == (char *)286326819 ) /*0x1007db0b*/
return sub_10095DE0(a1: v6, a2: v7, a3: *(_DWORD *)a4, a4: 0); /*0x1007db0b*/
if ( (unsigned int)v5 > 0x11110021 ) /*0x1007db16*/
return sub_10095DE0(a1: v6, a2: v7, a3: 0, (int)a4); /*0x1007db16*/
if ( v5 == (char *)286326817 ) /*0x1007db18*/
return sub_10095DE0(a1: v6, a2: v7, a3: *(_DWORD *)a4, a4: 0); /*0x1007dbec*/
if ( v5 != (char *)65547 ) /*0x1007db23*/
{
if ( v5 == (char *)&loc_10100004 + 1 ) /*0x1007db2a*/
{
LABEL_62:
sub_10095DE0(a1: v6, a2: v7, a3: 0, a4: (int)&a3); /*0x1007db30*/
return a3; /*0x1007db54*/
}
return -1; /*0x1007d936*/
}
}
}
return sub_10095DE0(a1: v6, a2: v7, a3: 0, (int)a4); /*0x1007db7c*/
}
if ( !v8 ) /*0x1007d855*/
{
switch ( (unsigned int)v5 ) /*0x1007d86a*/
{
case 0x80u: /*0x1007d86a*/
case 0xA4u: /*0x1007d86a*/
result = sub_10095DE0(a1: v6, a2: v7, a3: 0, a4: 0); /*0x1007d875*/
break; /*0x1007d88d*/
case 0x81u: /*0x1007d86a*/
result = sub_10095DE0(a1: v6, a2: v7, a3: *(_DWORD *)a4 & 0x7FFFFFFF, a4: 0); /*0x1007d89e*/
break; /*0x1007d8b6*/
case 0x82u: /*0x1007d86a*/
case 0x83u: /*0x1007d86a*/
case 0x84u: /*0x1007d86a*/
case 0x85u: /*0x1007d86a*/
case 0x86u: /*0x1007d86a*/
case 0x87u: /*0x1007d86a*/
case 0x88u: /*0x1007d86a*/
case 0x89u: /*0x1007d86a*/
case 0x8Au: /*0x1007d86a*/
case 0x8Bu: /*0x1007d86a*/
case 0x8Cu: /*0x1007d86a*/
case 0x8Du: /*0x1007d86a*/
case 0x8Fu: /*0x1007d86a*/
case 0x91u: /*0x1007d86a*/
case 0x93u: /*0x1007d86a*/
case 0x94u: /*0x1007d86a*/
case 0x95u: /*0x1007d86a*/
case 0x96u: /*0x1007d86a*/
case 0x97u: /*0x1007d86a*/
case 0x98u: /*0x1007d86a*/
case 0x99u: /*0x1007d86a*/
case 0x9Au: /*0x1007d86a*/
case 0x9Bu: /*0x1007d86a*/
case 0x9Cu: /*0x1007d86a*/
case 0x9Du: /*0x1007d86a*/
case 0x9Eu: /*0x1007d86a*/
case 0x9Fu: /*0x1007d86a*/
case 0xA1u: /*0x1007d86a*/
case 0xA2u: /*0x1007d86a*/
case 0xA3u: /*0x1007d86a*/
case 0xB0u: /*0x1007d86a*/
case 0xB2u: /*0x1007d86a*/
return sub_10095DE0(a1: v6, a2: v7, a3: 0, (int)a4);
case 0x8Eu: /*0x1007d86a*/
case 0x90u: /*0x1007d86a*/
case 0x92u: /*0x1007d86a*/
case 0xA0u: /*0x1007d86a*/
return sub_10095DE0(a1: v6, a2: v7, a3: *(_DWORD *)a4, a4: 0);
default:
return -1;
}
return result; /*0x1007d8b6*/
}
if ( a1 == 12 ) /*0x1007d8ba*/
{
v11 = *((_BYTE **)a4 + 1); /*0x1007d8c0*/
if ( v11 != nullptr && (v12 = *((_DWORD *)a4 + 2)) != 0 ) /*0x1007d8d0*/
{
v13 = a4[2]; /*0x1007d8d6*/
if ( v13 == 83 ) /*0x1007d8db*/
{
v14 = a4[3]; /*0x1007d8dd*/
if ( v14 == 84 ) /*0x1007d8e3*/
{
LABEL_13:
v32 = 0; /*0x1007d8f1*/
v33 = v11; /*0x1007d8fb*/
v34 = v12; /*0x1007d8ff*/
if ( v13 == 83 && v14 == 84 ) /*0x1007d908*/
result = sub_10099D30(a1: &unk_1076FD80, a2: 1, a3: 8, a4: &v32); /*0x1007d911*/
else
result = sub_10099D30(a1: &unk_1076FD80, a2: 1, a3: 9, a4: &v32); /*0x1007d921*/
if ( result > 0 ) /*0x1007d92b*/
{
if ( (unsigned int)result <= *((_DWORD *)v4 + 2) ) /*0x1007d934*/
return result; /*0x1007d934*/
return -1; /*0x1007d934*/
}
return -21; /*0x1007d9ef*/
}
}
if ( v13 != 67 ) /*0x1007d8e7*/
goto LABEL_82; /*0x1007d8e7*/
v14 = a4[3]; /*0x1007d8e9*/
if ( v14 == 82 ) /*0x1007d8ef*/
goto LABEL_13; /*0x1007d8ef*/
v15 = a4[3]; /*0x1007d94e*/
if ( v15 != 52 ) /*0x1007d954*/
{
LABEL_82:
if ( v13 != 87 || (v15 = a4[3]) != 55 ) /*0x1007d964*/
{
if ( v13 == 76 && (v21 = a4[3]) == 68 || v13 == 86 && (v21 = a4[3]) == 66 || v13 == 75 && (v21 = a4[3]) == 67 ) /*0x1007da12*/
{
v22 = *(_WORD *)a4; /*0x1007da14*/
v40 = *((_DWORD *)a4 + 2); /*0x1007da17*/
v36 = v22; /*0x1007da24*/
v37 = v13; /*0x1007da29*/
v38 = v21; /*0x1007da2d*/
v39 = v11; /*0x1007da31*/
return sub_10095DE0(a1: v6, a2: v7, a3: 0, a4: (int)&v36); /*0x1007da4d*/
}
return -21; /*0x1007da12*/
}
}
if ( v13 == 67 && v15 == 52 ) /*0x1007d971*/
v16 = sub_10099D30(a1: &unk_1076FD80, a2: 0, a3: 0, a4: 0); /*0x1007d979*/
else
v16 = sub_10099D30(a1: &unk_1076FD80, a2: 6, a3: 0, a4: 0); /*0x1007d986*/
if ( v16 < 0 ) /*0x1007d990*/
return -21; /*0x1007d990*/
v17 = *((_DWORD *)v4 + 2); /*0x1007d992*/
v35 = v16; /*0x1007d998*/
if ( v17 >= 4 ) /*0x1007d99c*/
{
v17 = 4; /*0x1007d9a3*/
result = 4; /*0x1007d9a8*/
}
else
{
result = -1; /*0x1007d99e*/
}
v18 = 0; /*0x1007d9aa*/
if ( v17 != 0 ) /*0x1007d9ae*/
{
v19 = 0; /*0x1007d9b0*/
do /*0x1007d9c7*/
{
v20 = v35 >> v19; /*0x1007d9b8*/
++v18; /*0x1007d9bd*/
v19 += 8; /*0x1007d9be*/
*(_BYTE *)(v18 + *((_DWORD *)v4 + 1) - 1) = v20; /*0x1007d9c3*/
}
while ( v18 < v17 ); /*0x1007d9c7*/
}
}
else
{
CWnd::UnlockRenderTarget(this: (CWnd *)0xC); /*0x1007da4e*/
return -2; /*0x1007da53*/
}
}
else
{
v23 = *(_WORD *)a4; /*0x1007da6c*/
v24 = a4[2]; /*0x1007da6f*/
v38 = a4[3]; /*0x1007da72*/
v36 = v23; /*0x1007da7c*/
v25 = *((_BYTE **)a4 + 1); /*0x1007da81*/
v37 = v24; /*0x1007da84*/
v26 = *((_DWORD *)a4 + 2); /*0x1007da88*/
v39 = v25; /*0x1007da8d*/
v40 = v26; /*0x1007da91*/
result = sub_10095DE0(a1: v6, a2: v7, a3: 0, a4: (int)&v36); /*0x1007da95*/
if ( result == 0 ) /*0x1007da9f*/
{
if ( v37 == 72 && v38 == 86 && *v39 == 16 ) /*0x1007daba*/
{
*v39 = 0; /*0x1007dac4*/
return -21; /*0x1007dabf*/
}
else
{
return v41; /*0x1007dad5*/
}
}
}
return result; /*0x1007d87d*/
}
