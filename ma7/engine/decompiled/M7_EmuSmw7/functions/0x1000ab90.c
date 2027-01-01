// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1000AB90
// address: 0x1000ab90
// end: 0x1000aede
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1000AB90@<eax>(unsigned int a1@<eax>, int a2@<esi>, int a3, int a4, int *a5)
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

v10 = 0; /*0x1000ab98*/
v13 = 0; /*0x1000ab9c*/
v11 = 0; /*0x1000aba0*/
v12 = 0; /*0x1000aba4*/
v9 = 0; /*0x1000aba8*/
if ( a1 < 0x12 ) /*0x1000abac*/
return -1; /*0x1000abae*/
v6 = a3; /*0x1000abb6*/
v24[0] = -1; /*0x1000abc7*/
if ( a3 == 1 || a3 == 16 ) /*0x1000abd4*/
{
v14 = 255; /*0x1000acb2*/
v15 = 67; /*0x1000acc6*/
v16 = 49; /*0x1000accb*/
v17 = &v9; /*0x1000acd0*/
v18 = 1; /*0x1000acd4*/
sub_10027C10(a1: a2, a2: 65546, a3: &v14); /*0x1000acd8*/
v15 = 65; /*0x1000acec*/
v16 = 73; /*0x1000acf1*/
v17 = v24; /*0x1000acf6*/
v18 = 16; /*0x1000acfa*/
sub_10027C10(a1: a2, a2: 65546, a3: &v14); /*0x1000ad02*/
}
else
{
v19 = 255; /*0x1000abe0*/
v20 = 67; /*0x1000abec*/
v21 = 49; /*0x1000abf1*/
v22 = (int *)&v9; /*0x1000abf6*/
v23 = 1; /*0x1000abfa*/
sub_10023610(a1: a2, a2: 10, a3: 0, a4: (int)&v19); /*0x1000abfe*/
v20 = 87; /*0x1000ac13*/
v21 = 48; /*0x1000ac17*/
v22 = &v13; /*0x1000ac1c*/
v23 = 4; /*0x1000ac20*/
sub_10023610(a1: a2, a2: 10, a3: 0, a4: (int)&v19); /*0x1000ac28*/
v20 = 87; /*0x1000ac3b*/
v21 = 49; /*0x1000ac3f*/
v22 = &v11; /*0x1000ac44*/
v23 = 4; /*0x1000ac48*/
sub_10023610(a1: a2, a2: 10, a3: 0, a4: (int)&v19); /*0x1000ac50*/
v20 = 87; /*0x1000ac63*/
v21 = 53; /*0x1000ac67*/
v22 = &v12; /*0x1000ac6c*/
v23 = 4; /*0x1000ac70*/
sub_10023610(a1: a2, a2: 10, a3: 0, a4: (int)&v19); /*0x1000ac78*/
v20 = 65; /*0x1000ac8e*/
v21 = 73; /*0x1000ac93*/
v22 = (int *)v24; /*0x1000ac98*/
v23 = 16; /*0x1000ac9c*/
sub_10023610(a1: a2, a2: 10, a3: 0, a4: (int)&v19); /*0x1000aca4*/
v6 = a3; /*0x1000aca9*/
}
switch ( v6 ) /*0x1000ad1d*/
{
case 1: /*0x1000ad1d*/
case 3: /*0x1000ad1d*/
case 15: /*0x1000ad1d*/
case 16: /*0x1000ad1d*/
if ( v9 < 0x32u || v9 == 64 || v9 == 65 || v9 == 80 || v9 == 81 ) /*0x1000ad5a*/
goto LABEL_38; /*0x1000ad5a*/
if ( v9 == 50 || v9 == 51 || v9 == 66 || v9 == 67 || v9 == 82 || v9 == 83 ) /*0x1000ad8a*/
goto LABEL_49; /*0x1000ad8a*/
if ( v9 > 0x38u && (v9 < 0x44u || v9 > 0x48u) && (v9 < 0x54u || v9 > 0x58u) ) /*0x1000ada6*/
{
if ( v9 == 57 || v9 == 58 || v9 == 73 || v9 == 74 || v9 == 89 || v9 == 90 ) /*0x1000ade2*/
{
if ( v24[0] == 2 ) /*0x1000adec*/
v10 = 36; /*0x1000adf8*/
else
v10 = 4; /*0x1000adee*/
}
}
else if ( v24[0] == 2 ) /*0x1000adb0*/
{
v10 = 35; /*0x1000adbf*/
}
else
{
v10 = 3; /*0x1000adb2*/
}
break; /*0x1000adba*/
case 2: /*0x1000ad1d*/
case 7: /*0x1000ad1d*/
case 8: /*0x1000ad1d*/
case 9: /*0x1000ad1d*/
case 10: /*0x1000ad1d*/
case 11: /*0x1000ad1d*/
case 13: /*0x1000ad1d*/
case 14: /*0x1000ad1d*/
goto LABEL_43;
case 4: /*0x1000ad1d*/
case 5: /*0x1000ad1d*/
HIBYTE(v7) = *(_BYTE *)(a4 + 8); /*0x1000ae08*/
LOBYTE(v7) = *(_BYTE *)(a4 + 9); /*0x1000ae0b*/
if ( v7 == 0 ) /*0x1000ae13*/
goto LABEL_43; /*0x1000ae13*/
if ( v7 == 1 ) /*0x1000ae18*/
LABEL_38:
v10 = 1; /*0x1000ae1a*/
break; /*0x1000ae1e*/
case 6: /*0x1000ad1d*/
if ( v13 == 32 ) /*0x1000ae71*/
{
if ( v11 == 1 ) /*0x1000ae79*/
{
LABEL_49:
v10 = 2; /*0x1000ae7b*/
}
else if ( v11 == 2 ) /*0x1000ae88*/
{
v10 = 3; /*0x1000ae8a*/
}
}
else if ( v13 == 1 ) /*0x1000ae96*/
{
if ( v11 == 1 ) /*0x1000ae9e*/
{
if ( v12 == 8 ) /*0x1000aea7*/
{
LABEL_43:
v10 = 0; /*0x1000ae4a*/
}
else if ( v12 == 16 ) /*0x1000aeac*/
{
v10 = 4; /*0x1000aeae*/
}
}
else if ( v11 == 2 ) /*0x1000aebb*/
{
if ( v12 == 8 ) /*0x1000aec4*/
{
v10 = 1; /*0x1000aec6*/
}
else if ( v12 == 16 ) /*0x1000aecf*/
{
v10 = 5; /*0x1000aed1*/
}
}
}
break; /*0x1000ae83*/
case 12: /*0x1000ad1d*/
if ( a2 == 2304 ) /*0x1000ae2c*/
v8 = sub_100274F0(a1: &unk_10768B44, a2: 2, a3: 0, a4: 0); /*0x1000ae33*/
else
v8 = sub_100274F0(a1: &unk_10767AA8, a2: 2, a3: 0, a4: 0); /*0x1000ae3a*/
v10 = v8; /*0x1000ae44*/
if ( v8 < 0 ) /*0x1000ae48*/
goto LABEL_43; /*0x1000ae48*/
break; /*0x1000ae48*/
default:
break;
}
if ( a5 != nullptr ) /*0x1000ae5a*/
*a5 = v10; /*0x1000ae60*/
return v10; /*0x1000abb1*/
}
