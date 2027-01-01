// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1012C0E0
// address: 0x1012c0e0
// end: 0x1012c162
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1012C0E0(unsigned int a1)
{
int result; // eax
int v2; // edi
unsigned int v3; // esi
unsigned __int8 v4; // dl
int v5; // ecx

result = 0; /*0x1012c0e8*/
v2 = 0; /*0x1012c0ea*/
if ( a1 != 0 ) /*0x1012c0ee*/
{
v3 = dword_1077C978; /*0x1012c0f6*/
while ( v3 < dword_1077C97C ) /*0x1012c106*/
{
v4 = *(_BYTE *)(dword_1077C974 + v3); /*0x1012c108*/
v5 = 10; /*0x1012c10e*/
if ( v4 >= 0x30u && v4 <= 0x39u ) /*0x1012c118*/
{
v5 = v4 - 48; /*0x1012c123*/
dword_1077C978 = ++v3; /*0x1012c128*/
++dword_1077D488; /*0x1012c12e*/
}
if ( v2 != 0 ) /*0x1012c136*/
{
if ( v5 == 10 ) /*0x1012c144*/
return result; /*0x1012c144*/
result = v5 + 10 * result; /*0x1012c149*/
}
else
{
if ( v5 == 10 ) /*0x1012c13b*/
return -1; /*0x1012c13b*/
result = v5; /*0x1012c13d*/
}
if ( ++v2 >= a1 ) /*0x1012c14f*/
return result; /*0x1012c14f*/
}
if ( v2 != 0 ) /*0x1012c158*/
return result; /*0x1012c158*/
return -1; /*0x1012c15a*/
}
return result; /*0x1012c151*/
}
