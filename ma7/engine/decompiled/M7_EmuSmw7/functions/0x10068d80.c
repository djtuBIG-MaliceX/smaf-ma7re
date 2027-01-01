// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10068D80
// address: 0x10068d80
// end: 0x10068e24
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __usercall sub_10068D80@<eax>(int a1@<ebx>)
{
unsigned int result; // eax
unsigned int v2; // ebp
unsigned int v3; // edi
bool v4; // cf
int v5; // esi
int v6; // edi
int v7; // eax

result = 100; /*0x10068d83*/
if ( *(_DWORD *)(a1 + 56) < 0x64u ) /*0x10068d8a*/
*(_DWORD *)(a1 + 56) = 100; /*0x10068d8c*/
v2 = *(_DWORD *)(a1 + 56); /*0x10068d90*/
v3 = *(_DWORD *)(a1 + 148); /*0x10068d94*/
if ( v3 <= v2 || (result = *(_DWORD *)(a1 + 52)) <= v2 ) /*0x10068da3*/
{
*(_WORD *)(a1 + 156) = 0; /*0x10068e19*/
}
else
{
v4 = v3 < result; /*0x10068da5*/
if ( v3 > result ) /*0x10068da7*/
{
if ( *(_DWORD *)(a1 + 72) == 1 ) /*0x10068dad*/
{
LABEL_7:
*(_WORD *)(a1 + 156) = -10000; /*0x10068daf*/
return result; /*0x10068dba*/
}
v4 = v3 < result; /*0x10068dbb*/
}
if ( !v4 ) /*0x10068dbd*/
v3 = *(_DWORD *)(a1 + 52); /*0x10068dbf*/
v5 = sub_10138780(a1: v3) - 16; /*0x10068dc8*/
v6 = sub_1019F820(a1: v3, a2: v5); /*0x10068dd4*/
v7 = sub_1019F820(a1: v2, a2: v5); /*0x10068dd6*/
result = *(unsigned __int16 *)(a1 + 68) * (__int16)sub_1006A5D0(a1: ((v6 >> 1) + (v7 << 15)) / v6) / 2048; /*0x10068e03*/
if ( (int)result < -10000 ) /*0x10068e0c*/
goto LABEL_7; /*0x10068e0c*/
*(_WORD *)(a1 + 156) = result; /*0x10068e0f*/
}
return result; /*0x10068dba*/
}
