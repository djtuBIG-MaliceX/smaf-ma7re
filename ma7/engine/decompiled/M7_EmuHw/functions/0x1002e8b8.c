// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1002E8B8
// address: 0x1002e8b8
// end: 0x1002e937
// pseudocode: provider-specific Hex-Rays C (not original source)

int __thiscall sub_1002E8B8(_WORD *this, int a2, unsigned __int8 *a3)
{
int result; // eax
unsigned __int8 *v4; // edx
int v5; // ebx
int v6; // esi
__int16 v7; // di

result = a2; /*0x1002e8bb*/
v4 = a3; /*0x1002e8bf*/
if ( a3 != nullptr ) /*0x1002e8c5*/
{
if ( a2 != 15 ) /*0x1002e8ca*/
{
if ( a2 == 23 ) /*0x1002e8cf*/
{
this += 1024; /*0x1002e8d1*/
}
else
{
if ( a2 != 31 ) /*0x1002e8dc*/
return result; /*0x1002e8dc*/
this += 2048; /*0x1002e8de*/
}
}
for ( result = 0; result < 1024; ++result ) /*0x1002e8ef*/
{
v5 = v4[1]; /*0x1002e8f4*/
v6 = *v4 << 8; /*0x1002e8f8*/
v7 = v5 + v6; /*0x1002e8fb*/
v4 += 2; /*0x1002e8fe*/
if ( (unsigned int)(v5 + v6) > 0x7FFF ) /*0x1002e907*/
v7 = v5 + v6; /*0x1002e909*/
*this++ = v7; /*0x1002e910*/
}
}
return result; /*0x1002e92b*/
}
