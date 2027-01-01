// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1003CBE0
// address: 0x1003cbe0
// end: 0x1003cc43
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1003CBE0@<eax>(_DWORD *a1@<eax>, _DWORD *a2@<ecx>)
{
int v2; // edx
int v3; // esi
int result; // eax
int v6; // edx
bool v7; // zf

v2 = a2[5]; /*0x1003cbe0*/
v3 = a2[12]; /*0x1003cbe7*/
result = *(unsigned __int8 *)(v2 + v3); /*0x1003cbed*/
v6 = v2 + 1; /*0x1003cbf1*/
v7 = *a2 == 1; /*0x1003cbf2*/
a2[5] = v6; /*0x1003cbf5*/
if ( v7 ) /*0x1003cbf8*/
return sub_1010C0F0(a1: a2); /*0x1003cbfb*/
if ( result == 240 ) /*0x1003cc0c*/
{
result = v6 + *(unsigned __int8 *)(v6 + v3) + 1; /*0x1003cc13*/
a2[5] = result; /*0x1003cc18*/
}
else if ( (result & 0xF0) == 0x10 && a1 != nullptr ) /*0x1003cc2b*/
{
result &= 0xFu; /*0x1003cc2d*/
*a1 = 37; /*0x1003cc30*/
a1[2] = 0; /*0x1003cc36*/
a1[3] = result; /*0x1003cc39*/
a1[4] = 0; /*0x1003cc3c*/
}
return result; /*0x1003cc03*/
}
