// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1007C5B0
// address: 0x1007c5b0
// end: 0x1007c5ea
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1007C5B0(unsigned __int8 a1)
{
int result; // eax

if ( byte_1076F3C4 != -2 || a1 != 1 && a1 != 13 ) /*0x1007c5c3*/
return -1; /*0x1007c5c5*/
result = a1; /*0x1007c5cb*/
if ( ((1 << a1) & dword_1076F3C0) != 0 ) /*0x1007c5dd*/
return -1; /*0x1007c5df*/
dword_1076F3C0 |= 1 << a1; /*0x1007c5e3*/
return result; /*0x1007c5ca*/
}
