// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100113D4
// address: 0x100113d4
// end: 0x100113f0
// pseudocode: provider-specific Hex-Rays C (not original source)

_DWORD *__fastcall sub_100113D4(int a1)
{
_DWORD *result; // eax
unsigned int v2; // ecx

result = (_DWORD *)(a1 + 13932); /*0x100113d4*/
v2 = a1 + 18796; /*0x100113da*/
do /*0x100113ed*/
{
*result = result[1216]; /*0x100113e6*/
++result; /*0x100113e8*/
}
while ( v2 > (unsigned int)result ); /*0x100113ed*/
return result; /*0x100113ef*/
}
