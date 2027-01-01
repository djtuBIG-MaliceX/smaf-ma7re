// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10136DA0
// address: 0x10136da0
// end: 0x10136e90
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10136DA0@<eax>(__int16 a1@<ax>, __int16 a2@<cx>, _WORD *a3@<ebx>, _WORD *a4)
{
int v4; // esi
__int16 v5; // di
__int16 v6; // ax
int result; // eax
int v8; // eax
int v9; // eax

v4 = ((384 * (((__int16)(a1 + 5760) + 192) / 384)) >> 6) - 90; /*0x10136dd1*/
v5 = a2 + 11520; /*0x10136dd5*/
v6 = sub_101387F0(a1: v4); /*0x10136ddb*/
if ( v6 == 90 ) /*0x10136de7*/
{
*a4 = 0; /*0x10136deb*/
*a3 = v4; /*0x10136df0*/
return 0; /*0x10136de9*/
}
else if ( v6 <= 60 ) /*0x10136dfd*/
{
if ( v6 <= 30 ) /*0x10136e39*/
v9 = 192 * ((v5 + 96) / 192); /*0x10136e79*/
else
v9 = 384 * ((v5 + 192) / 384); /*0x10136e50*/
LOWORD(v9) = (__int16)v9 >> 6; /*0x10136e53*/
result = v9 - 180; /*0x10136e58*/
*a4 = result; /*0x10136e5d*/
*a3 = v4; /*0x10136e61*/
}
else
{
v8 = 768 * ((v5 + 384) / 768); /*0x10136e19*/
LOWORD(v8) = (__int16)v8 >> 6; /*0x10136e1c*/
result = v8 - 180; /*0x10136e21*/
*a4 = result; /*0x10136e26*/
*a3 = v4; /*0x10136e2a*/
}
return result; /*0x10136def*/
}
