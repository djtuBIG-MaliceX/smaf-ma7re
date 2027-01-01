// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10017D8C
// address: 0x10017d8c
// end: 0x10017dec
// pseudocode: provider-specific Hex-Rays C (not original source)

_DWORD *__fastcall sub_10017D8C(int a1)
{
_DWORD *result; // eax
unsigned int v2; // ecx

result = (_DWORD *)(a1 + 43916); /*0x10017d8c*/
v2 = a1 + 44044; /*0x10017d92*/
do /*0x10017de9*/
{
result[889154] = 0; /*0x10017d9a*/
*result = 0; /*0x10017da0*/
result[889186] = 0; /*0x10017da2*/
result[32] = 0; /*0x10017da8*/
result[889218] = 0; /*0x10017dae*/
result[889250] = 0; /*0x10017db4*/
result[889282] = 0; /*0x10017dba*/
result[889314] = 0; /*0x10017dc0*/
result[889346] = 0; /*0x10017dc6*/
result[889378] = 0; /*0x10017dcc*/
result[889410] = 0; /*0x10017dd2*/
result[889442] = 0; /*0x10017dd8*/
result[889474] = 0; /*0x10017dde*/
++result; /*0x10017de4*/
}
while ( v2 > (unsigned int)result ); /*0x10017de9*/
return result; /*0x10017deb*/
}
