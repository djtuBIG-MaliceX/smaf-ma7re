// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101B3160
// address: 0x101b3160
// end: 0x101b3646
// pseudocode: provider-specific Hex-Rays C (not original source)

int __fastcall sub_101B3160(int a1, int a2, unsigned int a3, unsigned __int8 *a4)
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

v4 = a4; /*0x101b316d*/
v5 = a3; /*0x101b3175*/
v6 = dword_105C9D80[4 * a1 + a1 + a2]; /*0x101b3181*/
v7 = (unsigned __int8)a3; /*0x101b3188*/
v8 = a3 == 65546; /*0x101b318e*/
v9 = a3 <= 0x1000A; /*0x101b318e*/
a3 = 0; /*0x101b3193*/
v29 = 0; /*0x101b3197*/
v30 = 0; /*0x101b319b*/
v31 = 0; /*0x101b319f*/
v32 = 0; /*0x101b31a3*/
v33 = nullptr; /*0x101b31a7*/
v34 = 0; /*0x101b31ab*/
if ( !v9 ) /*0x101b31af*/
{
if ( v5 > 0x11110032 ) /*0x101b344f*/
{
switch ( v5 ) /*0x101b3523*/
{
case 0x11110033u: /*0x101b3523*/
v28 = a4[1]; /*0x101b358b*/
v29 = *a4; /*0x101b3596*/
v30 = v28; /*0x101b359a*/
result = sub_101CB9A0(a1: v6, a2: v7, a3: 0, a4: (int)&v29); /*0x101b359e*/
if ( result >= 0 ) /*0x101b35a8*/
return v31; /*0x101b35ae*/
return result; /*0x101b35c2*/
case 0x11110034u: /*0x101b3523*/
v27 = *(_DWORD *)a4; /*0x101b35c3*/
if ( *(int *)a4 < -1 || v27 == 0 || v27 > 255 ) /*0x101b35dc*/
return -2; /*0x101b35dc*/
if ( v27 == -1 ) /*0x101b35e5*/
v27 = 0; /*0x101b35e7*/
goto LABEL_70; /*0x101b35e7*/
case 0x11110035u: /*0x101b3523*/
v27 = *(_DWORD *)a4; /*0x101b354d*/
a3 = v27; /*0x101b3551*/
if ( v27 == 0 ) /*0x101b3555*/
{
sub_101CB9A0(a1: v6, a2: 5, a3: 0, a4: (int)&a3); /*0x101b3560*/
v27 = a3; /*0x101b3565*/
}
LABEL_70:
result = sub_101CB9A0(a1: v6, a2: v7, a3: v27, a4: 0); /*0x101b356c*/
break; /*0x101b3588*/
case 0x11110036u: /*0x101b3523*/
result = sub_101CB9A0(a1: v6, a2: 54, a3: *a4 | ((a4[1] | (*((unsigned __int16 *)a4 + 1) << 8)) << 8), a4: 0); /*0x101b362d*/
break; /*0x101b362d*/
case 0x11110037u: /*0x101b3523*/
case 0x11110060u: /*0x101b3523*/
case 0x11110061u: /*0x101b3523*/
case 0x11110063u: /*0x101b3523*/
case 0x11110065u: /*0x101b3523*/
case 0x11110067u: /*0x101b3523*/
case 0x11110069u: /*0x101b3523*/
return sub_101CB9A0(a1: v6, a2: v7, a3: 0, (int)a4);
case 0x11110038u: /*0x101b3523*/
case 0x11110062u: /*0x101b3523*/
case 0x11110064u: /*0x101b3523*/
case 0x11110066u: /*0x101b3523*/
case 0x11110068u: /*0x101b3523*/
return sub_101CB9A0(a1: v6, a2: v7, a3: *(_DWORD *)a4, a4: 0);
case 0x11110050u: /*0x101b3523*/
case 0x11110070u: /*0x101b3523*/
case 0x11110071u: /*0x101b3523*/
case 0x11110072u: /*0x101b3523*/
case 0x11110073u: /*0x101b3523*/
case 0x11110074u: /*0x101b3523*/
case 0x11110075u: /*0x101b3523*/
case 0x11110076u: /*0x101b3523*/
case 0x11110077u: /*0x101b3523*/
case 0x11110078u: /*0x101b3523*/
return -2;
default:
return -1;
}
return result; /*0x101b362d*/
}
if ( v5 != 286326834 ) /*0x101b3455*/
{
if ( v5 > 0x11110028 ) /*0x101b345c*/
{
switch ( v5 ) /*0x101b3507*/
{
case 0x11110029u: /*0x101b3507*/
case 0x1111002Cu: /*0x101b3507*/
case 0x1111002Eu: /*0x101b3507*/
case 0x11110030u: /*0x101b3507*/
return sub_101CB9A0(a1: v6, a2: v7, a3: *(_DWORD *)a4, a4: 0);
case 0x1111002Au: /*0x101b3507*/
case 0x1111002Du: /*0x101b3507*/
case 0x1111002Fu: /*0x101b3507*/
case 0x11110031u: /*0x101b3507*/
return sub_101CB9A0(a1: v6, a2: v7, a3: 0, (int)a4);
case 0x1111002Bu: /*0x101b3507*/
goto LABEL_62;
}
}
if ( v5 != 286326824 ) /*0x101b3462*/
{
if ( v5 > 0x11110023 ) /*0x101b3469*/
{
switch ( v5 ) /*0x101b34eb*/
{
case 0x11110024u: /*0x101b34eb*/
case 0x11110025u: /*0x101b34eb*/
case 0x11110026u: /*0x101b34eb*/
return sub_101CB9A0(a1: v6, a2: v7, a3: 0, (int)a4);
case 0x11110027u: /*0x101b34eb*/
return sub_101CB9A0(a1: v6, a2: v7, a3: *(_DWORD *)a4, a4: 0);
}
}
if ( v5 == 286326819 ) /*0x101b346b*/
return sub_101CB9A0(a1: v6, a2: v7, a3: *(_DWORD *)a4, a4: 0); /*0x101b346b*/
if ( v5 > 0x11110021 ) /*0x101b3476*/
return sub_101CB9A0(a1: v6, a2: v7, a3: 0, (int)a4); /*0x101b3476*/
if ( v5 == 286326817 ) /*0x101b3478*/
return sub_101CB9A0(a1: v6, a2: v7, a3: *(_DWORD *)a4, a4: 0); /*0x101b354c*/
if ( v5 != 65547 ) /*0x101b3483*/
{
if ( v5 == 269484037 ) /*0x101b348a*/
{
LABEL_62:
sub_101CB9A0(a1: v6, a2: v7, a3: 0, a4: (int)&a3); /*0x101b3490*/
return a3; /*0x101b34b4*/
}
return -1; /*0x101b3296*/
}
}
}
return sub_101CB9A0(a1: v6, a2: v7, a3: 0, (int)a4); /*0x101b34dc*/
}
if ( !v8 ) /*0x101b31b5*/
{
switch ( v5 ) /*0x101b31ca*/
{
case 0x80u: /*0x101b31ca*/
case 0xA4u: /*0x101b31ca*/
result = sub_101CB9A0(a1: v6, a2: v7, a3: 0, a4: 0); /*0x101b31d5*/
break; /*0x101b31ed*/
case 0x81u: /*0x101b31ca*/
result = sub_101CB9A0(a1: v6, a2: v7, a3: *(_DWORD *)a4 & 0x7FFFFFFF, a4: 0); /*0x101b31fe*/
break; /*0x101b3216*/
case 0x82u: /*0x101b31ca*/
case 0x83u: /*0x101b31ca*/
case 0x84u: /*0x101b31ca*/
case 0x85u: /*0x101b31ca*/
case 0x86u: /*0x101b31ca*/
case 0x87u: /*0x101b31ca*/
case 0x88u: /*0x101b31ca*/
case 0x89u: /*0x101b31ca*/
case 0x8Au: /*0x101b31ca*/
case 0x8Bu: /*0x101b31ca*/
case 0x8Cu: /*0x101b31ca*/
case 0x8Du: /*0x101b31ca*/
case 0x8Fu: /*0x101b31ca*/
case 0x91u: /*0x101b31ca*/
case 0x93u: /*0x101b31ca*/
case 0x94u: /*0x101b31ca*/
case 0x95u: /*0x101b31ca*/
case 0x96u: /*0x101b31ca*/
case 0x97u: /*0x101b31ca*/
case 0x98u: /*0x101b31ca*/
case 0x99u: /*0x101b31ca*/
case 0x9Au: /*0x101b31ca*/
case 0x9Bu: /*0x101b31ca*/
case 0x9Cu: /*0x101b31ca*/
case 0x9Du: /*0x101b31ca*/
case 0x9Eu: /*0x101b31ca*/
case 0x9Fu: /*0x101b31ca*/
case 0xA1u: /*0x101b31ca*/
case 0xA2u: /*0x101b31ca*/
case 0xA3u: /*0x101b31ca*/
case 0xB0u: /*0x101b31ca*/
case 0xB2u: /*0x101b31ca*/
return sub_101CB9A0(a1: v6, a2: v7, a3: 0, (int)a4);
case 0x8Eu: /*0x101b31ca*/
case 0x90u: /*0x101b31ca*/
case 0x92u: /*0x101b31ca*/
case 0xA0u: /*0x101b31ca*/
return sub_101CB9A0(a1: v6, a2: v7, a3: *(_DWORD *)a4, a4: 0);
default:
return -1;
}
return result; /*0x101b3216*/
}
if ( a1 == 12 ) /*0x101b321a*/
{
v11 = *((_BYTE **)a4 + 1); /*0x101b3220*/
if ( v11 != nullptr && (v12 = *((_DWORD *)a4 + 2)) != 0 ) /*0x101b3230*/
{
v13 = a4[2]; /*0x101b3236*/
if ( v13 == 83 ) /*0x101b323b*/
{
v14 = a4[3]; /*0x101b323d*/
if ( v14 == 84 ) /*0x101b3243*/
{
LABEL_13:
v32 = 0; /*0x101b3251*/
v33 = v11; /*0x101b325b*/
v34 = v12; /*0x101b325f*/
if ( v13 == 83 && v14 == 84 ) /*0x101b3268*/
result = sub_101CF940(a1: &unk_10788608, a2: 1, a3: 8, a4: &v32); /*0x101b3271*/
else
result = sub_101CF940(a1: &unk_10788608, a2: 1, a3: 9, a4: &v32); /*0x101b3281*/
if ( result > 0 ) /*0x101b328b*/
{
if ( (unsigned int)result <= *((_DWORD *)v4 + 2) ) /*0x101b3294*/
return result; /*0x101b3294*/
return -1; /*0x101b3294*/
}
return -21; /*0x101b334f*/
}
}
if ( v13 != 67 ) /*0x101b3247*/
goto LABEL_82; /*0x101b3247*/
v14 = a4[3]; /*0x101b3249*/
if ( v14 == 82 ) /*0x101b324f*/
goto LABEL_13; /*0x101b324f*/
v15 = a4[3]; /*0x101b32ae*/
if ( v15 != 52 ) /*0x101b32b4*/
{
LABEL_82:
if ( v13 != 87 || (v15 = a4[3]) != 55 ) /*0x101b32c4*/
{
if ( v13 == 76 && (v21 = a4[3]) == 68 || v13 == 86 && (v21 = a4[3]) == 66 || v13 == 75 && (v21 = a4[3]) == 67 ) /*0x101b3372*/
{
v22 = *(_WORD *)a4; /*0x101b3374*/
v40 = *((_DWORD *)a4 + 2); /*0x101b3377*/
v36 = v22; /*0x101b3384*/
v37 = v13; /*0x101b3389*/
v38 = v21; /*0x101b338d*/
v39 = v11; /*0x101b3391*/
return sub_101CB9A0(a1: v6, a2: v7, a3: 0, a4: (int)&v36); /*0x101b33ad*/
}
return -21; /*0x101b3372*/
}
}
if ( v13 == 67 && v15 == 52 ) /*0x101b32d1*/
v16 = sub_101CF940(a1: &unk_10788608, a2: 0, a3: 0, a4: 0); /*0x101b32d9*/
else
v16 = sub_101CF940(a1: &unk_10788608, a2: 6, a3: 0, a4: 0); /*0x101b32e6*/
if ( v16 < 0 ) /*0x101b32f0*/
return -21; /*0x101b32f0*/
v17 = *((_DWORD *)v4 + 2); /*0x101b32f2*/
v35 = v16; /*0x101b32f8*/
if ( v17 >= 4 ) /*0x101b32fc*/
{
v17 = 4; /*0x101b3303*/
result = 4; /*0x101b3308*/
}
else
{
result = -1; /*0x101b32fe*/
}
v18 = 0; /*0x101b330a*/
if ( v17 != 0 ) /*0x101b330e*/
{
v19 = 0; /*0x101b3310*/
do /*0x101b3327*/
{
v20 = v35 >> v19; /*0x101b3318*/
++v18; /*0x101b331d*/
v19 += 8; /*0x101b331e*/
*(_BYTE *)(v18 + *((_DWORD *)v4 + 1) - 1) = v20; /*0x101b3323*/
}
while ( v18 < v17 ); /*0x101b3327*/
}
}
else
{
CWnd::UnlockRenderTarget(this: (CWnd *)0xC); /*0x101b33ae*/
return -2; /*0x101b33b3*/
}
}
else
{
v23 = *(_WORD *)a4; /*0x101b33cc*/
v24 = a4[2]; /*0x101b33cf*/
v38 = a4[3]; /*0x101b33d2*/
v36 = v23; /*0x101b33dc*/
v25 = *((_BYTE **)a4 + 1); /*0x101b33e1*/
v37 = v24; /*0x101b33e4*/
v26 = *((_DWORD *)a4 + 2); /*0x101b33e8*/
v39 = v25; /*0x101b33ed*/
v40 = v26; /*0x101b33f1*/
result = sub_101CB9A0(a1: v6, a2: v7, a3: 0, a4: (int)&v36); /*0x101b33f5*/
if ( result == 0 ) /*0x101b33ff*/
{
if ( v37 == 72 && v38 == 86 && *v39 == 16 ) /*0x101b341a*/
{
*v39 = 0; /*0x101b3424*/
return -21; /*0x101b341f*/
}
else
{
return v41; /*0x101b3435*/
}
}
}
return result; /*0x101b31dd*/
}
