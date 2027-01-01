// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10034A0C
// address: 0x10034a0c
// end: 0x10034ac5
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __thiscall sub_10034A0C(_BYTE *this, unsigned int a2, unsigned __int8 a3, char a4, unsigned __int8 a5)
{
unsigned int result; // eax
int v6; // edx
int v7; // ebx

result = a2; /*0x10034a0d*/
if ( a2 < 4 ) /*0x10034a14*/
{
v6 = 286 * a2; /*0x10034a30*/
*(this + 8 * v6 + 68) = a3; /*0x10034a32*/
*(this + 8 * v6 + 69) = a4; /*0x10034a36*/
*(this + 8 * v6 + 70) = a5; /*0x10034a3f*/
*((_DWORD *)this + 2 * v6 + 2) |= 1u; /*0x10034a46*/
v7 = a3 + 2 * a5; /*0x10034a4b*/
result = (unsigned int)jpt_10034A59[v7]; /*0x10034a52*/
switch ( v7 ) /*0x10034a59*/
{
case 0: /*0x10034a59*/
case 2: /*0x10034a59*/
case 4: /*0x10034a59*/
case 6: /*0x10034a59*/
*((_DWORD *)this + 572 * a2 + 50) = 1023; /*0x10034ab6*/
break; /*0x10034ab6*/
case 1: /*0x10034a59*/
case 3: /*0x10034a59*/
case 5: /*0x10034a59*/
case 7: /*0x10034a59*/
*((_DWORD *)this + 572 * a2 + 50) = 2047; /*0x10034aa9*/
break; /*0x10034ab4*/
default:
result = a3; /*0xf1c00008*/
break; /*0xf1c00008*/
}
}
return result; /*0x10034ac1*/
}
