// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1007D1E0
// address: 0x1007d1e0
// end: 0x1007d54f
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1007D1E0@<eax>(int a1@<esi>, int a2, int a3, int *a4, unsigned int a5)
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

v9 = 0; /*0x1007d1f3*/
v13 = 0; /*0x1007d1f6*/
v12 = 0; /*0x1007d1fa*/
v11 = 0; /*0x1007d1fe*/
v10 = 0; /*0x1007d202*/
if ( a5 < 0x12 ) /*0x1007d206*/
return -1; /*0x1007d208*/
v6 = a2; /*0x1007d219*/
v24[0] = -1; /*0x1007d22a*/
if ( a2 == 1 || a2 == 16 ) /*0x1007d237*/
{
v19 = 255; /*0x1007d315*/
v20 = 67; /*0x1007d329*/
v21 = 49; /*0x1007d32e*/
v22 = &v10; /*0x1007d333*/
v23 = 1; /*0x1007d337*/
sub_1009A3D0(a1, a2: 65546, a3: &v19); /*0x1007d33b*/
v20 = 65; /*0x1007d34f*/
v21 = 73; /*0x1007d354*/
v22 = v24; /*0x1007d359*/
v23 = 16; /*0x1007d35d*/
sub_1009A3D0(a1, a2: 65546, a3: &v19); /*0x1007d365*/
}
else
{
v14 = 255; /*0x1007d243*/
v15 = 67; /*0x1007d24f*/
v16 = 49; /*0x1007d254*/
v17 = (int *)&v10; /*0x1007d259*/
v18 = 1; /*0x1007d25d*/
sub_10095DE0(a1, a2: 10, a3: 0, a4: (int)&v14); /*0x1007d261*/
v15 = 87; /*0x1007d276*/
v16 = 48; /*0x1007d27a*/
v17 = &v13; /*0x1007d27f*/
v18 = 4; /*0x1007d283*/
sub_10095DE0(a1, a2: 10, a3: 0, a4: (int)&v14); /*0x1007d28b*/
v15 = 87; /*0x1007d29e*/
v16 = 49; /*0x1007d2a2*/
v17 = &v12; /*0x1007d2a7*/
v18 = 4; /*0x1007d2ab*/
sub_10095DE0(a1, a2: 10, a3: 0, a4: (int)&v14); /*0x1007d2b3*/
v15 = 87; /*0x1007d2c6*/
v16 = 53; /*0x1007d2ca*/
v17 = &v11; /*0x1007d2cf*/
v18 = 4; /*0x1007d2d3*/
sub_10095DE0(a1, a2: 10, a3: 0, a4: (int)&v14); /*0x1007d2db*/
v15 = 65; /*0x1007d2f1*/
v16 = 73; /*0x1007d2f6*/
v17 = (int *)v24; /*0x1007d2fb*/
v18 = 16; /*0x1007d2ff*/
sub_10095DE0(a1, a2: 10, a3: 0, a4: (int)&v14); /*0x1007d307*/
v6 = a2; /*0x1007d30c*/
}
switch ( v6 ) /*0x1007d380*/
{
case 1: /*0x1007d380*/
case 3: /*0x1007d380*/
case 15: /*0x1007d380*/
case 16: /*0x1007d380*/
if ( v10 < 0x32u || v10 == 64 || v10 == 65 || v10 == 80 || v10 == 81 ) /*0x1007d3bd*/
goto LABEL_38; /*0x1007d3bd*/
if ( v10 == 50 || v10 == 51 || v10 == 66 || v10 == 67 || v10 == 82 || v10 == 83 ) /*0x1007d3ed*/
goto LABEL_49; /*0x1007d3ed*/
if ( v10 > 0x38u && (v10 < 0x44u || v10 > 0x48u) && (v10 < 0x54u || v10 > 0x58u) ) /*0x1007d409*/
{
if ( v10 == 57 || v10 == 58 || v10 == 73 || v10 == 74 || v10 == 89 || v10 == 90 ) /*0x1007d445*/
{
if ( v24[0] == 2 ) /*0x1007d44f*/
v9 = 36; /*0x1007d45b*/
else
v9 = 4; /*0x1007d451*/
}
}
else if ( v24[0] == 2 ) /*0x1007d413*/
{
v9 = 35; /*0x1007d422*/
}
else
{
v9 = 3; /*0x1007d415*/
}
break; /*0x1007d41d*/
case 2: /*0x1007d380*/
case 7: /*0x1007d380*/
case 8: /*0x1007d380*/
case 9: /*0x1007d380*/
case 10: /*0x1007d380*/
case 11: /*0x1007d380*/
case 13: /*0x1007d380*/
case 14: /*0x1007d380*/
goto LABEL_43;
case 4: /*0x1007d380*/
case 5: /*0x1007d380*/
HIBYTE(v7) = *(_BYTE *)(a3 + 8); /*0x1007d46b*/
LOBYTE(v7) = *(_BYTE *)(a3 + 9); /*0x1007d46e*/
if ( v7 == 0 ) /*0x1007d476*/
goto LABEL_43; /*0x1007d476*/
if ( v7 == 1 ) /*0x1007d47b*/
LABEL_38:
v9 = 1; /*0x1007d47d*/
break; /*0x1007d481*/
case 6: /*0x1007d380*/
if ( v13 == 32 ) /*0x1007d4db*/
{
if ( v12 == 1 ) /*0x1007d4e3*/
{
LABEL_49:
v9 = 2; /*0x1007d4e5*/
}
else if ( v12 == 2 ) /*0x1007d4f2*/
{
v9 = 3; /*0x1007d4f4*/
}
}
else if ( v13 == 1 ) /*0x1007d500*/
{
if ( v12 == 1 ) /*0x1007d508*/
{
if ( v11 == 8 ) /*0x1007d511*/
{
LABEL_43:
v9 = 0; /*0x1007d4ad*/
}
else if ( v11 == 16 ) /*0x1007d516*/
{
v9 = 4; /*0x1007d518*/
}
}
else if ( v12 == 2 ) /*0x1007d525*/
{
if ( v11 == 8 ) /*0x1007d52e*/
{
v9 = 1; /*0x1007d530*/
}
else if ( v11 == 16 ) /*0x1007d53c*/
{
v9 = 5; /*0x1007d542*/
}
}
}
break; /*0x1007d4ed*/
case 12: /*0x1007d380*/
if ( a1 == 2304 ) /*0x1007d48f*/
v8 = sub_10099D30(a1: &unk_10770E1C, a2: 2, a3: 0, a4: 0); /*0x1007d496*/
else
v8 = sub_10099D30(a1: &unk_1076FD80, a2: 2, a3: 0, a4: 0); /*0x1007d49d*/
v9 = v8; /*0x1007d4a7*/
if ( v8 < 0 ) /*0x1007d4ab*/
goto LABEL_43; /*0x1007d4ab*/
break; /*0x1007d4ab*/
default:
break;
}
if ( a4 != nullptr ) /*0x1007d4bd*/
*a4 = v9; /*0x1007d4c2*/
return v9; /*0x1007d20b*/
}
