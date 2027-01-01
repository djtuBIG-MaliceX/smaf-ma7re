// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10037F60
// address: 0x10037f60
// end: 0x10037fa2
// pseudocode: provider-specific Hex-Rays C (not original source)

int __thiscall sub_10037F60(char *this, unsigned int a2, char a3, char a4)
{
int result; // eax
int v6; // esi

result = a2; /*0x10037f64*/
if ( a2 < 0x20 ) /*0x10037f6b*/
{
v6 = 33088 * a2; /*0x10037f72*/
*(_DWORD *)(this + v6 + 32916) = sub_10033284(a1: a3); /*0x10037f88*/
result = a4 & 1; /*0x10037f93*/
*(_DWORD *)(this + v6 + 33000) = result; /*0x10037f96*/
}
return result; /*0x10037f6d*/
}
