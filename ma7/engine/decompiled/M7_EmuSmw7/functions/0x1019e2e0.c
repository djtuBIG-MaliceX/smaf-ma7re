// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1019E2E0
// address: 0x1019e2e0
// end: 0x1019e399
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1019E2E0@<eax>(int a1@<edi>, int a2)
{
int result; // eax
__int16 *v3; // ecx
int *v4; // eax
int i; // edx
__int16 v6; // ax
int v7; // eax
__int16 v8; // ax
__int16 v9[4]; // [esp+4h] [ebp-8h] BYREF

result = sub_102103D0(a1: a1 + 332); /*0x1019e2eb*/
if ( result != 0 ) /*0x1019e2f5*/
{
*(_WORD *)(a1 + 172) = 0x4000; /*0x1019e2f7*/
}
else
{
v3 = v9; /*0x1019e305*/
v4 = (int *)(a1 + 332); /*0x1019e309*/
for ( i = 3; i != 0; --i ) /*0x1019e30b*/
*v3++ = *v4++ >> 5; /*0x1019e315*/
v6 = sub_100D1370(a1: v9, a2: (__int16 *)(a1 + 136)); /*0x1019e32d*/
LOWORD(v7) = sub_100D0F70(a1: v6, a2: *(_WORD *)(a2 + 4404)); /*0x1019e346*/
v8 = sub_10210260(a1: v7, a2: 5); /*0x1019e34f*/
result = 0x4000 - sub_100D0F70(a1: v8, a2: 25115); /*0x1019e367*/
if ( result <= 0x7FFF ) /*0x1019e371*/
{
if ( result < 0 ) /*0x1019e386*/
result = 16; /*0x1019e388*/
*(_WORD *)(a1 + 172) = result; /*0x1019e38d*/
}
else
{
*(_WORD *)(a1 + 172) = 0x7FFF; /*0x1019e378*/
return 0x7FFF; /*0x1019e373*/
}
}
return result; /*0x1019e300*/
}
