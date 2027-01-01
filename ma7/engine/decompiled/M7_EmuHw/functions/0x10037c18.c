// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10037C18
// address: 0x10037c18
// end: 0x10037f5d
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __thiscall sub_10037C18(_BYTE *this, unsigned int a2, int a3)
{
unsigned int result; // eax
int v4; // edx
char v5; // al
int v6; // esi
char v7; // [esp+4h] [ebp-1Ch]
unsigned int v8; // [esp+8h] [ebp-18h]
unsigned int v9; // [esp+Ch] [ebp-14h]

result = a2; /*0x10037c21*/
if ( a3 != 0 && a2 < 0x20 ) /*0x10037c34*/
{
v4 = 33088 * a2; /*0x10037c3a*/
*(this + v4 + 4) = 0; /*0x10037c42*/
*(this + v4 + 32808) = *(_BYTE *)a3 & 0x1F; /*0x10037c4d*/
*(this + v4 + 32809) = *(_BYTE *)(a3 + 1); /*0x10037c58*/
*(this + v4 + 32810) = *(_BYTE *)(a3 + 2); /*0x10037c63*/
*(this + v4 + 32811) = *(_BYTE *)(a3 + 3); /*0x10037c6e*/
*(this + v4 + 32812) = *(_BYTE *)(a3 + 4); /*0x10037c79*/
*(this + v4 + 32813) = *(_BYTE *)(a3 + 5); /*0x10037c84*/
*(this + v4 + 32814) = *(_BYTE *)(a3 + 6); /*0x10037c8f*/
*(this + v4 + 32815) = *(_BYTE *)(a3 + 7); /*0x10037c9a*/
v7 = *(_BYTE *)(a3 + 8); /*0x10037ca5*/
*(this + v4 + 32816) = v7; /*0x10037ca9*/
*(this + v4 + 32817) = *(_BYTE *)(a3 + 9); /*0x10037cb4*/
*(this + v4 + 32818) = *(_BYTE *)(a3 + 10); /*0x10037cbf*/
*(this + v4 + 32819) = *(_BYTE *)(a3 + 11); /*0x10037cca*/
*(this + v4 + 32820) = *(_BYTE *)(a3 + 12); /*0x10037cd5*/
*(this + v4 + 32821) = *(_BYTE *)(a3 + 13); /*0x10037ce0*/
*(this + v4 + 32823) = *(_BYTE *)(a3 + 15); /*0x10037ceb*/
*(this + v4 + 32822) = *(_BYTE *)(a3 + 14); /*0x10037cf6*/
*(this + v4 + 32824) = *(_BYTE *)(a3 + 16); /*0x10037d01*/
*(this + v4 + 32825) = *(_BYTE *)(a3 + 17); /*0x10037d0c*/
*(this + v4 + 32826) = 1 << (*(_BYTE *)(a3 + 18) & 3); /*0x10037d21*/
*(this + v4 + 32828) = *(_BYTE *)(a3 + 20); /*0x10037d2c*/
v5 = *(_BYTE *)(a3 + 19); /*0x10037d33*/
*(this + v4 + 32827) = v5; /*0x10037d37*/
*(this + v4 + 32829) = *(_BYTE *)(a3 + 21); /*0x10037d45*/
v8 = *(_DWORD *)(a3 + 24); /*0x10037d4f*/
*(_DWORD *)(this + v4 + 32832) = v8; /*0x10037d53*/
*(this + v4 + 32856) = *(_BYTE *)(a3 + 48); /*0x10037d5e*/
*(this + v4 + 32857) = *(_BYTE *)(a3 + 49); /*0x10037d69*/
*(this + v4 + 32858) = *(_BYTE *)(a3 + 50); /*0x10037d74*/
*(this + v4 + 32859) = *(_BYTE *)(a3 + 51); /*0x10037d7f*/
*(this + v4 + 32860) = *(_BYTE *)(a3 + 52); /*0x10037d8a*/
*(_DWORD *)(this + v4 + 32864) = *(_DWORD *)(a3 + 56) & 0x1FFF; /*0x10037d9a*/
*(_DWORD *)(this + v4 + 32868) = *(_DWORD *)(a3 + 60) & 0x1FFF; /*0x10037da9*/
*(_DWORD *)(this + v4 + 32872) = *(_DWORD *)(a3 + 64) & 0x1FFF; /*0x10037db8*/
*(_DWORD *)(this + v4 + 32876) = *(_DWORD *)(a3 + 68) & 0x1FFF; /*0x10037dc7*/
*(_DWORD *)(this + v4 + 32880) = *(_DWORD *)(a3 + 72) & 0x1FFF; /*0x10037dd6*/
*(this + v4 + 32884) = *(_BYTE *)(a3 + 76); /*0x10037de1*/
*(this + v4 + 32885) = *(_BYTE *)(a3 + 77); /*0x10037dec*/
*(this + v4 + 32886) = *(_BYTE *)(a3 + 78); /*0x10037df7*/
*(this + v4 + 32887) = *(_BYTE *)(a3 + 79); /*0x10037e02*/
*(this + v4 + 32888) = *(_BYTE *)(a3 + 80); /*0x10037e0d*/
*(this + v4 + 32889) = *(_BYTE *)(a3 + 81); /*0x10037e18*/
*(this + v4 + 32890) = *(_BYTE *)(a3 + 82); /*0x10037e23*/
*(this + v4 + 32891) = *(_BYTE *)(a3 + 83); /*0x10037e2e*/
*(this + v4 + 32844) = *(_BYTE *)(a3 + 36); /*0x10037e39*/
*(this + v4 + 32845) = *(_BYTE *)(a3 + 37); /*0x10037e44*/
v9 = *(unsigned __int8 *)(a3 + 38); /*0x10037e4f*/
*(this + v4 + 32846) = v9; /*0x10037e53*/
*(this + v4 + 32847) = *(_BYTE *)(a3 + 39); /*0x10037e5e*/
*(this + v4 + 32848) = *(_BYTE *)(a3 + 40); /*0x10037e69*/
*(this + v4 + 32849) = *(_BYTE *)(a3 + 41); /*0x10037e74*/
*(this + v4 + 32850) = *(_BYTE *)(a3 + 42); /*0x10037e7f*/
*(this + v4 + 32851) = *(_BYTE *)(a3 + 43); /*0x10037e8a*/
*(this + v4 + 32852) = *(_BYTE *)(a3 + 44); /*0x10037e95*/
*(this + v4 + 32853) = *(_BYTE *)(a3 + 45); /*0x10037ea0*/
*(this + v4 + 32854) = *(_BYTE *)(a3 + 46); /*0x10037eab*/
*(this + v4 + 32855) = *(_BYTE *)(a3 + 47); /*0x10037eb6*/
*(_DWORD *)(this + v4 + 32924) = 0; /*0x10037ebf*/
if ( *(this + 33088 * a2 + 32922) != 0 ) /*0x10037ed0*/
*(this + v4 + 32984) = v5; /*0x10037edf*/
else
*(this + v4 + 32984) = 0; /*0x10037ed2*/
v6 = (unsigned __int8)*(this + v4 + 32921); /*0x10037ee6*/
if ( *(this + v4 + 32921) == 0 ) /*0x10037ef0*/
v7 = 0; /*0x10037ef7*/
*(this + v4 + 32987) = v7; /*0x10037eff*/
if ( v6 == 0 ) /*0x10037f06*/
v9 = 0; /*0x10037f0a*/
result = v9; /*0x10037f0e*/
*(this + v4 + 33008) = v9; /*0x10037f16*/
if ( v8 != 0 ) /*0x10037f1f*/
{
result = v8; /*0x10037f21*/
*(_DWORD *)(this + v4 + 16) = v8; /*0x10037f23*/
*(_DWORD *)(this + v4 + 20) = v8; /*0x10037f27*/
*(_DWORD *)(this + v4 + 32840) = *(_DWORD *)(a3 + 32); /*0x10037f2e*/
*(_DWORD *)(this + v4 + 32836) = *(_DWORD *)(a3 + 28); /*0x10037f38*/
*(this + v4 + 4) = 1; /*0x10037f3f*/
}
*(_DWORD *)(this + v4 + 8) |= 1u; /*0x10037f44*/
}
return result; /*0x10037f49*/
}
