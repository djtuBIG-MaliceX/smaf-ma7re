// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100CFAF0
// address: 0x100cfaf0
// end: 0x100cfb94
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __usercall sub_100CFAF0@<eax>(int a1@<ebx>)
{
unsigned int result; // eax
unsigned int v2; // ebp
unsigned int v3; // edi
bool v4; // cf
int v5; // esi
int v6; // edi
int v7; // eax

result = 100; /*0x100cfaf3*/
if ( *(_DWORD *)(a1 + 56) < 0x64u ) /*0x100cfafa*/
*(_DWORD *)(a1 + 56) = 100; /*0x100cfafc*/
v2 = *(_DWORD *)(a1 + 56); /*0x100cfb00*/
v3 = *(_DWORD *)(a1 + 148); /*0x100cfb04*/
if ( v3 <= v2 || (result = *(_DWORD *)(a1 + 52)) <= v2 ) /*0x100cfb13*/
{
*(_WORD *)(a1 + 156) = 0; /*0x100cfb89*/
}
else
{
v4 = v3 < result; /*0x100cfb15*/
if ( v3 > result ) /*0x100cfb17*/
{
if ( *(_DWORD *)(a1 + 72) == 1 ) /*0x100cfb1d*/
{
LABEL_7:
*(_WORD *)(a1 + 156) = -10000; /*0x100cfb1f*/
return result; /*0x100cfb2a*/
}
v4 = v3 < result; /*0x100cfb2b*/
}
if ( !v4 ) /*0x100cfb2d*/
v3 = *(_DWORD *)(a1 + 52); /*0x100cfb2f*/
v5 = sub_10138780(a1: v3) - 16; /*0x100cfb38*/
v6 = sub_1019F820(a1: v3, a2: v5); /*0x100cfb44*/
v7 = sub_1019F820(a1: v2, a2: v5); /*0x100cfb46*/
result = *(unsigned __int16 *)(a1 + 68) * (__int16)sub_100D1440(a1: ((v6 >> 1) + (v7 << 15)) / v6) / 2048; /*0x100cfb73*/
if ( (int)result < -10000 ) /*0x100cfb7c*/
goto LABEL_7; /*0x100cfb7c*/
*(_WORD *)(a1 + 156) = result; /*0x100cfb7f*/
}
return result; /*0x100cfb2a*/
}
