// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100330B0
// address: 0x100330b0
// end: 0x1003322c
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_100330B0@<eax>(int result@<eax>, char a2@<cl>, unsigned int a3@<edi>, int a4)
{
int v5; // ebp
unsigned int v6; // edx
unsigned int v7; // ebx
unsigned int v8; // ecx
int v9; // ecx
int v10; // ecx
unsigned __int8 v11; // cl
_DWORD *v12; // esi

v5 = a4; /*0x100330bb*/
if ( *(_BYTE *)(result + 12) == 1 && *(_BYTE *)(result + a3 + 23) == 1 ) /*0x100330c7*/
{
v6 = 1; /*0x100330c9*/
v7 = a3; /*0x100330ce*/
}
else
{
v8 = *(unsigned __int8 *)(result + a3 + 87); /*0x100330d2*/
if ( v8 >= 2 ) /*0x100330da*/
{
v6 = (unsigned __int8)((*(_BYTE *)(result + a3 + 87) >> 1) - 1); /*0x10033104*/
if ( *(_BYTE *)(result + a3 + 55) != 0 ) /*0x10033107*/
{
v6 += 128; /*0x10033117*/
v7 = v8 & 1; /*0x10033120*/
}
else
{
v7 = (a2 - ((_BYTE)v8 << 6)) & 0x7F; /*0x10033112*/
}
}
else if ( *(_BYTE *)(result + a3 + 55) != 0 ) /*0x100330e2*/
{
v6 = 128; /*0x100330ef*/
v7 = v8 != 0; /*0x100330f4*/
}
else
{
v6 = 0; /*0x100330e4*/
v7 = 0; /*0x100330e6*/
}
}
v9 = result + 20 * a3; /*0x1003312b*/
*(_BYTE *)(v9 + 27459) = v6; /*0x1003312e*/
*(_BYTE *)(v9 + 27458) = v7; /*0x10033134*/
if ( v6 >= 0x80 ) /*0x1003313a*/
{
if ( v6 >= 0x99 || *(_BYTE *)(result + 22) != 0 ) /*0x1003319c*/
{
if ( v6 == 143 ) /*0x100331ab*/
{
v6 = 153; /*0x100331ad*/
}
else if ( v6 == 153 ) /*0x100331ba*/
{
v6 = 143; /*0x100331bc*/
}
}
else
{
v6 = 128; /*0x1003319e*/
}
*(_DWORD *)(result + 4 * a3 + 520) = 24; /*0x100331c1*/
*(_DWORD *)(result + 4 * a3 + 584) = 2; /*0x100331cc*/
}
else
{
v10 = (v7 >> 4) + 8 * v6; /*0x10033141*/
v5 = a4; /*0x10033169*/
*(_DWORD *)(result + 4 * a3 + 520) = dword_1032F308[(*(_DWORD *)(result + 4 * v10 + 648) >> (2 * (v7 & 0xF))) & 3]; /*0x1003316d*/
*(_DWORD *)(result + 4 * a3 + 584) = dword_1032F318[(*(_DWORD *)(result + 4 * v10 + 648) >> (2 * (v7 & 0xF))) & 3]; /*0x10033186*/
}
if ( v5 >= 0 ) /*0x100331d9*/
{
v11 = *(_BYTE *)(result + 439); /*0x100331db*/
if ( v11 < 0x88u ) /*0x100331e4*/
{
*(_BYTE *)(result + 439) = v11 + 1; /*0x100331eb*/
v12 = (_DWORD *)(result + 20 * v11 + 28952); /*0x100331f4*/
v12[3] = v6; /*0x100331fb*/
*v12 = 2; /*0x100331fe*/
v12[1] = v5; /*0x10033204*/
v12[2] = a3; /*0x10033207*/
v12[4] = v7; /*0x1003320a*/
*(_DWORD *)(result + 496) += (v5 * *(unsigned __int8 *)(result + 1)) << 10; /*0x1003321f*/
}
}
return result; /*0x10033225*/
}
