// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1012C9E0
// address: 0x1012c9e0
// end: 0x1012ccdd
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_1012C9E0()
{
unsigned int v0; // edx
int v1; // esi
unsigned int v2; // edi
unsigned int v3; // ecx
unsigned int v4; // eax
unsigned int v6; // edi
int v7; // ebp
unsigned int v8; // eax
unsigned int v9; // esi
int v10; // ecx
int v11; // eax
unsigned int v12; // [esp+8h] [ebp-4h]

v0 = dword_1077C978; /*0x1012c9e1*/
v1 = dword_1077C974; /*0x1012c9e8*/
v2 = dword_1077C97C; /*0x1012c9ef*/
v3 = 0; /*0x1012c9f5*/
while ( 1 ) /*0x1012c9f7*/
{
if ( v0 >= v2 ) /*0x1012c9f9*/
return -1; /*0x1012c9f9*/
v4 = *(unsigned __int8 *)(v1 + v0); /*0x1012c9fb*/
if ( v4 < 0x61 || v4 > 0x7A ) /*0x1012ca07*/
break; /*0x1012ca07*/
if ( v3 < 7 ) /*0x1012ca0c*/
{
byte_109D76EC[v3] = v4; /*0x1012ca0e*/
dword_1077C978 = ++v0; /*0x1012ca1b*/
++dword_1077D488; /*0x1012ca21*/
}
if ( ++v3 >= 8 ) /*0x1012ca2a*/
return -1; /*0x1012ca2a*/
}
if ( v4 < 0x30 ) /*0x1012ca36*/
return -1; /*0x1012ca36*/
if ( v4 > 0x34 ) /*0x1012ca3b*/
return -1; /*0x1012ca3b*/
v12 = v4 - 48; /*0x1012ca4b*/
v6 = v3; /*0x1012ca4f*/
dword_1077C978 = v0 + 1; /*0x1012ca51*/
++dword_1077D488; /*0x1012ca57*/
if ( v3 == 0 ) /*0x1012ca61*/
return -1; /*0x1012ca32*/
if ( byte_109D76EB[v3] != 114 ) /*0x1012ca70*/
goto LABEL_18; /*0x1012ca70*/
if ( v3 <= 2 ) /*0x1012ca75*/
{
if ( v3 == 2 && byte_109D76EC[0] != 101 ) /*0x1012ca87*/
{
v6 = 1; /*0x1012ca89*/
v7 = 0; /*0x1012ca8e*/
goto LABEL_19; /*0x1012ca90*/
}
LABEL_18:
v7 = 1; /*0x1012ca92*/
goto LABEL_19; /*0x1012ca92*/
}
v6 = v3 - 1; /*0x1012ca77*/
v7 = 0; /*0x1012ca7a*/
LABEL_19:
v8 = sub_1012C940(a1: byte_109D76EC, a2: v6); /*0x1012ca97*/
v9 = v8; /*0x1012caa2*/
if ( v8 > 0x199 || v7 == 0 && byte_104D45B7[32 * v8] == 0 ) /*0x1012cabf*/
return -1; /*0x1012cac4*/
if ( (unsigned __int8)byte_1077C98C < 0x64u )
{
dword_1077D494 = (int)&unk_1077C994 + 28 * (unsigned __int8)byte_1077C98C; /*0x1012cae2*/
sub_1012C090(a1: dword_1077D494); /*0x1012cae7*/
if ( byte_1077D485 == 1 ) /*0x1012caf8*/
v10 = (unsigned __int16)word_104D45A0[16 * v9]; /*0x1012caff*/
else
v10 = 200; /*0x1012cb08*/
v11 = v10 + word_1077C98E; /*0x1012cb14*/
if ( v11 < dword_1077C96C ) /*0x1012cb1e*/
v11 = dword_1077C96C; /*0x1012cb20*/
*(_DWORD *)(dword_1077D494 + 8) = v11; /*0x1012cb28*/
*(_BYTE *)(dword_1077D494 + 5) = byte_1077C989; /*0x1012cb36*/
*(_BYTE *)(dword_1077D494 + 4) = byte_1077C990; /*0x1012cb44*/
*(_WORD *)(dword_1077D494 + 12) = v9; /*0x1012cb53*/
if ( v12 != 0 )
{
if ( v12 == 2 )
{
*(_BYTE *)(dword_1077D494 + 14) = 8 * (byte_1077D48C == 1) + 2; /*0x1012cbc8*/
}
else if ( v12 == 4 )
{
*(_BYTE *)(dword_1077D494 + 14) = byte_1077D48C != 3 ? 4 : 11;
}
else
{
*(_BYTE *)(dword_1077D494 + 14) = v12; /*0x1012cbf6*/
}
}
else
{
switch ( byte_1077D48C )
{
case 1:
*(_BYTE *)(dword_1077D494 + 14) = 6; /*0x1012cb6b*/
break;
case 2:
*(_BYTE *)(dword_1077D494 + 14) = 7; /*0x1012cb7e*/
break;
case 3:
*(_BYTE *)(dword_1077D494 + 14) = 8; /*0x1012cb8f*/
break;
default:
*(_BYTE *)(dword_1077D494 + 14) = byte_1077D48C != 4 ? 0 : 9;
break;
}
}
byte_1077D48C = v12; /*0x1012cc01*/
if ( dword_1077D490 != 0 ) /*0x1012cc06*/
*(_BYTE *)dword_1077D490 = v12; /*0x1012cc08*/
*(_BYTE *)(dword_1077D494 + 16) = v7 == 1; /*0x1012cc15*/
*(_DWORD *)(dword_1077D494 + 24) = dword_1077C980; /*0x1012cc23*/
*(_DWORD *)dword_1077D494 = 0; /*0x1012cc2b*/
*(_BYTE *)(dword_1077D494 + 17) = byte_1077D498; /*0x1012cc3c*/
*(_BYTE *)(dword_1077D494 + 18) = byte_1077D499; /*0x1012cc4a*/
*(_BYTE *)(dword_1077D494 + 19) = byte_1077D49A; /*0x1012cc58*/
*(_BYTE *)(dword_1077D494 + 20) = byte_1077D49B; /*0x1012cc66*/
*(_BYTE *)(dword_1077D494 + 21) = byte_1077D486; /*0x1012cc74*/
*(_BYTE *)(dword_1077D494 + 22) = byte_1077D487; /*0x1012cc82*/
++byte_1077C98C; /*0x1012cc92*/
byte_1077D498 = 7; /*0x1012cca3*/
byte_1077D499 = 0; /*0x1012ccaa*/
byte_1077D49A = 6; /*0x1012ccb1*/
byte_1077D49B = 0; /*0x1012ccb7*/
byte_1077D486 = 1; /*0x1012ccbe*/
byte_1077D487 = 1; /*0x1012ccc4*/
++byte_1077D484; /*0x1012ccca*/
dword_1077D490 = dword_1077D494 + 15; /*0x1012cccf*/
}
return 0; /*0x1012ca2c*/
}
