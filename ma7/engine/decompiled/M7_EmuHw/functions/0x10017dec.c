// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10017DEC
// address: 0x10017dec
// end: 0x10017e5e
// pseudocode: provider-specific Hex-Rays C (not original source)

_DWORD *__fastcall sub_10017DEC(int a1)
{
_DWORD *result; // eax
unsigned int v2; // ecx

result = (_DWORD *)(a1 + 43916); /*0x10017dec*/
v2 = a1 + 44044; /*0x10017df2*/
do /*0x10017e5b*/
{
result[888706] = 0; /*0x10017dfa*/
*result = 0; /*0x10017e00*/
result[888738] = 0; /*0x10017e02*/
result[32] = 0; /*0x10017e08*/
result[888770] = 0; /*0x10017e0e*/
result[888802] = 0; /*0x10017e14*/
result[888834] = 0; /*0x10017e1a*/
result[888866] = 0; /*0x10017e20*/
result[888898] = 0; /*0x10017e26*/
result[888930] = 0; /*0x10017e2c*/
result[888962] = 0; /*0x10017e32*/
result[888994] = 0; /*0x10017e38*/
result[889026] = 0; /*0x10017e3e*/
result[889058] = 0; /*0x10017e44*/
result[889090] = 0; /*0x10017e4a*/
result[889122] = 0; /*0x10017e50*/
++result; /*0x10017e56*/
}
while ( v2 > (unsigned int)result ); /*0x10017e5b*/
return result; /*0x10017e5d*/
}
