// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10008A90
// address: 0x10008a90
// end: 0x10008e5f
// pseudocode: provider-specific Hex-Rays C (not original source)

void __cdecl sub_10008A90(unsigned __int8 a1, unsigned __int8 a2, unsigned __int8 a3)
{
int v3; // ebx
_BYTE *v4; // eax
_BYTE *v5; // eax
_BYTE *v6; // eax

v3 = a3; /*0x10008a9f*/
if ( a1 < 4u ) /*0x10008aa4*/
{
v4 = (_BYTE *)sub_1003271C(a1: 0); /*0x10008ab0*/
if ( a1 != 1 || (*v4 & 0x40) == 0 ) /*0x10008ac1*/
{
v5 = (_BYTE *)sub_1003271C(a1: 2); /*0x10008acd*/
if ( a1 != 3 || (*v5 & 0x40) == 0 ) /*0x10008ade*/
{
v6 = (_BYTE *)sub_1003271C(a1); /*0x10008ae9*/
if ( a2 == 94 ) /*0x10008afc*/
{
if ( a1 == 1 || a1 == 3 ) /*0x10008b06*/
v3 = a3 & 0x23; /*0x10008b08*/
*v6 = v3 & 0x63; /*0x10008b10*/
sub_10034A0C(a1, a2: (v3 >> 6) & 1, a3: (v3 >> 5) & 1, a4: v3 & 3); /*0x10008b2f*/
sub_10034E30(a1, a2: dword_10221EE4, a3: dword_10221EE8); /*0x10008b47*/
}
else if ( (unsigned int)a2 - 95 <= 0x12 ) /*0x10008b5f*/
{
__asm { jmp ecx; switch jump } /*0x10008b71*/
}
}
}
}
}
