// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?AfxFindMessageEntry@@YGPBUAFX_MSGMAP_ENTRY@@PBU1@III@Z
// address: 0x1028d74f
// end: 0x1028d78f
// pseudocode: provider-specific Hex-Rays C (not original source)

const struct AFX_MSGMAP_ENTRY *__stdcall AfxFindMessageEntry(
const struct AFX_MSGMAP_ENTRY *a1,
unsigned int a2,
unsigned int a3,
unsigned int a4)
{
while ( *((_DWORD *)a1 + 4) != 0 ) /*0x1028d763*/
{
if ( a2 == *(_DWORD *)a1 && a3 == *((_DWORD *)a1 + 1) && a4 >= *((_DWORD *)a1 + 2) && a4 <= *((_DWORD *)a1 + 3) ) /*0x1028d77b*/
return a1; /*0x1028d780*/
a1 = (const struct AFX_MSGMAP_ENTRY *)((char *)a1 + 24); /*0x1028d769*/
}
return nullptr; /*0x1028d78a*/
}
