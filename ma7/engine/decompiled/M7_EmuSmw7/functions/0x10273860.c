// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10273860
// address: 0x10273860
// end: 0x10273904
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __usercall sub_10273860@<eax>(int a1@<ebx>)
{
unsigned int result; // eax
unsigned int v2; // ebp
unsigned int v3; // edi
bool v4; // cf
__int16 v5; // si
int v6; // edi
int v7; // eax

result = 100; /*0x10273863*/
if ( *(_DWORD *)(a1 + 56) < 0x64u ) /*0x1027386a*/
*(_DWORD *)(a1 + 56) = 100; /*0x1027386c*/
v2 = *(_DWORD *)(a1 + 56); /*0x10273870*/
v3 = *(_DWORD *)(a1 + 148); /*0x10273874*/
if ( v3 <= v2 || (result = *(_DWORD *)(a1 + 52)) <= v2 ) /*0x10273883*/
{
*(_WORD *)(a1 + 156) = 0; /*0x102738f9*/
}
else
{
v4 = v3 < result; /*0x10273885*/
if ( v3 > result ) /*0x10273887*/
{
if ( *(_DWORD *)(a1 + 72) == 1 ) /*0x1027388d*/
{
LABEL_7:
*(_WORD *)(a1 + 156) = -10000; /*0x1027388f*/
return result; /*0x1027389a*/
}
v4 = v3 < result; /*0x1027389b*/
}
if ( !v4 ) /*0x1027389d*/
v3 = *(_DWORD *)(a1 + 52); /*0x1027389f*/
v5 = sub_10138780(a1: v3) - 16; /*0x102738a8*/
v6 = sub_1019F820(a1: v3, a2: v5); /*0x102738b4*/
v7 = sub_1019F820(a1: v2, a2: v5); /*0x102738b6*/
result = *(unsigned __int16 *)(a1 + 68) * (__int16)sub_10274E20(a1: ((v6 >> 1) + (v7 << 15)) / v6) / 2048; /*0x102738e3*/
if ( (int)result < -10000 ) /*0x102738ec*/
goto LABEL_7; /*0x102738ec*/
*(_WORD *)(a1 + 156) = result; /*0x102738ef*/
}
return result; /*0x1027389a*/
}
