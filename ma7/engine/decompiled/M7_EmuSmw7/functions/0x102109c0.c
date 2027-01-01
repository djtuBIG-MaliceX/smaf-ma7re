// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_102109C0
// address: 0x102109c0
// end: 0x102109ea
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __fastcall sub_102109C0(int a1, unsigned int a2)
{
int v2; // eax
int v3; // ecx
unsigned int result; // eax

v2 = dword_10A75378; /*0x102109c0*/
if ( dword_10A75378 == -1 ) /*0x102109c8*/
{
v3 = dword_10A7537C; /*0x102109d6*/
}
else
{
v3 = dword_10A7537C; /*0x102109ca*/
if ( dword_10A7537C < (unsigned int)dword_10A75378 ) /*0x102109d2*/
goto LABEL_6; /*0x102109d2*/
}
v2 = dword_10A75374; /*0x102109dc*/
LABEL_6:
result = v2 - v3; /*0x102109e1*/
if ( result > a2 ) /*0x102109e5*/
return a2; /*0x102109e7*/
return result; /*0x102109e9*/
}
