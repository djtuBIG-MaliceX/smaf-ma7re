// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10017A40
// address: 0x10017a40
// end: 0x10017a76
// pseudocode: provider-specific Hex-Rays C (not original source)

_DWORD *__fastcall sub_10017A40(int a1)
{
_DWORD *result; // eax
unsigned int v2; // ecx

result = (_DWORD *)(a1 + 46988); /*0x10017a40*/
v2 = a1 + 47116; /*0x10017a46*/
do /*0x10017a73*/
{
result[262464] = 0; /*0x10017a4e*/
*result = 0; /*0x10017a54*/
result[262496] = 0; /*0x10017a56*/
result[32] = 0; /*0x10017a5c*/
result[262528] = 0; /*0x10017a62*/
result[262560] = 0; /*0x10017a68*/
++result; /*0x10017a6e*/
}
while ( v2 > (unsigned int)result ); /*0x10017a73*/
return result; /*0x10017a75*/
}
