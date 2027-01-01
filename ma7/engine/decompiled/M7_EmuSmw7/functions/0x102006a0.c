// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_102006A0
// address: 0x102006a0
// end: 0x10200879
// pseudocode: provider-specific Hex-Rays C (not original source)

_DWORD *__cdecl sub_102006A0(int a1)
{
int v1; // ebp
int v2; // ecx
int *v3; // eax
int i; // esi
int v5; // ecx
int *v6; // eax
int j; // esi
_DWORD *v8; // eax
int k; // ecx
_DWORD *v10; // eax
int v11; // esi
_DWORD *v12; // eax
_DWORD *v13; // eax
int v14; // esi
_DWORD *result; // eax

if ( a1 == 3 ) /*0x102006b2*/
{
v1 = 31; /*0x102006c6*/
}
else if ( a1 == 5 ) /*0x102006b6*/
{
v1 = 64; /*0x102006bf*/
}
else
{
v1 = 32; /*0x102006b8*/
}
dword_10A6C4C0 = a1; /*0x102006cb*/
dword_10A6C4B8 = (int)&dword_10A6C4C0; /*0x102006d7*/
v2 = 0; /*0x102006e1*/
v3 = &dword_10A6C4C8; /*0x102006e3*/
for ( i = 64; i != 0; --i ) /*0x102006e8*/
{
*((_BYTE *)v3 + 16) = v2; /*0x102006f2*/
v3[1] = 0; /*0x102006f5*/
*v3 = 0; /*0x102006f8*/
*(v3 - 1) = 0; /*0x102006fa*/
v3[2] = 1; /*0x102006fd*/
v3[3] = 2; /*0x10200700*/
++v2; /*0x10200703*/
v3 += 6; /*0x10200704*/
}
v5 = 0; /*0x1020070a*/
v6 = &dword_10A6CB10; /*0x1020070c*/
for ( j = 64; j != 0; --j ) /*0x10200711*/
{
*((_BYTE *)v6 + 16) = v5; /*0x10200716*/
v6[1] = 0; /*0x10200719*/
*v6 = 0; /*0x1020071c*/
*(v6 - 1) = 0; /*0x1020071e*/
v6[2] = 1; /*0x10200721*/
v6[3] = 2; /*0x10200724*/
++v5; /*0x10200727*/
v6 += 6; /*0x10200728*/
}
v8 = &unk_10A6D15C; /*0x1020072e*/
for ( k = 64; k != 0; --k ) /*0x10200733*/
{
*(v8 - 2) = 1; /*0x10200738*/
*((_BYTE *)v8 - 4) = 0; /*0x1020073b*/
*v8 = 0; /*0x1020073e*/
*((_BYTE *)v8 - 3) = 0; /*0x10200740*/
v8 += 3; /*0x10200743*/
}
dword_10A6F454 = -1; /*0x1020074c*/
dword_10A6F458 = -1; /*0x10200751*/
dword_10A6F45C = -1; /*0x10200756*/
dword_10A6F460 = -1; /*0x1020075b*/
dword_10A6F464 = -1; /*0x10200760*/
dword_10A6F468 = -1; /*0x10200765*/
memset(&unk_10A6F46C, 0xFFu, 0x600u); /*0x10200774*/
memset(&unk_10A6D454, 0, 0x2000u); /*0x10200782*/
if ( (unsigned int)(v1 + 1) > 1 ) /*0x10200789*/
{
v10 = &unk_10A6C4DC; /*0x1020078b*/
v11 = v1; /*0x10200790*/
do /*0x102007a1*/
{
--v11; /*0x10200793*/
v10[1] = v10 - 6; /*0x10200797*/
*v10 = v10 + 6; /*0x1020079d*/
v10 += 6; /*0x1020079f*/
}
while ( v11 != 0 ); /*0x102007a1*/
}
dword_10A6FA7C = (int)&unk_10A6C4DC + 24 * v1; /*0x102007c0*/
dword_10A6FA6C = (int)&dword_10A6C4F4[6 * v1]; /*0x102007c5*/
dword_10A6C4C8 = (int)&dword_10A6C4F4[6 * v1]; /*0x102007cb*/
dword_10A6FA74 = (int)&dword_10A6C4C4[6 * v1]; /*0x102007d1*/
dword_10A6C4C4[0] = (int)&unk_10A6C4DC; /*0x102007d9*/
*(_DWORD *)(dword_10A6FA6C + 4) = 0; /*0x102007e3*/
dword_10A6C4F4[6 * v1] = dword_10A6C4C4; /*0x102007e6*/
v12 = (_DWORD *)dword_10A6FA7C; /*0x102007f2*/
*(_DWORD *)(dword_10A6FA7C + 4) = dword_10A6FA74; /*0x102007f7*/
*v12 = 0; /*0x102007ff*/
if ( (unsigned int)(v1 + 1) > 1 ) /*0x10200801*/
{
v13 = &unk_10A6CB24; /*0x10200803*/
v14 = v1; /*0x10200808*/
do /*0x1020081e*/
{
--v14; /*0x10200810*/
v13[1] = v13 - 6; /*0x10200814*/
*v13 = v13 + 6; /*0x1020081a*/
v13 += 6; /*0x1020081c*/
}
while ( v14 != 0 ); /*0x1020081e*/
}
dword_10A6FA78 = (int)&dword_10A6CB0C[6 * v1]; /*0x10200831*/
dword_10A6FA80 = (int)&unk_10A6CB24 + 24 * v1; /*0x1020083e*/
dword_10A6FA70 = (int)&dword_10A6CB3C[6 * v1]; /*0x10200843*/
dword_10A6CB10 = (int)&dword_10A6CB3C[6 * v1]; /*0x10200849*/
dword_10A6CB0C[0] = (int)&unk_10A6CB24; /*0x10200850*/
*(_DWORD *)(dword_10A6FA70 + 4) = 0; /*0x1020085c*/
dword_10A6CB3C[6 * v1] = dword_10A6CB0C; /*0x1020085f*/
result = (_DWORD *)dword_10A6FA80; /*0x10200865*/
*(_DWORD *)(dword_10A6FA80 + 4) = dword_10A6FA78; /*0x10200872*/
*result = 0; /*0x10200875*/
return result; /*0x1020084f*/
}
