// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1020EDE0
// address: 0x1020ede0
// end: 0x1020ee84
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __usercall sub_1020EDE0@<eax>(int a1@<ebx>)
{
unsigned int result; // eax
unsigned int v2; // ebp
unsigned int v3; // edi
bool v4; // cf
__int16 v5; // si
int v6; // edi
int v7; // eax

result = 100; /*0x1020ede3*/
if ( *(_DWORD *)(a1 + 56) < 0x64u ) /*0x1020edea*/
*(_DWORD *)(a1 + 56) = 100; /*0x1020edec*/
v2 = *(_DWORD *)(a1 + 56); /*0x1020edf0*/
v3 = *(_DWORD *)(a1 + 148); /*0x1020edf4*/
if ( v3 <= v2 || (result = *(_DWORD *)(a1 + 52)) <= v2 ) /*0x1020ee03*/
{
*(_WORD *)(a1 + 156) = 0; /*0x1020ee79*/
}
else
{
v4 = v3 < result; /*0x1020ee05*/
if ( v3 > result ) /*0x1020ee07*/
{
if ( *(_DWORD *)(a1 + 72) == 1 ) /*0x1020ee0d*/
{
LABEL_7:
*(_WORD *)(a1 + 156) = -10000; /*0x1020ee0f*/
return result; /*0x1020ee1a*/
}
v4 = v3 < result; /*0x1020ee1b*/
}
if ( !v4 ) /*0x1020ee1d*/
v3 = *(_DWORD *)(a1 + 52); /*0x1020ee1f*/
v5 = sub_10138780(a1: v3) - 16; /*0x1020ee28*/
v6 = sub_1019F820(a1: v3, a2: v5); /*0x1020ee34*/
v7 = sub_1019F820(a1: v2, a2: v5); /*0x1020ee36*/
result = *(unsigned __int16 *)(a1 + 68) * (__int16)sub_102105D0(a1: ((v6 >> 1) + (v7 << 15)) / v6) / 2048; /*0x1020ee63*/
if ( (int)result < -10000 ) /*0x1020ee6c*/
goto LABEL_7; /*0x1020ee6c*/
*(_WORD *)(a1 + 156) = result; /*0x1020ee6f*/
}
return result; /*0x1020ee1a*/
}
