// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1014B820
// address: 0x1014b820
// end: 0x1014bb6e
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1014B820@<eax>(unsigned int a1@<eax>, int a2@<esi>, int a3, int a4, int *a5)
{
int v6; // ebx
__int16 v7; // cx
int v8; // eax
unsigned __int8 v9; // [esp+3h] [ebp-3Dh] BYREF
int v10; // [esp+4h] [ebp-3Ch]
int v11; // [esp+8h] [ebp-38h] BYREF
int v12; // [esp+Ch] [ebp-34h] BYREF
int v13; // [esp+10h] [ebp-30h] BYREF
__int16 v14; // [esp+14h] [ebp-2Ch] BYREF
char v15; // [esp+16h] [ebp-2Ah]
char v16; // [esp+17h] [ebp-29h]
unsigned __int8 *v17; // [esp+18h] [ebp-28h]
int v18; // [esp+1Ch] [ebp-24h]
__int16 v19; // [esp+20h] [ebp-20h] BYREF
char v20; // [esp+22h] [ebp-1Eh]
char v21; // [esp+23h] [ebp-1Dh]
int *v22; // [esp+24h] [ebp-1Ch]
int v23; // [esp+28h] [ebp-18h]
_BYTE v24[16]; // [esp+30h] [ebp-10h] BYREF

v10 = 0; /*0x1014b828*/
v13 = 0; /*0x1014b82c*/
v11 = 0; /*0x1014b830*/
v12 = 0; /*0x1014b834*/
v9 = 0; /*0x1014b838*/
if ( a1 < 0x12 ) /*0x1014b83c*/
return -1; /*0x1014b83e*/
v6 = a3; /*0x1014b846*/
v24[0] = -1; /*0x1014b857*/
if ( a3 == 1 || a3 == 16 ) /*0x1014b864*/
{
v14 = 255; /*0x1014b942*/
v15 = 67; /*0x1014b956*/
v16 = 49; /*0x1014b95b*/
v17 = &v9; /*0x1014b960*/
v18 = 1; /*0x1014b964*/
sub_101685C0(a1: a2, a2: 65546, a3: &v14); /*0x1014b968*/
v15 = 65; /*0x1014b97c*/
v16 = 73; /*0x1014b981*/
v17 = v24; /*0x1014b986*/
v18 = 16; /*0x1014b98a*/
sub_101685C0(a1: a2, a2: 65546, a3: &v14); /*0x1014b992*/
}
else
{
v19 = 255; /*0x1014b870*/
v20 = 67; /*0x1014b87c*/
v21 = 49; /*0x1014b881*/
v22 = (int *)&v9; /*0x1014b886*/
v23 = 1; /*0x1014b88a*/
sub_10164260(a1: a2, a2: 10, a3: 0, a4: (int)&v19); /*0x1014b88e*/
v20 = 87; /*0x1014b8a3*/
v21 = 48; /*0x1014b8a7*/
v22 = &v13; /*0x1014b8ac*/
v23 = 4; /*0x1014b8b0*/
sub_10164260(a1: a2, a2: 10, a3: 0, a4: (int)&v19); /*0x1014b8b8*/
v20 = 87; /*0x1014b8cb*/
v21 = 49; /*0x1014b8cf*/
v22 = &v11; /*0x1014b8d4*/
v23 = 4; /*0x1014b8d8*/
sub_10164260(a1: a2, a2: 10, a3: 0, a4: (int)&v19); /*0x1014b8e0*/
v20 = 87; /*0x1014b8f3*/
v21 = 53; /*0x1014b8f7*/
v22 = &v12; /*0x1014b8fc*/
v23 = 4; /*0x1014b900*/
sub_10164260(a1: a2, a2: 10, a3: 0, a4: (int)&v19); /*0x1014b908*/
v20 = 65; /*0x1014b91e*/
v21 = 73; /*0x1014b923*/
v22 = (int *)v24; /*0x1014b928*/
v23 = 16; /*0x1014b92c*/
sub_10164260(a1: a2, a2: 10, a3: 0, a4: (int)&v19); /*0x1014b934*/
v6 = a3; /*0x1014b939*/
}
switch ( v6 ) /*0x1014b9ad*/
{
case 1: /*0x1014b9ad*/
case 3: /*0x1014b9ad*/
case 15: /*0x1014b9ad*/
case 16: /*0x1014b9ad*/
if ( v9 < 0x32u || v9 == 64 || v9 == 65 || v9 == 80 || v9 == 81 ) /*0x1014b9ea*/
goto LABEL_38; /*0x1014b9ea*/
if ( v9 == 50 || v9 == 51 || v9 == 66 || v9 == 67 || v9 == 82 || v9 == 83 ) /*0x1014ba1a*/
goto LABEL_49; /*0x1014ba1a*/
if ( v9 > 0x38u && (v9 < 0x44u || v9 > 0x48u) && (v9 < 0x54u || v9 > 0x58u) ) /*0x1014ba36*/
{
if ( v9 == 57 || v9 == 58 || v9 == 73 || v9 == 74 || v9 == 89 || v9 == 90 ) /*0x1014ba72*/
{
if ( v24[0] == 2 ) /*0x1014ba7c*/
v10 = 36; /*0x1014ba88*/
else
v10 = 4; /*0x1014ba7e*/
}
}
else if ( v24[0] == 2 ) /*0x1014ba40*/
{
v10 = 35; /*0x1014ba4f*/
}
else
{
v10 = 3; /*0x1014ba42*/
}
break; /*0x1014ba4a*/
case 2: /*0x1014b9ad*/
case 7: /*0x1014b9ad*/
case 8: /*0x1014b9ad*/
case 9: /*0x1014b9ad*/
case 10: /*0x1014b9ad*/
case 11: /*0x1014b9ad*/
case 13: /*0x1014b9ad*/
case 14: /*0x1014b9ad*/
goto LABEL_43;
case 4: /*0x1014b9ad*/
case 5: /*0x1014b9ad*/
HIBYTE(v7) = *(_BYTE *)(a4 + 8); /*0x1014ba98*/
LOBYTE(v7) = *(_BYTE *)(a4 + 9); /*0x1014ba9b*/
if ( v7 == 0 ) /*0x1014baa3*/
goto LABEL_43; /*0x1014baa3*/
if ( v7 == 1 ) /*0x1014baa8*/
LABEL_38:
v10 = 1; /*0x1014baaa*/
break; /*0x1014baae*/
case 6: /*0x1014b9ad*/
if ( v13 == 32 ) /*0x1014bb01*/
{
if ( v11 == 1 ) /*0x1014bb09*/
{
LABEL_49:
v10 = 2; /*0x1014bb0b*/
}
else if ( v11 == 2 ) /*0x1014bb18*/
{
v10 = 3; /*0x1014bb1a*/
}
}
else if ( v13 == 1 ) /*0x1014bb26*/
{
if ( v11 == 1 ) /*0x1014bb2e*/
{
if ( v12 == 8 ) /*0x1014bb37*/
{
LABEL_43:
v10 = 0; /*0x1014bada*/
}
else if ( v12 == 16 ) /*0x1014bb3c*/
{
v10 = 4; /*0x1014bb3e*/
}
}
else if ( v11 == 2 ) /*0x1014bb4b*/
{
if ( v12 == 8 ) /*0x1014bb54*/
{
v10 = 1; /*0x1014bb56*/
}
else if ( v12 == 16 ) /*0x1014bb5f*/
{
v10 = 5; /*0x1014bb61*/
}
}
}
break; /*0x1014bb13*/
case 12: /*0x1014b9ad*/
if ( a2 == 2304 ) /*0x1014babc*/
v8 = sub_10167F20(a1: &unk_107813CC, a2: 2, a3: 0, a4: 0); /*0x1014bac3*/
else
v8 = sub_10167F20(a1: &unk_10780330, a2: 2, a3: 0, a4: 0); /*0x1014baca*/
v10 = v8; /*0x1014bad4*/
if ( v8 < 0 ) /*0x1014bad8*/
goto LABEL_43; /*0x1014bad8*/
break; /*0x1014bad8*/
default:
break;
}
if ( a5 != nullptr ) /*0x1014baea*/
*a5 = v10; /*0x1014baf0*/
return v10; /*0x1014b841*/
}
