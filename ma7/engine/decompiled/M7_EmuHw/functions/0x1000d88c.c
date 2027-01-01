// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1000D88C
// address: 0x1000d88c
// end: 0x1000d903
// pseudocode: provider-specific Hex-Rays C (not original source)

int __thiscall sub_1000D88C(_WORD *this, int a2, __int16 *a3)
{
int result; // eax
__int16 *v4; // edx
int v5; // esi

result = a2; /*0x1000d88f*/
v4 = a3; /*0x1000d893*/
if ( a3 != nullptr ) /*0x1000d899*/
{
if ( a2 != 15 ) /*0x1000d89e*/
{
if ( a2 == 23 ) /*0x1000d8a3*/
{
this += 1024; /*0x1000d8a5*/
}
else
{
if ( a2 != 31 ) /*0x1000d8b0*/
return result; /*0x1000d8b0*/
this += 2048; /*0x1000d8b2*/
}
}
for ( result = 0; result < 1024; ++result ) /*0x1000d8bf*/
{
v5 = (*v4 << 8) + v4[1]; /*0x1000d8cb*/
v4 += 2; /*0x1000d8cd*/
if ( v5 > 0x7FFF ) /*0x1000d8d6*/
v5 = -v5; /*0x1000d8d8*/
*this++ = v5; /*0x1000d8e0*/
}
}
return result; /*0x1000d8f7*/
}
