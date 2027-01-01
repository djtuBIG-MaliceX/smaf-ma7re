// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10203AA0
// address: 0x10203aa0
// end: 0x10203b22
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10203AA0(unsigned int a1)
{
int result; // eax
int v2; // edi
unsigned int v3; // esi
unsigned __int8 v4; // dl
int v5; // ecx

result = 0; /*0x10203aa8*/
v2 = 0; /*0x10203aaa*/
if ( a1 != 0 ) /*0x10203aae*/
{
v3 = dword_1078CF28; /*0x10203ab6*/
while ( v3 < dword_1078CF2C ) /*0x10203ac6*/
{
v4 = *(_BYTE *)(dword_1078CF24 + v3); /*0x10203ac8*/
v5 = 10; /*0x10203ace*/
if ( v4 >= 0x30u && v4 <= 0x39u ) /*0x10203ad8*/
{
v5 = v4 - 48; /*0x10203ae3*/
dword_1078CF28 = ++v3; /*0x10203ae8*/
++dword_1078DA38; /*0x10203aee*/
}
if ( v2 != 0 ) /*0x10203af6*/
{
if ( v5 == 10 ) /*0x10203b04*/
return result; /*0x10203b04*/
result = v5 + 10 * result; /*0x10203b09*/
}
else
{
if ( v5 == 10 ) /*0x10203afb*/
return -1; /*0x10203afb*/
result = v5; /*0x10203afd*/
}
if ( ++v2 >= a1 ) /*0x10203b0f*/
return result; /*0x10203b0f*/
}
if ( v2 != 0 ) /*0x10203b18*/
return result; /*0x10203b18*/
return -1; /*0x10203b1a*/
}
return result; /*0x10203b11*/
}
