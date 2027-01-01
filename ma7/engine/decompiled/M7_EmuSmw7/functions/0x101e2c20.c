// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101E2C20
// address: 0x101e2c20
// end: 0x101e2c83
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_101E2C20@<eax>(_DWORD *a1@<eax>, _DWORD *a2@<ecx>)
{
int v2; // edx
int v3; // esi
int result; // eax
int v6; // edx
bool v7; // zf

v2 = a2[5]; /*0x101e2c20*/
v3 = a2[12]; /*0x101e2c27*/
result = *(unsigned __int8 *)(v2 + v3); /*0x101e2c2d*/
v6 = v2 + 1; /*0x101e2c31*/
v7 = *a2 == 1; /*0x101e2c32*/
a2[5] = v6; /*0x101e2c35*/
if ( v7 ) /*0x101e2c38*/
return sub_1010C0F0(result, a2: a1, a3: (int)a2); /*0x101e2c3b*/
if ( result == 240 ) /*0x101e2c4c*/
{
result = v6 + *(unsigned __int8 *)(v6 + v3) + 1; /*0x101e2c53*/
a2[5] = result; /*0x101e2c58*/
}
else if ( (result & 0xF0) == 0x10 && a1 != nullptr ) /*0x101e2c6b*/
{
result &= 0xFu; /*0x101e2c6d*/
*a1 = 37; /*0x101e2c70*/
a1[2] = 0; /*0x101e2c76*/
a1[3] = result; /*0x101e2c79*/
a1[4] = 0; /*0x101e2c7c*/
}
return result; /*0x101e2c43*/
}
