// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1005DBD0
// address: 0x1005dbd0
// end: 0x1005dc52
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1005DBD0(unsigned int a1)
{
int result; // eax
int v2; // edi
unsigned int v3; // esi
unsigned __int8 v4; // dl
int v5; // ecx

result = 0; /*0x1005dbd8*/
v2 = 0; /*0x1005dbda*/
if ( a1 != 0 ) /*0x1005dbde*/
{
v3 = dword_1076C3C8; /*0x1005dbe6*/
while ( v3 < dword_1076C3CC ) /*0x1005dbf6*/
{
v4 = *(_BYTE *)(dword_1076C3C4 + v3); /*0x1005dbf8*/
v5 = 10; /*0x1005dbfe*/
if ( v4 >= 0x30u && v4 <= 0x39u ) /*0x1005dc08*/
{
v5 = v4 - 48; /*0x1005dc13*/
dword_1076C3C8 = ++v3; /*0x1005dc18*/
++dword_1076CED8; /*0x1005dc1e*/
}
if ( v2 != 0 ) /*0x1005dc26*/
{
if ( v5 == 10 ) /*0x1005dc34*/
return result; /*0x1005dc34*/
result = v5 + 10 * result; /*0x1005dc39*/
}
else
{
if ( v5 == 10 ) /*0x1005dc2b*/
return -1; /*0x1005dc2b*/
result = v5; /*0x1005dc2d*/
}
if ( ++v2 >= a1 ) /*0x1005dc3f*/
return result; /*0x1005dc3f*/
}
if ( v2 != 0 ) /*0x1005dc48*/
return result; /*0x1005dc48*/
return -1; /*0x1005dc4a*/
}
return result; /*0x1005dc41*/
}
