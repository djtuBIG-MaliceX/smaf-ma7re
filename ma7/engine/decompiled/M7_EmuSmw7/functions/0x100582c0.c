// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100582C0
// address: 0x100582c0
// end: 0x100582e2
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100582C0(char a1)
{
int v1; // eax

v1 = dword_107EB9B0 + 112 * (a1 & 3); /*0x100582d0*/
if ( *(_DWORD *)(v1 + 68) != 0 ) /*0x100582d7*/
return *(unsigned __int8 *)(v1 + 59); /*0x100582dd*/
else
return -1; /*0x100582d9*/
}
