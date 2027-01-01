// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1019E3A0
// address: 0x1019e3a0
// end: 0x1019e444
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __usercall sub_1019E3A0@<eax>(int a1@<ebx>)
{
unsigned int result; // eax
unsigned int v2; // ebp
unsigned int v3; // edi
bool v4; // cf
int v5; // eax
int v6; // esi
int v7; // edi
int v8; // eax

result = 100; /*0x1019e3a3*/
if ( *(_DWORD *)(a1 + 56) < 0x64u ) /*0x1019e3aa*/
*(_DWORD *)(a1 + 56) = 100; /*0x1019e3ac*/
v2 = *(_DWORD *)(a1 + 56); /*0x1019e3b0*/
v3 = *(_DWORD *)(a1 + 148); /*0x1019e3b4*/
if ( v3 <= v2 || (result = *(_DWORD *)(a1 + 52)) <= v2 ) /*0x1019e3c3*/
{
*(_WORD *)(a1 + 156) = 0; /*0x1019e439*/
}
else
{
v4 = v3 < result; /*0x1019e3c5*/
if ( v3 > result ) /*0x1019e3c7*/
{
if ( *(_DWORD *)(a1 + 72) == 1 ) /*0x1019e3cd*/
{
LABEL_7:
*(_WORD *)(a1 + 156) = -10000; /*0x1019e3cf*/
return result; /*0x1019e3da*/
}
v4 = v3 < result; /*0x1019e3db*/
}
if ( !v4 ) /*0x1019e3dd*/
v3 = *(_DWORD *)(a1 + 52); /*0x1019e3df*/
LOWORD(v5) = sub_10138780(a1: v3); /*0x1019e3e3*/
v6 = v5 - 16; /*0x1019e3e8*/
v7 = sub_1019F820(a1: v3, a2: v5 - 16); /*0x1019e3f4*/
v8 = sub_1019F820(a1: v2, a2: v6); /*0x1019e3f6*/
result = *(unsigned __int16 *)(a1 + 68) * (__int16)sub_1019FD90(a1: ((v7 >> 1) + (v8 << 15)) / v7) / 2048; /*0x1019e423*/
if ( (int)result < -10000 ) /*0x1019e42c*/
goto LABEL_7; /*0x1019e42c*/
*(_WORD *)(a1 + 156) = result; /*0x1019e42f*/
}
return result; /*0x1019e3da*/
}
