// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10017CD0
// address: 0x10017cd0
// end: 0x10017d18
// pseudocode: provider-specific Hex-Rays C (not original source)

_DWORD *__fastcall sub_10017CD0(int a1)
{
_DWORD *result; // eax
unsigned int v2; // ecx

result = (_DWORD *)(a1 + 43916); /*0x10017cd0*/
v2 = a1 + 44044; /*0x10017cd6*/
do /*0x10017d15*/
{
result[889954] = 0; /*0x10017cde*/
*result = 0; /*0x10017ce4*/
result[889986] = 0; /*0x10017ce6*/
result[32] = 0; /*0x10017cec*/
result[890018] = 0; /*0x10017cf2*/
result[890050] = 0; /*0x10017cf8*/
result[890082] = 0; /*0x10017cfe*/
result[890114] = 0; /*0x10017d04*/
result[890146] = 0; /*0x10017d0a*/
++result; /*0x10017d10*/
}
while ( v2 > (unsigned int)result ); /*0x10017d15*/
return result; /*0x10017d17*/
}
