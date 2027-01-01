// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10248E50
// address: 0x10248e50
// end: 0x10248eb3
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10248E50@<eax>(_DWORD *a1@<eax>, _DWORD *a2@<ecx>)
{
int v2; // edx
int v3; // esi
int result; // eax
int v6; // edx
bool v7; // zf

v2 = a2[5]; /*0x10248e50*/
v3 = a2[12]; /*0x10248e57*/
result = *(unsigned __int8 *)(v2 + v3); /*0x10248e5d*/
v6 = v2 + 1; /*0x10248e61*/
v7 = *a2 == 1; /*0x10248e62*/
a2[5] = v6; /*0x10248e65*/
if ( v7 ) /*0x10248e68*/
return sub_1010C0F0(result, a2: a1, a3: (int)a2); /*0x10248e6b*/
if ( result == 240 ) /*0x10248e7c*/
{
result = v6 + *(unsigned __int8 *)(v6 + v3) + 1; /*0x10248e83*/
a2[5] = result; /*0x10248e88*/
}
else if ( (result & 0xF0) == 0x10 && a1 != nullptr ) /*0x10248e9b*/
{
result &= 0xFu; /*0x10248e9d*/
*a1 = 37; /*0x10248ea0*/
a1[2] = 0; /*0x10248ea6*/
a1[3] = result; /*0x10248ea9*/
a1[4] = 0; /*0x10248eac*/
}
return result; /*0x10248e73*/
}
