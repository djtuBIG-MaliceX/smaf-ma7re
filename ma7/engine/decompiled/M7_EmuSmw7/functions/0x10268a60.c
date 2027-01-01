// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10268A60
// address: 0x10268a60
// end: 0x10268ae9
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10268A60(int a1)
{
unsigned int v2; // eax
unsigned int v3; // edx
_BYTE *v4; // ecx

if ( a1 != 0 ) /*0x10268a66*/
{
byte_10795204 = 1; /*0x10268a68*/
return 0; /*0x10268a6f*/
}
else
{
v2 = dword_107951F8; /*0x10268a72*/
byte_10795204 = 0; /*0x10268a80*/
if ( dword_107951F8 < (unsigned int)dword_107951FC ) /*0x10268a87*/
{
v3 = dword_10795D08; /*0x10268a89*/
while ( v3 < 0x64 ) /*0x10268a9a*/
{
v4 = (_BYTE *)(dword_107951F4 + v2); /*0x10268aa3*/
if ( dword_107951FC - v2 < 2 || *v4 < 0xA1u ) /*0x10268aab*/
{
++v2; /*0x10268ac0*/
++v3; /*0x10268ac1*/
dword_107951F8 = v2; /*0x10268ac2*/
dword_10795D08 = v3; /*0x10268ac7*/
if ( *v4 == 93 ) /*0x10268ad0*/
{
byte_10795204 = 1; /*0x10268adc*/
return 0; /*0x10268adc*/
}
}
else
{
v2 += 2; /*0x10268aad*/
v3 += 2; /*0x10268ab0*/
dword_107951F8 = v2; /*0x10268ab3*/
dword_10795D08 = v3; /*0x10268ab8*/
}
if ( v2 >= dword_107951FC ) /*0x10268ad4*/
return 0; /*0x10268adb*/
}
}
return 0; /*0x10268ae5*/
}
}
