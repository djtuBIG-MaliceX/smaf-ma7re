// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100E42A0
// address: 0x100e42a0
// end: 0x100e460f
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_100E42A0@<eax>(int a1@<esi>, int a2, int a3, int *a4, unsigned int a5)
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

v9 = 0; /*0x100e42b3*/
v13 = 0; /*0x100e42b6*/
v12 = 0; /*0x100e42ba*/
v11 = 0; /*0x100e42be*/
v10 = 0; /*0x100e42c2*/
if ( a5 < 0x12 ) /*0x100e42c6*/
return -1; /*0x100e42c8*/
v6 = a2; /*0x100e42d9*/
v24[0] = -1; /*0x100e42ea*/
if ( a2 == 1 || a2 == 16 ) /*0x100e42f7*/
{
v19 = 255; /*0x100e43d5*/
v20 = 67; /*0x100e43e9*/
v21 = 49; /*0x100e43ee*/
v22 = &v10; /*0x100e43f3*/
v23 = 1; /*0x100e43f7*/
sub_101016F0(a1, a2: 65546, a3: &v19); /*0x100e43fb*/
v20 = 65; /*0x100e440f*/
v21 = 73; /*0x100e4414*/
v22 = v24; /*0x100e4419*/
v23 = 16; /*0x100e441d*/
sub_101016F0(a1, a2: 65546, a3: &v19); /*0x100e4425*/
}
else
{
v14 = 255; /*0x100e4303*/
v15 = 67; /*0x100e430f*/
v16 = 49; /*0x100e4314*/
v17 = (int *)&v10; /*0x100e4319*/
v18 = 1; /*0x100e431d*/
sub_100FD080(a1, a2: 10, a3: 0, a4: (int)&v14); /*0x100e4321*/
v15 = 87; /*0x100e4336*/
v16 = 48; /*0x100e433a*/
v17 = &v13; /*0x100e433f*/
v18 = 4; /*0x100e4343*/
sub_100FD080(a1, a2: 10, a3: 0, a4: (int)&v14); /*0x100e434b*/
v15 = 87; /*0x100e435e*/
v16 = 49; /*0x100e4362*/
v17 = &v12; /*0x100e4367*/
v18 = 4; /*0x100e436b*/
sub_100FD080(a1, a2: 10, a3: 0, a4: (int)&v14); /*0x100e4373*/
v15 = 87; /*0x100e4386*/
v16 = 53; /*0x100e438a*/
v17 = &v11; /*0x100e438f*/
v18 = 4; /*0x100e4393*/
sub_100FD080(a1, a2: 10, a3: 0, a4: (int)&v14); /*0x100e439b*/
v15 = 65; /*0x100e43b1*/
v16 = 73; /*0x100e43b6*/
v17 = (int *)v24; /*0x100e43bb*/
v18 = 16; /*0x100e43bf*/
sub_100FD080(a1, a2: 10, a3: 0, a4: (int)&v14); /*0x100e43c7*/
v6 = a2; /*0x100e43cc*/
}
switch ( v6 ) /*0x100e4440*/
{
case 1: /*0x100e4440*/
case 3: /*0x100e4440*/
case 15: /*0x100e4440*/
case 16: /*0x100e4440*/
if ( v10 < 0x32u || v10 == 64 || v10 == 65 || v10 == 80 || v10 == 81 ) /*0x100e447d*/
goto LABEL_38; /*0x100e447d*/
if ( v10 == 50 || v10 == 51 || v10 == 66 || v10 == 67 || v10 == 82 || v10 == 83 ) /*0x100e44ad*/
goto LABEL_49; /*0x100e44ad*/
if ( v10 > 0x38u && (v10 < 0x44u || v10 > 0x48u) && (v10 < 0x54u || v10 > 0x58u) ) /*0x100e44c9*/
{
if ( v10 == 57 || v10 == 58 || v10 == 73 || v10 == 74 || v10 == 89 || v10 == 90 ) /*0x100e4505*/
{
if ( v24[0] == 2 ) /*0x100e450f*/
v9 = 36; /*0x100e451b*/
else
v9 = 4; /*0x100e4511*/
}
}
else if ( v24[0] == 2 ) /*0x100e44d3*/
{
v9 = 35; /*0x100e44e2*/
}
else
{
v9 = 3; /*0x100e44d5*/
}
break; /*0x100e44dd*/
case 2: /*0x100e4440*/
case 7: /*0x100e4440*/
case 8: /*0x100e4440*/
case 9: /*0x100e4440*/
case 10: /*0x100e4440*/
case 11: /*0x100e4440*/
case 13: /*0x100e4440*/
case 14: /*0x100e4440*/
goto LABEL_43;
case 4: /*0x100e4440*/
case 5: /*0x100e4440*/
HIBYTE(v7) = *(_BYTE *)(a3 + 8); /*0x100e452b*/
LOBYTE(v7) = *(_BYTE *)(a3 + 9); /*0x100e452e*/
if ( v7 == 0 ) /*0x100e4536*/
goto LABEL_43; /*0x100e4536*/
if ( v7 == 1 ) /*0x100e453b*/
LABEL_38:
v9 = 1; /*0x100e453d*/
break; /*0x100e4541*/
case 6: /*0x100e4440*/
if ( v13 == 32 ) /*0x100e459b*/
{
if ( v12 == 1 ) /*0x100e45a3*/
{
LABEL_49:
v9 = 2; /*0x100e45a5*/
}
else if ( v12 == 2 ) /*0x100e45b2*/
{
v9 = 3; /*0x100e45b4*/
}
}
else if ( v13 == 1 ) /*0x100e45c0*/
{
if ( v12 == 1 ) /*0x100e45c8*/
{
if ( v11 == 8 ) /*0x100e45d1*/
{
LABEL_43:
v9 = 0; /*0x100e456d*/
}
else if ( v11 == 16 ) /*0x100e45d6*/
{
v9 = 4; /*0x100e45d8*/
}
}
else if ( v12 == 2 ) /*0x100e45e5*/
{
if ( v11 == 8 ) /*0x100e45ee*/
{
v9 = 1; /*0x100e45f0*/
}
else if ( v11 == 16 ) /*0x100e45fc*/
{
v9 = 5; /*0x100e4602*/
}
}
}
break; /*0x100e45ad*/
case 12: /*0x100e4440*/
if ( a1 == 2304 ) /*0x100e454f*/
v8 = sub_10100FD0(a1: &unk_107790F4, a2: 2, a3: 0, a4: 0); /*0x100e4556*/
else
v8 = sub_10100FD0(a1: &unk_10778058, a2: 2, a3: 0, a4: 0); /*0x100e455d*/
v9 = v8; /*0x100e4567*/
if ( v8 < 0 ) /*0x100e456b*/
goto LABEL_43; /*0x100e456b*/
break; /*0x100e456b*/
default:
break;
}
if ( a4 != nullptr ) /*0x100e457d*/
*a4 = v9; /*0x100e4582*/
return v9; /*0x100e42cb*/
}
