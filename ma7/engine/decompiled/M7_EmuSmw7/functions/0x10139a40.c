// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10139A40
// address: 0x10139a40
// end: 0x10139b86
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10139A40(unsigned int a1, int a2)
{
char v3; // al
int v4; // ecx
unsigned int v5; // esi
int v6; // edi
unsigned int v7; // edx
char v8; // [esp+Ch] [ebp+4h]

if ( a1 != -1 && (a1 > dword_109DA7EC || (a2 & 0x7FFFFFFFu) > 1) ) /*0x10139a61*/
return -2; /*0x10139a6a*/
sub_100FDE70(); /*0x10139a6b*/
v3 = byte_109DA7E1; /*0x10139a70*/
if ( a1 == -1 ) /*0x10139a7a*/
{
dword_109DA7F0 = -1; /*0x10139a7c*/
byte_109DA7E1 = 0; /*0x10139a82*/
}
else
{
dword_109DA7F0 = a1; /*0x10139a8a*/
byte_109DA7E1 = a2; /*0x10139a90*/
}
if ( byte_109DA7E0 == 1 ) /*0x10139a9d*/
{
if ( v3 == 1 ) /*0x10139aa5*/
{
v8 = byte_109DA7DC; /*0x10139ab2*/
if ( byte_109DA7DC != 0 ) /*0x10139ab6*/
{
sub_101396B0(a1: ~a2 & 0x80000000); /*0x10139ac2*/
v5 = sub_10138EB0(a1: v4, a2: 0x2000u); /*0x10139add*/
v6 = dword_109DA7F4 + dword_109DA7E8; /*0x10139adf*/
sub_100FDE70(); /*0x10139ae2*/
sub_101ADEC0(a1: 19, a2: v6, a3: v5); /*0x10139aeb*/
sub_100FDE40(); /*0x10139af3*/
v7 = v5 + dword_109DA7F4; /*0x10139b03*/
dword_109DA7F4 += v5; /*0x10139b08*/
if ( dword_109DA7F0 != -1 && v7 == dword_109DA7F0 ) /*0x10139b15*/
byte_109DA7E0 = 1; /*0x10139b17*/
sub_101396B0(a1: 1); /*0x10139b20*/
}
if ( v8 == 2 ) /*0x10139b2d*/
{
sub_101396B0(a1: 2); /*0x10139b31*/
sub_100FDE40(); /*0x10139b39*/
return 0; /*0x10139b42*/
}
}
else
{
byte_109DA7E0 = 0; /*0x10139b4a*/
if ( byte_109DA7DC == 2 ) /*0x10139b50*/
{
byte_109DA7DF = byte_109DA7DF & 4 | 0x11; /*0x10139b5f*/
sub_100DF850(); /*0x10139b64*/
sub_100DF850(); /*0x10139b74*/
}
}
}
sub_100FDE40(); /*0x10139b7c*/
return 0; /*0x10139a63*/
}
