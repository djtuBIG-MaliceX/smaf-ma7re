// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10173A40
// address: 0x10173a40
// end: 0x10173abf
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10173A40(int a1, _DWORD *a2)
{
int result; // eax
_DWORD *v3; // ebx
int v4; // edi
unsigned __int8 *v5; // esi

if ( a1 == 0 ) /*0x10173a46*/
return -2; /*0x10173a48*/
v3 = *(_DWORD **)(a1 + 4); /*0x10173a4f*/
if ( v3 == nullptr || a2 == nullptr ) /*0x10173a63*/
return -2; /*0x10173a56*/
*v3 = 0; /*0x10173a66*/
v4 = *a2 & 1; /*0x10173a6e*/
if ( v4 == 0 && (v3[1] != a2[2] || v3[2] != a2[3]) ) /*0x10173a81*/
return -2; /*0x10173a84*/
v5 = (unsigned __int8 *)a2[2]; /*0x10173a8f*/
result = sub_101723F0(a1: a2[3], a2: v5, a3: v4); /*0x10173a93*/
if ( result >= 0 ) /*0x10173a9d*/
{
if ( v4 == 1 ) /*0x10173aa2*/
sub_10172520(a1: v5, a2: v3); /*0x10173aa8*/
v3[9] = v3[8]; /*0x10173ab0*/
*v3 = 1; /*0x10173ab3*/
return 0; /*0x10173ab9*/
}
return result; /*0x10173a4d*/
}
