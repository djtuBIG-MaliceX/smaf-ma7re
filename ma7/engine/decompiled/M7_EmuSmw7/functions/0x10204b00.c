// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10204B00
// address: 0x10204b00
// end: 0x10204b54
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10204B00@<eax>(unsigned int a1@<esi>)
{
unsigned int v1; // eax
int result; // eax
unsigned int i; // ecx

if ( dword_1078DA6C == 20 ) /*0x10204b0a*/
{
v1 = 1638 * a1; /*0x10204b0e*/
LABEL_3:
result = v1 >> 15; /*0x10204b14*/
goto LABEL_4; /*0x10204b14*/
}
if ( a1 < 0x1FFFF ) /*0x10204b2f*/
{
if ( dword_1078DA6C == 0 ) /*0x10204b3b*/
return 0; /*0x10204b40*/
v1 = a1 * dword_1078DA70; /*0x10204b46*/
if ( (((_WORD)a1 * (_WORD)dword_1078DA70) & 0x4000) == 0 ) /*0x10204b4c*/
goto LABEL_3; /*0x10204b4c*/
result = (v1 >> 15) + 1; /*0x10204b51*/
}
else
{
result = a1 / dword_1078DA6C; /*0x10204b35*/
}
LABEL_4:
for ( i = result * dword_1078DA6C; a1 > i; ++result ) /*0x10204b1e*/
i += dword_1078DA6C; /*0x10204b20*/
return result; /*0x10204b27*/
}
