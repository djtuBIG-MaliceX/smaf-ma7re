// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?WindowProc@CWnd@@MAEJIIJ@Z
// address: 0x1028d78f
// end: 0x1028d7d3
// pseudocode: provider-specific Hex-Rays C (not original source)

int __thiscall CWnd::WindowProc(CWnd *this, unsigned int a2, unsigned int a3, int a4)
{
int v6; // [esp+4h] [ebp-4h] BYREF

v6 = 0; /*0x1028d793*/
if ( (*(int (__thiscall **)(CWnd *, unsigned int, unsigned int, int, int *))(*(_DWORD *)this + 268))( /*0x1028d7b3*/
a1: this,
a2,
a3,
a4,
a5: &v6) == 0 )
return (*(int (__thiscall **)(CWnd *, unsigned int, unsigned int, int))(*(_DWORD *)this + 272))( /*0x1028d7c8*/
a1: this,
a2,
a3,
a4);
return v6; /*0x1028d7ce*/
}
