// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?AfxThrowArchiveException@@YGXHPBD@Z
// address: 0x1029108d
// end: 0x102910cf
// pseudocode: provider-specific Hex-Rays C (not original source)

void __cdecl __noreturn AfxThrowArchiveException(int a1, char *Str)
{
_DWORD *v2; // ecx
_DWORD *v3; // eax
_DWORD *pExceptionObject; // [esp+4h] [ebp-10h] BYREF
int v5; // [esp+10h] [ebp-4h]

v2 = operator new(Size: 0x10u); /*0x102910a1*/
v3 = nullptr; /*0x102910a6*/
v5 = 0; /*0x102910aa*/
if ( v2 != nullptr ) /*0x102910ad*/
v3 = sub_10280B2F(this: v2, a2: a1, Str); /*0x102910b5*/
v5 = -1; /*0x102910ba*/
pExceptionObject = v3; /*0x102910be*/
_CxxThrowException(&pExceptionObject, pThrowInfo: (_ThrowInfo *)&_TI4PAVCArchiveException__); /*0x102910ca*/
}
