// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10138EB0
// address: 0x10138eb0
// end: 0x10138eda
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __fastcall sub_10138EB0(int a1, unsigned int a2)
{
int v2; // eax
int v3; // ecx
unsigned int result; // eax

v2 = dword_109DA7F0; /*0x10138eb0*/
if ( dword_109DA7F0 == -1 ) /*0x10138eb8*/
{
v3 = dword_109DA7F4; /*0x10138ec6*/
}
else
{
v3 = dword_109DA7F4; /*0x10138eba*/
if ( dword_109DA7F4 < (unsigned int)dword_109DA7F0 ) /*0x10138ec2*/
goto LABEL_6; /*0x10138ec2*/
}
v2 = dword_109DA7EC; /*0x10138ecc*/
LABEL_6:
result = v2 - v3; /*0x10138ed1*/
if ( result > a2 ) /*0x10138ed5*/
return a2; /*0x10138ed7*/
return result; /*0x10138ed9*/
}
