// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101A0160
// address: 0x101a0160
// end: 0x101a018a
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __fastcall sub_101A0160(int a1, unsigned int a2)
{
int v2; // eax
int v3; // ecx
unsigned int result; // eax

v2 = dword_10A1AA58; /*0x101a0160*/
if ( dword_10A1AA58 == -1 ) /*0x101a0168*/
{
v3 = dword_10A1AA5C; /*0x101a0176*/
}
else
{
v3 = dword_10A1AA5C; /*0x101a016a*/
if ( dword_10A1AA5C < (unsigned int)dword_10A1AA58 ) /*0x101a0172*/
goto LABEL_6; /*0x101a0172*/
}
v2 = dword_10A1AA54; /*0x101a017c*/
LABEL_6:
result = v2 - v3; /*0x101a0181*/
if ( result > a2 ) /*0x101a0185*/
return a2; /*0x101a0187*/
return result; /*0x101a0189*/
}
