// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10201040
// address: 0x10201040
// end: 0x10201079
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_10201040()
{
int result; // eax

result = *(_BYTE *)(dword_10A6FB48 + 5157) == 0; /*0x10201052*/
if ( *(_BYTE *)(dword_10A6FB48 + 5158) == 0 ) /*0x1020105f*/
++result; /*0x10201061*/
if ( *(_BYTE *)(dword_10A6FB48 + 5159) == 0 ) /*0x1020106a*/
++result; /*0x1020106c*/
if ( *(_BYTE *)(dword_10A6FB48 + 5160) == 0 ) /*0x10201075*/
++result; /*0x10201077*/
return result; /*0x10201078*/
}
