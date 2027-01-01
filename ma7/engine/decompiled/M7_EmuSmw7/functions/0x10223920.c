// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10223920
// address: 0x10223920
// end: 0x10223e06
// pseudocode: provider-specific Hex-Rays C (not original source)

int __fastcall sub_10223920(int a1, int a2, unsigned int a3, unsigned __int8 *a4)
{
unsigned __int8 *v4; // esi
unsigned int v5; // eax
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

v4 = a4; /*0x1022392d*/
v5 = a3; /*0x10223935*/
v6 = dword_10697DB8[4 * a1 + a1 + a2]; /*0x10223941*/
v7 = (unsigned __int8)a3; /*0x10223948*/
v8 = a3 == 65546; /*0x1022394e*/
v9 = a3 <= 0x1000A; /*0x1022394e*/
a3 = 0; /*0x10223953*/
v29 = 0; /*0x10223957*/
v30 = 0; /*0x1022395b*/
v31 = 0; /*0x1022395f*/
v32 = 0; /*0x10223963*/
v33 = nullptr; /*0x10223967*/
v34 = 0; /*0x1022396b*/
if ( !v9 ) /*0x1022396f*/
{
if ( v5 > 0x11110032 ) /*0x10223c0f*/
{
switch ( v5 ) /*0x10223ce3*/
{
case 0x11110033u: /*0x10223ce3*/
v28 = a4[1]; /*0x10223d4b*/
v29 = *a4; /*0x10223d56*/
v30 = v28; /*0x10223d5a*/
result = sub_1023B630(a1: v6, a2: v7, a3: 0, a4: (int)&v29); /*0x10223d5e*/
if ( result >= 0 ) /*0x10223d68*/
return v31; /*0x10223d6e*/
return result; /*0x10223d82*/
case 0x11110034u: /*0x10223ce3*/
v27 = *(_DWORD *)a4; /*0x10223d83*/
if ( *(int *)a4 < -1 || v27 == 0 || v27 > 255 ) /*0x10223d9c*/
return -2; /*0x10223d9c*/
if ( v27 == -1 ) /*0x10223da5*/
v27 = 0; /*0x10223da7*/
goto LABEL_70; /*0x10223da7*/
case 0x11110035u: /*0x10223ce3*/
v27 = *(_DWORD *)a4; /*0x10223d0d*/
a3 = v27; /*0x10223d11*/
if ( v27 == 0 ) /*0x10223d15*/
{
sub_1023B630(a1: v6, a2: 5, a3: 0, a4: (int)&a3); /*0x10223d20*/
v27 = a3; /*0x10223d25*/
}
LABEL_70:
result = sub_1023B630(a1: v6, a2: v7, a3: v27, a4: 0); /*0x10223d2c*/
break; /*0x10223d48*/
case 0x11110036u: /*0x10223ce3*/
result = sub_1023B630(a1: v6, a2: 54, a3: *a4 | ((a4[1] | (*((unsigned __int16 *)a4 + 1) << 8)) << 8), a4: 0); /*0x10223ded*/
break; /*0x10223ded*/
case 0x11110037u: /*0x10223ce3*/
case 0x11110060u: /*0x10223ce3*/
case 0x11110061u: /*0x10223ce3*/
case 0x11110063u: /*0x10223ce3*/
case 0x11110065u: /*0x10223ce3*/
case 0x11110067u: /*0x10223ce3*/
case 0x11110069u: /*0x10223ce3*/
return sub_1023B630(a1: v6, a2: v7, a3: 0, (int)a4);
case 0x11110038u: /*0x10223ce3*/
case 0x11110062u: /*0x10223ce3*/
case 0x11110064u: /*0x10223ce3*/
case 0x11110066u: /*0x10223ce3*/
case 0x11110068u: /*0x10223ce3*/
return sub_1023B630(a1: v6, a2: v7, a3: *(_DWORD *)a4, a4: 0);
case 0x11110050u: /*0x10223ce3*/
case 0x11110070u: /*0x10223ce3*/
case 0x11110071u: /*0x10223ce3*/
case 0x11110072u: /*0x10223ce3*/
case 0x11110073u: /*0x10223ce3*/
case 0x11110074u: /*0x10223ce3*/
case 0x11110075u: /*0x10223ce3*/
case 0x11110076u: /*0x10223ce3*/
case 0x11110077u: /*0x10223ce3*/
case 0x11110078u: /*0x10223ce3*/
return -2;
default:
return -1;
}
return result; /*0x10223ded*/
}
if ( v5 != 286326834 ) /*0x10223c15*/
{
if ( v5 > 0x11110028 ) /*0x10223c1c*/
{
switch ( v5 ) /*0x10223cc7*/
{
case 0x11110029u: /*0x10223cc7*/
case 0x1111002Cu: /*0x10223cc7*/
case 0x1111002Eu: /*0x10223cc7*/
case 0x11110030u: /*0x10223cc7*/
return sub_1023B630(a1: v6, a2: v7, a3: *(_DWORD *)a4, a4: 0);
case 0x1111002Au: /*0x10223cc7*/
case 0x1111002Du: /*0x10223cc7*/
case 0x1111002Fu: /*0x10223cc7*/
case 0x11110031u: /*0x10223cc7*/
return sub_1023B630(a1: v6, a2: v7, a3: 0, (int)a4);
case 0x1111002Bu: /*0x10223cc7*/
goto LABEL_62;
}
}
if ( v5 != 286326824 ) /*0x10223c22*/
{
if ( v5 > 0x11110023 ) /*0x10223c29*/
{
switch ( v5 ) /*0x10223cab*/
{
case 0x11110024u: /*0x10223cab*/
case 0x11110025u: /*0x10223cab*/
case 0x11110026u: /*0x10223cab*/
return sub_1023B630(a1: v6, a2: v7, a3: 0, (int)a4);
case 0x11110027u: /*0x10223cab*/
return sub_1023B630(a1: v6, a2: v7, a3: *(_DWORD *)a4, a4: 0);
}
}
if ( v5 == 286326819 ) /*0x10223c2b*/
return sub_1023B630(a1: v6, a2: v7, a3: *(_DWORD *)a4, a4: 0); /*0x10223c2b*/
if ( v5 > 0x11110021 ) /*0x10223c36*/
return sub_1023B630(a1: v6, a2: v7, a3: 0, (int)a4); /*0x10223c36*/
if ( v5 == 286326817 ) /*0x10223c38*/
return sub_1023B630(a1: v6, a2: v7, a3: *(_DWORD *)a4, a4: 0); /*0x10223d0c*/
if ( v5 != 65547 ) /*0x10223c43*/
{
if ( v5 == 269484037 ) /*0x10223c4a*/
{
LABEL_62:
sub_1023B630(a1: v6, a2: v7, a3: 0, a4: (int)&a3); /*0x10223c50*/
return a3; /*0x10223c74*/
}
return -1; /*0x10223a56*/
}
}
}
return sub_1023B630(a1: v6, a2: v7, a3: 0, (int)a4); /*0x10223c9c*/
}
if ( !v8 ) /*0x10223975*/
{
switch ( v5 ) /*0x1022398a*/
{
case 0x80u: /*0x1022398a*/
case 0xA4u: /*0x1022398a*/
result = sub_1023B630(a1: v6, a2: v7, a3: 0, a4: 0); /*0x10223995*/
break; /*0x102239ad*/
case 0x81u: /*0x1022398a*/
result = sub_1023B630(a1: v6, a2: v7, a3: *(_DWORD *)a4 & 0x7FFFFFFF, a4: 0); /*0x102239be*/
break; /*0x102239d6*/
case 0x82u: /*0x1022398a*/
case 0x83u: /*0x1022398a*/
case 0x84u: /*0x1022398a*/
case 0x85u: /*0x1022398a*/
case 0x86u: /*0x1022398a*/
case 0x87u: /*0x1022398a*/
case 0x88u: /*0x1022398a*/
case 0x89u: /*0x1022398a*/
case 0x8Au: /*0x1022398a*/
case 0x8Bu: /*0x1022398a*/
case 0x8Cu: /*0x1022398a*/
case 0x8Du: /*0x1022398a*/
case 0x8Fu: /*0x1022398a*/
case 0x91u: /*0x1022398a*/
case 0x93u: /*0x1022398a*/
case 0x94u: /*0x1022398a*/
case 0x95u: /*0x1022398a*/
case 0x96u: /*0x1022398a*/
case 0x97u: /*0x1022398a*/
case 0x98u: /*0x1022398a*/
case 0x99u: /*0x1022398a*/
case 0x9Au: /*0x1022398a*/
case 0x9Bu: /*0x1022398a*/
case 0x9Cu: /*0x1022398a*/
case 0x9Du: /*0x1022398a*/
case 0x9Eu: /*0x1022398a*/
case 0x9Fu: /*0x1022398a*/
case 0xA1u: /*0x1022398a*/
case 0xA2u: /*0x1022398a*/
case 0xA3u: /*0x1022398a*/
case 0xB0u: /*0x1022398a*/
case 0xB2u: /*0x1022398a*/
return sub_1023B630(a1: v6, a2: v7, a3: 0, (int)a4);
case 0x8Eu: /*0x1022398a*/
case 0x90u: /*0x1022398a*/
case 0x92u: /*0x1022398a*/
case 0xA0u: /*0x1022398a*/
return sub_1023B630(a1: v6, a2: v7, a3: *(_DWORD *)a4, a4: 0);
default:
return -1;
}
return result; /*0x102239d6*/
}
if ( a1 == 12 ) /*0x102239da*/
{
v11 = *((_BYTE **)a4 + 1); /*0x102239e0*/
if ( v11 != nullptr && (v12 = *((_DWORD *)a4 + 2)) != 0 ) /*0x102239f0*/
{
v13 = a4[2]; /*0x102239f6*/
if ( v13 == 83 ) /*0x102239fb*/
{
v14 = a4[3]; /*0x102239fd*/
if ( v14 == 84 ) /*0x10223a03*/
{
LABEL_13:
v32 = 0; /*0x10223a11*/
v33 = v11; /*0x10223a1b*/
v34 = v12; /*0x10223a1f*/
if ( v13 == 83 && v14 == 84 ) /*0x10223a28*/
result = sub_1023EB00(a1: &unk_107908D4, a2: 1, a3: 8, a4: &v32); /*0x10223a31*/
else
result = sub_1023EB00(a1: &unk_107908D4, a2: 1, a3: 9, a4: &v32); /*0x10223a41*/
if ( result > 0 ) /*0x10223a4b*/
{
if ( (unsigned int)result <= *((_DWORD *)v4 + 2) ) /*0x10223a54*/
return result; /*0x10223a54*/
return -1; /*0x10223a54*/
}
return -21; /*0x10223b0f*/
}
}
if ( v13 != 67 ) /*0x10223a07*/
goto LABEL_82; /*0x10223a07*/
v14 = a4[3]; /*0x10223a09*/
if ( v14 == 82 ) /*0x10223a0f*/
goto LABEL_13; /*0x10223a0f*/
v15 = a4[3]; /*0x10223a6e*/
if ( v15 != 52 ) /*0x10223a74*/
{
LABEL_82:
if ( v13 != 87 || (v15 = a4[3]) != 55 ) /*0x10223a84*/
{
if ( v13 == 76 && (v21 = a4[3]) == 68 || v13 == 86 && (v21 = a4[3]) == 66 || v13 == 75 && (v21 = a4[3]) == 67 ) /*0x10223b32*/
{
v22 = *(_WORD *)a4; /*0x10223b34*/
v40 = *((_DWORD *)a4 + 2); /*0x10223b37*/
v36 = v22; /*0x10223b44*/
v37 = v13; /*0x10223b49*/
v38 = v21; /*0x10223b4d*/
v39 = v11; /*0x10223b51*/
return sub_1023B630(a1: v6, a2: v7, a3: 0, a4: (int)&v36); /*0x10223b6d*/
}
return -21; /*0x10223b32*/
}
}
if ( v13 == 67 && v15 == 52 ) /*0x10223a91*/
v16 = sub_1023EB00(a1: &unk_107908D4, a2: 0, a3: 0, a4: 0); /*0x10223a99*/
else
v16 = sub_1023EB00(a1: &unk_107908D4, a2: 6, a3: 0, a4: 0); /*0x10223aa6*/
if ( v16 < 0 ) /*0x10223ab0*/
return -21; /*0x10223ab0*/
v17 = *((_DWORD *)v4 + 2); /*0x10223ab2*/
v35 = v16; /*0x10223ab8*/
if ( v17 >= 4 ) /*0x10223abc*/
{
v17 = 4; /*0x10223ac3*/
result = 4; /*0x10223ac8*/
}
else
{
result = -1; /*0x10223abe*/
}
v18 = 0; /*0x10223aca*/
if ( v17 != 0 ) /*0x10223ace*/
{
v19 = 0; /*0x10223ad0*/
do /*0x10223ae7*/
{
v20 = v35 >> v19; /*0x10223ad8*/
++v18; /*0x10223add*/
v19 += 8; /*0x10223ade*/
*(_BYTE *)(v18 + *((_DWORD *)v4 + 1) - 1) = v20; /*0x10223ae3*/
}
while ( v18 < v17 ); /*0x10223ae7*/
}
}
else
{
CWnd::UnlockRenderTarget(this: (CWnd *)0xC); /*0x10223b6e*/
return -2; /*0x10223b73*/
}
}
else
{
v23 = *(_WORD *)a4; /*0x10223b8c*/
v24 = a4[2]; /*0x10223b8f*/
v38 = a4[3]; /*0x10223b92*/
v36 = v23; /*0x10223b9c*/
v25 = *((_BYTE **)a4 + 1); /*0x10223ba1*/
v37 = v24; /*0x10223ba4*/
v26 = *((_DWORD *)a4 + 2); /*0x10223ba8*/
v39 = v25; /*0x10223bad*/
v40 = v26; /*0x10223bb1*/
result = sub_1023B630(a1: v6, a2: v7, a3: 0, a4: (int)&v36); /*0x10223bb5*/
if ( result == 0 ) /*0x10223bbf*/
{
if ( v37 == 72 && v38 == 86 && *v39 == 16 ) /*0x10223bda*/
{
*v39 = 0; /*0x10223be4*/
return -21; /*0x10223bdf*/
}
else
{
return v41; /*0x10223bf5*/
}
}
}
return result; /*0x1022399d*/
}
