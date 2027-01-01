// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101932B0
// address: 0x101932b0
// end: 0x10193332
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101932B0(unsigned int a1)
{
int result; // eax
int v2; // edi
unsigned int v3; // esi
unsigned __int8 v4; // dl
int v5; // ecx

result = 0; /*0x101932b8*/
v2 = 0; /*0x101932ba*/
if ( a1 != 0 ) /*0x101932be*/
{
v3 = dword_10784C50; /*0x101932c6*/
while ( v3 < dword_10784C54 ) /*0x101932d6*/
{
v4 = *(_BYTE *)(dword_10784C4C + v3); /*0x101932d8*/
v5 = 10; /*0x101932de*/
if ( v4 >= 0x30u && v4 <= 0x39u ) /*0x101932e8*/
{
v5 = v4 - 48; /*0x101932f3*/
dword_10784C50 = ++v3; /*0x101932f8*/
++dword_10785760; /*0x101932fe*/
}
if ( v2 != 0 ) /*0x10193306*/
{
if ( v5 == 10 ) /*0x10193314*/
return result; /*0x10193314*/
result = v5 + 10 * result; /*0x10193319*/
}
else
{
if ( v5 == 10 ) /*0x1019330b*/
return -1; /*0x1019330b*/
result = v5; /*0x1019330d*/
}
if ( ++v2 >= a1 ) /*0x1019331f*/
return result; /*0x1019331f*/
}
if ( v2 != 0 ) /*0x10193328*/
return result; /*0x10193328*/
return -1; /*0x1019332a*/
}
return result; /*0x10193321*/
}
