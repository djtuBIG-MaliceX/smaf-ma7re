// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1012D140
// address: 0x1012d140
// end: 0x1012d194
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1012D140@<eax>(unsigned int a1@<esi>)
{
unsigned int v1; // eax
int result; // eax
unsigned int i; // ecx

if ( dword_1077D4BC == 20 ) /*0x1012d14a*/
{
v1 = 1638 * a1; /*0x1012d14e*/
LABEL_3:
result = v1 >> 15; /*0x1012d154*/
goto LABEL_4; /*0x1012d154*/
}
if ( a1 < 0x1FFFF ) /*0x1012d16f*/
{
if ( dword_1077D4BC == 0 ) /*0x1012d17b*/
return 0; /*0x1012d180*/
v1 = a1 * dword_1077D4C0; /*0x1012d186*/
if ( (((_WORD)a1 * (_WORD)dword_1077D4C0) & 0x4000) == 0 ) /*0x1012d18c*/
goto LABEL_3; /*0x1012d18c*/
result = (v1 >> 15) + 1; /*0x1012d191*/
}
else
{
result = a1 / dword_1077D4BC; /*0x1012d175*/
}
LABEL_4:
for ( i = result * dword_1077D4BC; a1 > i; ++result ) /*0x1012d15e*/
i += dword_1077D4BC; /*0x1012d160*/
return result; /*0x1012d167*/
}
