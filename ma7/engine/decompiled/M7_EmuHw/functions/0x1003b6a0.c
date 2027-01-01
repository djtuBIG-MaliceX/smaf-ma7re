// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: __CallSettingFrame@12
// address: 0x1003b6a0
// end: 0x1003b6ec
// pseudocode: provider-specific Hex-Rays C (not original source)

void __stdcall _CallSettingFrame(int a1, int a2, int a3)
{
void (*v3)(void); // eax
int v4; // ecx

_NLG_Notify1(a1: a3); /*0x1003b6be*/
v3(); /*0x1003b6c5*/
v4 = a3; /*0x1003b6cc*/
if ( a3 == 256 ) /*0x1003b6d8*/
v4 = 2; /*0x1003b6da*/
_NLG_Notify1(a1: v4); /*0x1003b6e0*/
}
