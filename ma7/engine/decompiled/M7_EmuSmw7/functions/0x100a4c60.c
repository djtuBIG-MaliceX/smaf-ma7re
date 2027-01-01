// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100A4C60
// address: 0x100a4c60
// end: 0x100a4cc3
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_100A4C60@<eax>(_DWORD *a1@<eax>, _DWORD *a2@<ecx>)
{
int v2; // edx
int v3; // esi
int result; // eax
int v6; // edx
bool v7; // zf

v2 = a2[5]; /*0x100a4c60*/
v3 = a2[12]; /*0x100a4c67*/
result = *(unsigned __int8 *)(v2 + v3); /*0x100a4c6d*/
v6 = v2 + 1; /*0x100a4c71*/
v7 = *a2 == 1; /*0x100a4c72*/
a2[5] = v6; /*0x100a4c75*/
if ( v7 ) /*0x100a4c78*/
return sub_1010C0F0(a1: a2); /*0x100a4c7b*/
if ( result == 240 ) /*0x100a4c8c*/
{
result = v6 + *(unsigned __int8 *)(v6 + v3) + 1; /*0x100a4c93*/
a2[5] = result; /*0x100a4c98*/
}
else if ( (result & 0xF0) == 0x10 && a1 != nullptr ) /*0x100a4cab*/
{
result &= 0xFu; /*0x100a4cad*/
*a1 = 37; /*0x100a4cb0*/
a1[2] = 0; /*0x100a4cb6*/
a1[3] = result; /*0x100a4cb9*/
a1[4] = 0; /*0x100a4cbc*/
}
return result; /*0x100a4c83*/
}
