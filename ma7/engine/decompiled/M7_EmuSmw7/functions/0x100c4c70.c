// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100C4C70
// address: 0x100c4c70
// end: 0x100c4cf2
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100C4C70(unsigned int a1)
{
int result; // eax
int v2; // edi
unsigned int v3; // esi
unsigned __int8 v4; // dl
int v5; // ecx

result = 0; /*0x100c4c78*/
v2 = 0; /*0x100c4c7a*/
if ( a1 != 0 ) /*0x100c4c7e*/
{
v3 = dword_107746A0; /*0x100c4c86*/
while ( v3 < dword_107746A4 ) /*0x100c4c96*/
{
v4 = *(_BYTE *)(dword_1077469C + v3); /*0x100c4c98*/
v5 = 10; /*0x100c4c9e*/
if ( v4 >= 0x30u && v4 <= 0x39u ) /*0x100c4ca8*/
{
v5 = v4 - 48; /*0x100c4cb3*/
dword_107746A0 = ++v3; /*0x100c4cb8*/
++dword_107751B0; /*0x100c4cbe*/
}
if ( v2 != 0 ) /*0x100c4cc6*/
{
if ( v5 == 10 ) /*0x100c4cd4*/
return result; /*0x100c4cd4*/
result = v5 + 10 * result; /*0x100c4cd9*/
}
else
{
if ( v5 == 10 ) /*0x100c4ccb*/
return -1; /*0x100c4ccb*/
result = v5; /*0x100c4ccd*/
}
if ( ++v2 >= a1 ) /*0x100c4cdf*/
return result; /*0x100c4cdf*/
}
if ( v2 != 0 ) /*0x100c4ce8*/
return result; /*0x100c4ce8*/
return -1; /*0x100c4cea*/
}
return result; /*0x100c4ce1*/
}
