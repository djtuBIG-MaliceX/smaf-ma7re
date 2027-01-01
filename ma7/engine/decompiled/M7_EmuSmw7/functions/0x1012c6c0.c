// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1012C6C0
// address: 0x1012c6c0
// end: 0x1012c749
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1012C6C0(int a1)
{
unsigned int v2; // eax
unsigned int v3; // edx
_BYTE *v4; // ecx

if ( a1 != 0 ) /*0x1012c6c6*/
{
byte_1077C984 = 1; /*0x1012c6c8*/
return 0; /*0x1012c6cf*/
}
else
{
v2 = dword_1077C978; /*0x1012c6d2*/
byte_1077C984 = 0; /*0x1012c6e0*/
if ( dword_1077C978 < (unsigned int)dword_1077C97C ) /*0x1012c6e7*/
{
v3 = dword_1077D488; /*0x1012c6e9*/
while ( v3 < 0x64 ) /*0x1012c6fa*/
{
v4 = (_BYTE *)(dword_1077C974 + v2); /*0x1012c703*/
if ( dword_1077C97C - v2 < 2 || *v4 < 0xA1u ) /*0x1012c70b*/
{
++v2; /*0x1012c720*/
++v3; /*0x1012c721*/
dword_1077C978 = v2; /*0x1012c722*/
dword_1077D488 = v3; /*0x1012c727*/
if ( *v4 == 93 ) /*0x1012c730*/
{
byte_1077C984 = 1; /*0x1012c73c*/
return 0; /*0x1012c73c*/
}
}
else
{
v2 += 2; /*0x1012c70d*/
v3 += 2; /*0x1012c710*/
dword_1077C978 = v2; /*0x1012c713*/
dword_1077D488 = v3; /*0x1012c718*/
}
if ( v2 >= dword_1077C97C ) /*0x1012c734*/
return 0; /*0x1012c73b*/
}
}
return 0; /*0x1012c745*/
}
}
