// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10027B70
// address: 0x10027b70
// end: 0x10027be4
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10027B70(char a1)
{
int result; // eax
unsigned int v2; // esi
int v3; // edi

result = sub_10005D40(); /*0x10027b76*/
if ( result == -101 ) /*0x10027b81*/
{
v2 = a1 & 0xF; /*0x10027b83*/
if ( v2 <= 1 ) /*0x10027b89*/
{
v3 = sub_1000A880(a1: dword_107CF900, a2: v2); /*0x10027b9f*/
if ( v3 == 0 ) /*0x10027ba6*/
{
if ( dword_107CF904 != 0 ) /*0x10027baf*/
*(_DWORD *)dword_107CF904 = sub_1000A350(a1: dword_107CF900, a2: v2, a3: 4, a4: nullptr); /*0x10027bcb*/
if ( dword_107CF908 != nullptr ) /*0x10027bd4*/
dword_107CF908(a1: 0, a2: 0); /*0x10027bda*/
}
return v3; /*0x10027bdf*/
}
else
{
return -1; /*0x10027b8b*/
}
}
return result; /*0x10027b8e*/
}
