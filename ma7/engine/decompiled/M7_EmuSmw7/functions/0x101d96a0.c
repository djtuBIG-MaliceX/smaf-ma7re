// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101D96A0
// address: 0x101d96a0
// end: 0x101d981c
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_101D96A0@<eax>(int result@<eax>, char a2@<cl>, unsigned int a3@<edi>, int a4)
{
int v5; // ebp
unsigned int v6; // edx
unsigned int v7; // ebx
unsigned int v8; // ecx
int v9; // ecx
int v10; // ecx
unsigned __int8 v11; // cl
_DWORD *v12; // esi

v5 = a4; /*0x101d96ab*/
if ( *(_BYTE *)(result + 12) == 1 && *(_BYTE *)(result + a3 + 23) == 1 ) /*0x101d96b7*/
{
v6 = 1; /*0x101d96b9*/
v7 = a3; /*0x101d96be*/
}
else
{
v8 = *(unsigned __int8 *)(result + a3 + 87); /*0x101d96c2*/
if ( v8 >= 2 ) /*0x101d96ca*/
{
v6 = (unsigned __int8)((*(_BYTE *)(result + a3 + 87) >> 1) - 1); /*0x101d96f4*/
if ( *(_BYTE *)(result + a3 + 55) != 0 ) /*0x101d96f7*/
{
v6 += 128; /*0x101d9707*/
v7 = v8 & 1; /*0x101d9710*/
}
else
{
v7 = (a2 - ((_BYTE)v8 << 6)) & 0x7F; /*0x101d9702*/
}
}
else if ( *(_BYTE *)(result + a3 + 55) != 0 ) /*0x101d96d2*/
{
v6 = 128; /*0x101d96df*/
v7 = v8 != 0; /*0x101d96e4*/
}
else
{
v6 = 0; /*0x101d96d4*/
v7 = 0; /*0x101d96d6*/
}
}
v9 = result + 20 * a3; /*0x101d971b*/
*(_BYTE *)(v9 + 27459) = v6; /*0x101d971e*/
*(_BYTE *)(v9 + 27458) = v7; /*0x101d9724*/
if ( v6 >= 0x80 ) /*0x101d972a*/
{
if ( v6 >= 0x99 || *(_BYTE *)(result + 22) != 0 ) /*0x101d978c*/
{
if ( v6 == 143 ) /*0x101d979b*/
{
v6 = 153; /*0x101d979d*/
}
else if ( v6 == 153 ) /*0x101d97aa*/
{
v6 = 143; /*0x101d97ac*/
}
}
else
{
v6 = 128; /*0x101d978e*/
}
*(_DWORD *)(result + 4 * a3 + 520) = 24; /*0x101d97b1*/
*(_DWORD *)(result + 4 * a3 + 584) = 2; /*0x101d97bc*/
}
else
{
v10 = (v7 >> 4) + 8 * v6; /*0x101d9731*/
v5 = a4; /*0x101d9759*/
*(_DWORD *)(result + 4 * a3 + 520) = dword_106636A0[(*(_DWORD *)(result + 4 * v10 + 648) >> (2 * (v7 & 0xF))) & 3]; /*0x101d975d*/
*(_DWORD *)(result + 4 * a3 + 584) = dword_106636B0[(*(_DWORD *)(result + 4 * v10 + 648) >> (2 * (v7 & 0xF))) & 3]; /*0x101d9776*/
}
if ( v5 >= 0 ) /*0x101d97c9*/
{
v11 = *(_BYTE *)(result + 439); /*0x101d97cb*/
if ( v11 < 0x88u ) /*0x101d97d4*/
{
*(_BYTE *)(result + 439) = v11 + 1; /*0x101d97db*/
v12 = (_DWORD *)(result + 20 * v11 + 28952); /*0x101d97e4*/
v12[3] = v6; /*0x101d97eb*/
*v12 = 2; /*0x101d97ee*/
v12[1] = v5; /*0x101d97f4*/
v12[2] = a3; /*0x101d97f7*/
v12[4] = v7; /*0x101d97fa*/
*(_DWORD *)(result + 496) += (v5 * *(unsigned __int8 *)(result + 1)) << 10; /*0x101d980f*/
}
}
return result; /*0x101d9815*/
}
