// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10137300
// address: 0x10137300
// end: 0x101373a4
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __usercall sub_10137300@<eax>(int a1@<ebx>)
{
unsigned int result; // eax
unsigned int v2; // ebp
unsigned int v3; // edi
bool v4; // cf
int v5; // esi
int v6; // edi
int v7; // eax

result = 100; /*0x10137303*/
if ( *(_DWORD *)(a1 + 56) < 0x64u ) /*0x1013730a*/
*(_DWORD *)(a1 + 56) = 100; /*0x1013730c*/
v2 = *(_DWORD *)(a1 + 56); /*0x10137310*/
v3 = *(_DWORD *)(a1 + 148); /*0x10137314*/
if ( v3 <= v2 || (result = *(_DWORD *)(a1 + 52)) <= v2 ) /*0x10137323*/
{
*(_WORD *)(a1 + 156) = 0; /*0x10137399*/
}
else
{
v4 = v3 < result; /*0x10137325*/
if ( v3 > result ) /*0x10137327*/
{
if ( *(_DWORD *)(a1 + 72) == 1 ) /*0x1013732d*/
{
LABEL_7:
*(_WORD *)(a1 + 156) = -10000; /*0x1013732f*/
return result; /*0x1013733a*/
}
v4 = v3 < result; /*0x1013733b*/
}
if ( !v4 ) /*0x1013733d*/
v3 = *(_DWORD *)(a1 + 52); /*0x1013733f*/
v5 = sub_10138780(a1: v3) - 16; /*0x10137348*/
v6 = sub_1019F820(a1: v3, a2: v5); /*0x10137354*/
v7 = sub_1019F820(a1: v2, a2: v5); /*0x10137356*/
result = *(unsigned __int16 *)(a1 + 68) * (__int16)sub_10138AE0(a1: ((v6 >> 1) + (v7 << 15)) / v6) / 2048; /*0x10137383*/
if ( (int)result < -10000 ) /*0x1013738c*/
goto LABEL_7; /*0x1013738c*/
*(_WORD *)(a1 + 156) = result; /*0x1013738f*/
}
return result; /*0x1013733a*/
}
