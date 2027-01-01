// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101B28A0
// address: 0x101b28a0
// end: 0x101b2c0f
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_101B28A0@<eax>(int a1@<esi>, int a2, int a3, int *a4, unsigned int a5)
{
int v6; // ebx
__int16 v7; // cx
int v8; // eax
int v9; // [esp+0h] [ebp-44h]
unsigned __int8 v10; // [esp+7h] [ebp-3Dh] BYREF
int v11; // [esp+8h] [ebp-3Ch] BYREF
int v12; // [esp+Ch] [ebp-38h] BYREF
int v13; // [esp+10h] [ebp-34h] BYREF
__int16 v14; // [esp+14h] [ebp-30h] BYREF
char v15; // [esp+16h] [ebp-2Eh]
char v16; // [esp+17h] [ebp-2Dh]
int *v17; // [esp+18h] [ebp-2Ch]
int v18; // [esp+1Ch] [ebp-28h]
__int16 v19; // [esp+24h] [ebp-20h] BYREF
char v20; // [esp+26h] [ebp-1Eh]
char v21; // [esp+27h] [ebp-1Dh]
unsigned __int8 *v22; // [esp+28h] [ebp-1Ch]
int v23; // [esp+2Ch] [ebp-18h]
_BYTE v24[16]; // [esp+30h] [ebp-14h] BYREF

v9 = 0; /*0x101b28b3*/
v13 = 0; /*0x101b28b6*/
v12 = 0; /*0x101b28ba*/
v11 = 0; /*0x101b28be*/
v10 = 0; /*0x101b28c2*/
if ( a5 < 0x12 ) /*0x101b28c6*/
return -1; /*0x101b28c8*/
v6 = a2; /*0x101b28d9*/
v24[0] = -1; /*0x101b28ea*/
if ( a2 == 1 || a2 == 16 ) /*0x101b28f7*/
{
v19 = 255; /*0x101b29d5*/
v20 = 67; /*0x101b29e9*/
v21 = 49; /*0x101b29ee*/
v22 = &v10; /*0x101b29f3*/
v23 = 1; /*0x101b29f7*/
sub_101CFFE0(a1, a2: 65546, a3: &v19); /*0x101b29fb*/
v20 = 65; /*0x101b2a0f*/
v21 = 73; /*0x101b2a14*/
v22 = v24; /*0x101b2a19*/
v23 = 16; /*0x101b2a1d*/
sub_101CFFE0(a1, a2: 65546, a3: &v19); /*0x101b2a25*/
}
else
{
v14 = 255; /*0x101b2903*/
v15 = 67; /*0x101b290f*/
v16 = 49; /*0x101b2914*/
v17 = (int *)&v10; /*0x101b2919*/
v18 = 1; /*0x101b291d*/
sub_101CB9A0(a1, a2: 10, a3: 0, a4: (int)&v14); /*0x101b2921*/
v15 = 87; /*0x101b2936*/
v16 = 48; /*0x101b293a*/
v17 = &v13; /*0x101b293f*/
v18 = 4; /*0x101b2943*/
sub_101CB9A0(a1, a2: 10, a3: 0, a4: (int)&v14); /*0x101b294b*/
v15 = 87; /*0x101b295e*/
v16 = 49; /*0x101b2962*/
v17 = &v12; /*0x101b2967*/
v18 = 4; /*0x101b296b*/
sub_101CB9A0(a1, a2: 10, a3: 0, a4: (int)&v14); /*0x101b2973*/
v15 = 87; /*0x101b2986*/
v16 = 53; /*0x101b298a*/
v17 = &v11; /*0x101b298f*/
v18 = 4; /*0x101b2993*/
sub_101CB9A0(a1, a2: 10, a3: 0, a4: (int)&v14); /*0x101b299b*/
v15 = 65; /*0x101b29b1*/
v16 = 73; /*0x101b29b6*/
v17 = (int *)v24; /*0x101b29bb*/
v18 = 16; /*0x101b29bf*/
sub_101CB9A0(a1, a2: 10, a3: 0, a4: (int)&v14); /*0x101b29c7*/
v6 = a2; /*0x101b29cc*/
}
switch ( v6 ) /*0x101b2a40*/
{
case 1: /*0x101b2a40*/
case 3: /*0x101b2a40*/
case 15: /*0x101b2a40*/
case 16: /*0x101b2a40*/
if ( v10 < 0x32u || v10 == 64 || v10 == 65 || v10 == 80 || v10 == 81 ) /*0x101b2a7d*/
goto LABEL_38; /*0x101b2a7d*/
if ( v10 == 50 || v10 == 51 || v10 == 66 || v10 == 67 || v10 == 82 || v10 == 83 ) /*0x101b2aad*/
goto LABEL_49; /*0x101b2aad*/
if ( v10 > 0x38u && (v10 < 0x44u || v10 > 0x48u) && (v10 < 0x54u || v10 > 0x58u) ) /*0x101b2ac9*/
{
if ( v10 == 57 || v10 == 58 || v10 == 73 || v10 == 74 || v10 == 89 || v10 == 90 ) /*0x101b2b05*/
{
if ( v24[0] == 2 ) /*0x101b2b0f*/
v9 = 36; /*0x101b2b1b*/
else
v9 = 4; /*0x101b2b11*/
}
}
else if ( v24[0] == 2 ) /*0x101b2ad3*/
{
v9 = 35; /*0x101b2ae2*/
}
else
{
v9 = 3; /*0x101b2ad5*/
}
break; /*0x101b2add*/
case 2: /*0x101b2a40*/
case 7: /*0x101b2a40*/
case 8: /*0x101b2a40*/
case 9: /*0x101b2a40*/
case 10: /*0x101b2a40*/
case 11: /*0x101b2a40*/
case 13: /*0x101b2a40*/
case 14: /*0x101b2a40*/
goto LABEL_43;
case 4: /*0x101b2a40*/
case 5: /*0x101b2a40*/
HIBYTE(v7) = *(_BYTE *)(a3 + 8); /*0x101b2b2b*/
LOBYTE(v7) = *(_BYTE *)(a3 + 9); /*0x101b2b2e*/
if ( v7 == 0 ) /*0x101b2b36*/
goto LABEL_43; /*0x101b2b36*/
if ( v7 == 1 ) /*0x101b2b3b*/
LABEL_38:
v9 = 1; /*0x101b2b3d*/
break; /*0x101b2b41*/
case 6: /*0x101b2a40*/
if ( v13 == 32 ) /*0x101b2b9b*/
{
if ( v12 == 1 ) /*0x101b2ba3*/
{
LABEL_49:
v9 = 2; /*0x101b2ba5*/
}
else if ( v12 == 2 ) /*0x101b2bb2*/
{
v9 = 3; /*0x101b2bb4*/
}
}
else if ( v13 == 1 ) /*0x101b2bc0*/
{
if ( v12 == 1 ) /*0x101b2bc8*/
{
if ( v11 == 8 ) /*0x101b2bd1*/
{
LABEL_43:
v9 = 0; /*0x101b2b6d*/
}
else if ( v11 == 16 ) /*0x101b2bd6*/
{
v9 = 4; /*0x101b2bd8*/
}
}
else if ( v12 == 2 ) /*0x101b2be5*/
{
if ( v11 == 8 ) /*0x101b2bee*/
{
v9 = 1; /*0x101b2bf0*/
}
else if ( v11 == 16 ) /*0x101b2bfc*/
{
v9 = 5; /*0x101b2c02*/
}
}
}
break; /*0x101b2bad*/
case 12: /*0x101b2a40*/
if ( a1 == 2304 ) /*0x101b2b4f*/
v8 = sub_101CF940(a1: &unk_107896A4, a2: 2, a3: 0, a4: 0); /*0x101b2b56*/
else
v8 = sub_101CF940(a1: &unk_10788608, a2: 2, a3: 0, a4: 0); /*0x101b2b5d*/
v9 = v8; /*0x101b2b67*/
if ( v8 < 0 ) /*0x101b2b6b*/
goto LABEL_43; /*0x101b2b6b*/
break; /*0x101b2b6b*/
default:
break;
}
if ( a4 != nullptr ) /*0x101b2b7d*/
*a4 = v9; /*0x101b2b82*/
return v9; /*0x101b28cb*/
}
