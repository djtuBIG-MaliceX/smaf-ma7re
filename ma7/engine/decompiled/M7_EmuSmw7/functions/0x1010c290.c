// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1010C290
// address: 0x1010c290
// end: 0x1010c2f3
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1010C290@<eax>(_DWORD *a1@<eax>, _DWORD *a2@<ecx>)
{
int v2; // edx
int v3; // esi
int result; // eax
int v6; // edx
bool v7; // zf

v2 = a2[5]; /*0x1010c290*/
v3 = a2[12]; /*0x1010c297*/
result = *(unsigned __int8 *)(v2 + v3); /*0x1010c29d*/
v6 = v2 + 1; /*0x1010c2a1*/
v7 = *a2 == 1; /*0x1010c2a2*/
a2[5] = v6; /*0x1010c2a5*/
if ( v7 ) /*0x1010c2a8*/
return sub_1010C0F0(result, a2: a1, a3: (int)a2); /*0x1010c2ab*/
if ( result == 240 ) /*0x1010c2bc*/
{
result = v6 + *(unsigned __int8 *)(v6 + v3) + 1; /*0x1010c2c3*/
a2[5] = result; /*0x1010c2c8*/
}
else if ( (result & 0xF0) == 0x10 && a1 != nullptr ) /*0x1010c2db*/
{
result &= 0xFu; /*0x1010c2dd*/
*a1 = 37; /*0x1010c2e0*/
a1[2] = 0; /*0x1010c2e6*/
a1[3] = result; /*0x1010c2e9*/
a1[4] = 0; /*0x1010c2ec*/
}
return result; /*0x1010c2b3*/
}
