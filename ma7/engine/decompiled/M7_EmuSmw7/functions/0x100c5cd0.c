// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100C5CD0
// address: 0x100c5cd0
// end: 0x100c5d24
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_100C5CD0@<eax>(unsigned int a1@<esi>)
{
unsigned int v1; // eax
int result; // eax
unsigned int i; // ecx

if ( dword_107751E4 == 20 ) /*0x100c5cda*/
{
v1 = 1638 * a1; /*0x100c5cde*/
LABEL_3:
result = v1 >> 15; /*0x100c5ce4*/
goto LABEL_4; /*0x100c5ce4*/
}
if ( a1 < 0x1FFFF ) /*0x100c5cff*/
{
if ( dword_107751E4 == 0 ) /*0x100c5d0b*/
return 0; /*0x100c5d10*/
v1 = a1 * dword_107751E8; /*0x100c5d16*/
if ( (((_WORD)a1 * (_WORD)dword_107751E8) & 0x4000) == 0 ) /*0x100c5d1c*/
goto LABEL_3; /*0x100c5d1c*/
result = (v1 >> 15) + 1; /*0x100c5d21*/
}
else
{
result = a1 / dword_107751E4; /*0x100c5d05*/
}
LABEL_4:
for ( i = result * dword_107751E4; a1 > i; ++result ) /*0x100c5cee*/
i += dword_107751E4; /*0x100c5cf0*/
return result; /*0x100c5cf7*/
}
