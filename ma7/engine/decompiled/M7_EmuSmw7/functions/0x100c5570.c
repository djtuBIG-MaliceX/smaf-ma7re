// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100C5570
// address: 0x100c5570
// end: 0x100c586d
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_100C5570()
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

v0 = dword_107746A0; /*0x100c5571*/
v1 = dword_1077469C; /*0x100c5578*/
v2 = dword_107746A4; /*0x100c557f*/
v3 = 0; /*0x100c5585*/
while ( 1 ) /*0x100c5587*/
{
if ( v0 >= v2 ) /*0x100c5589*/
return -1; /*0x100c5589*/
v4 = *(unsigned __int8 *)(v1 + v0); /*0x100c558b*/
if ( v4 < 0x61 || v4 > 0x7A ) /*0x100c5597*/
break; /*0x100c5597*/
if ( v3 < 7 ) /*0x100c559c*/
{
byte_10997484[v3] = v4; /*0x100c559e*/
dword_107746A0 = ++v0; /*0x100c55ab*/
++dword_107751B0; /*0x100c55b1*/
}
if ( ++v3 >= 8 ) /*0x100c55ba*/
return -1; /*0x100c55ba*/
}
if ( v4 < 0x30 ) /*0x100c55c6*/
return -1; /*0x100c55c6*/
if ( v4 > 0x34 ) /*0x100c55cb*/
return -1; /*0x100c55cb*/
v12 = v4 - 48; /*0x100c55db*/
v6 = v3; /*0x100c55df*/
dword_107746A0 = v0 + 1; /*0x100c55e1*/
++dword_107751B0; /*0x100c55e7*/
if ( v3 == 0 ) /*0x100c55f1*/
return -1; /*0x100c55c2*/
if ( byte_10997483[v3] != 114 ) /*0x100c5600*/
goto LABEL_18; /*0x100c5600*/
if ( v3 <= 2 ) /*0x100c5605*/
{
if ( v3 == 2 && byte_10997484[0] != 101 ) /*0x100c5617*/
{
v6 = 1; /*0x100c5619*/
v7 = 0; /*0x100c561e*/
goto LABEL_19; /*0x100c5620*/
}
LABEL_18:
v7 = 1; /*0x100c5622*/
goto LABEL_19; /*0x100c5622*/
}
v6 = v3 - 1; /*0x100c5607*/
v7 = 0; /*0x100c560a*/
LABEL_19:
v8 = sub_100C54D0(a1: byte_10997484, a2: v6); /*0x100c5627*/
v9 = v8; /*0x100c5632*/
if ( v8 > 0x199 || v7 == 0 && byte_104079EF[32 * v8] == 0 ) /*0x100c564f*/
return -1; /*0x100c5654*/
if ( (unsigned __int8)byte_107746B4 < 0x64u )
{
dword_107751BC = (int)&unk_107746BC + 28 * (unsigned __int8)byte_107746B4; /*0x100c5672*/
sub_100C4C20(a1: dword_107751BC); /*0x100c5677*/
if ( byte_107751AD == 1 ) /*0x100c5688*/
v10 = (unsigned __int16)word_104079D8[16 * v9]; /*0x100c568f*/
else
v10 = 200; /*0x100c5698*/
v11 = v10 + word_107746B6; /*0x100c56a4*/
if ( v11 < dword_10774694 ) /*0x100c56ae*/
v11 = dword_10774694; /*0x100c56b0*/
*(_DWORD *)(dword_107751BC + 8) = v11; /*0x100c56b8*/
*(_BYTE *)(dword_107751BC + 5) = byte_107746B1; /*0x100c56c6*/
*(_BYTE *)(dword_107751BC + 4) = byte_107746B8; /*0x100c56d4*/
*(_WORD *)(dword_107751BC + 12) = v9; /*0x100c56e3*/
if ( v12 != 0 )
{
if ( v12 == 2 )
{
*(_BYTE *)(dword_107751BC + 14) = 8 * (byte_107751B4 == 1) + 2; /*0x100c5758*/
}
else if ( v12 == 4 )
{
*(_BYTE *)(dword_107751BC + 14) = byte_107751B4 != 3 ? 4 : 11;
}
else
{
*(_BYTE *)(dword_107751BC + 14) = v12; /*0x100c5786*/
}
}
else
{
switch ( byte_107751B4 )
{
case 1:
*(_BYTE *)(dword_107751BC + 14) = 6; /*0x100c56fb*/
break;
case 2:
*(_BYTE *)(dword_107751BC + 14) = 7; /*0x100c570e*/
break;
case 3:
*(_BYTE *)(dword_107751BC + 14) = 8; /*0x100c571f*/
break;
default:
*(_BYTE *)(dword_107751BC + 14) = byte_107751B4 != 4 ? 0 : 9;
break;
}
}
byte_107751B4 = v12; /*0x100c5791*/
if ( dword_107751B8 != 0 ) /*0x100c5796*/
*(_BYTE *)dword_107751B8 = v12; /*0x100c5798*/
*(_BYTE *)(dword_107751BC + 16) = v7 == 1; /*0x100c57a5*/
*(_DWORD *)(dword_107751BC + 24) = dword_107746A8; /*0x100c57b3*/
*(_DWORD *)dword_107751BC = 0; /*0x100c57bb*/
*(_BYTE *)(dword_107751BC + 17) = byte_107751C0; /*0x100c57cc*/
*(_BYTE *)(dword_107751BC + 18) = byte_107751C1; /*0x100c57da*/
*(_BYTE *)(dword_107751BC + 19) = byte_107751C2; /*0x100c57e8*/
*(_BYTE *)(dword_107751BC + 20) = byte_107751C3; /*0x100c57f6*/
*(_BYTE *)(dword_107751BC + 21) = byte_107751AE; /*0x100c5804*/
*(_BYTE *)(dword_107751BC + 22) = byte_107751AF; /*0x100c5812*/
++byte_107746B4; /*0x100c5822*/
byte_107751C0 = 7; /*0x100c5833*/
byte_107751C1 = 0; /*0x100c583a*/
byte_107751C2 = 6; /*0x100c5841*/
byte_107751C3 = 0; /*0x100c5847*/
byte_107751AE = 1; /*0x100c584e*/
byte_107751AF = 1; /*0x100c5854*/
++byte_107751AC; /*0x100c585a*/
dword_107751B8 = dword_107751BC + 15; /*0x100c585f*/
}
return 0; /*0x100c55bc*/
}
