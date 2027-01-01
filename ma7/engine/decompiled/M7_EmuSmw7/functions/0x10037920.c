// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10037920
// address: 0x10037920
// end: 0x10037945
// pseudocode: provider-specific Hex-Rays C (not original source)

int __thiscall sub_10037920(int this)
{
int v1; // eax
int v2; // edx

v1 = *(_DWORD *)(this + 492); /*0x10037920*/
v2 = *(_DWORD *)(this + 496); /*0x10037926*/
if ( v1 <= v2 ) /*0x1003792e*/
return 0; /*0x10037942*/
else
return ((v1 - v2) / *(unsigned __int8 *)(this + 1) + 512) >> 10; /*0x1003793e*/
}
