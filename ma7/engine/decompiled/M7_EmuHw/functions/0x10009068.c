// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10009068
// address: 0x10009068
// end: 0x10009102
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10009068@<eax>(unsigned __int8 a1@<al>)
{
int v1; // ebp
char v2; // bl
int v3; // edi
int v4; // esi
__int16 v6; // si
__int16 v7; // si

v1 = a1; /*0x1000907d*/
v2 = 4 * a1 - 113; /*0x10009095*/
if ( (((int)(unsigned __int8)sub_100327B4(a1: 0, a2: 142) >> a1) & 1) == 1 ) /*0x1000909b*/
{
v6 = (unsigned __int16)sub_100327B4(a1: 0, a2: 4 * v1 - 113) << 8; /*0x100090c1*/
v3 = (unsigned __int16)((unsigned __int8)sub_100327B4(a1: 0, a2: v2 + 1) | v6); /*0x100090d4*/
v7 = (unsigned __int16)sub_100327B4(a1: 0, a2: v2 + 2) << 8; /*0x100090e4*/
v4 = (unsigned __int16)(unsigned __int8)sub_100327B4(a1: 0, a2: v2 + 3) | v7 & 0x7FFF; /*0x100090fa*/
}
else
{
v3 = 0; /*0x1000909d*/
v4 = 127; /*0x1000909f*/
}
return sub_1003619C(a1: v1, a2: v3, a3: v4); /*0x100090b2*/
}
