// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: __CallSettingFrame@12
// address: 0x10284f90
// end: 0x10284fdc
// pseudocode: provider-specific Hex-Rays C (not original source)

void __stdcall _CallSettingFrame(int a1, int a2, int a3)
{
void (*v3)(void); // eax
int v4; // ecx

_NLG_Notify1(a1: a3); /*0x10284fae*/
v3(); /*0x10284fb5*/
v4 = a3; /*0x10284fbc*/
if ( a3 == 256 ) /*0x10284fc8*/
v4 = 2; /*0x10284fca*/
_NLG_Notify1(a1: v4); /*0x10284fd0*/
}
