// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100C5250
// address: 0x100c5250
// end: 0x100c52d9
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100C5250(int a1)
{
unsigned int v2; // eax
unsigned int v3; // edx
_BYTE *v4; // ecx

if ( a1 != 0 ) /*0x100c5256*/
{
byte_107746AC = 1; /*0x100c5258*/
return 0; /*0x100c525f*/
}
else
{
v2 = dword_107746A0; /*0x100c5262*/
byte_107746AC = 0; /*0x100c5270*/
if ( dword_107746A0 < (unsigned int)dword_107746A4 ) /*0x100c5277*/
{
v3 = dword_107751B0; /*0x100c5279*/
while ( v3 < 0x64 ) /*0x100c528a*/
{
v4 = (_BYTE *)(dword_1077469C + v2); /*0x100c5293*/
if ( dword_107746A4 - v2 < 2 || *v4 < 0xA1u ) /*0x100c529b*/
{
++v2; /*0x100c52b0*/
++v3; /*0x100c52b1*/
dword_107746A0 = v2; /*0x100c52b2*/
dword_107751B0 = v3; /*0x100c52b7*/
if ( *v4 == 93 ) /*0x100c52c0*/
{
byte_107746AC = 1; /*0x100c52cc*/
return 0; /*0x100c52cc*/
}
}
else
{
v2 += 2; /*0x100c529d*/
v3 += 2; /*0x100c52a0*/
dword_107746A0 = v2; /*0x100c52a3*/
dword_107751B0 = v3; /*0x100c52a8*/
}
if ( v2 >= dword_107746A4 ) /*0x100c52c4*/
return 0; /*0x100c52cb*/
}
}
return 0; /*0x100c52d5*/
}
}
