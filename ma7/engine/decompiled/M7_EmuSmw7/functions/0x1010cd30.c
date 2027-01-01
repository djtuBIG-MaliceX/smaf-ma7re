// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1010CD30
// address: 0x1010cd30
// end: 0x1010cdaf
// pseudocode: provider-specific Hex-Rays C (not original source)

signed int __cdecl sub_1010CD30(int a1, _DWORD *a2)
{
signed int result; // eax
_DWORD *v3; // ebx
int v4; // edi
unsigned __int8 *v5; // esi

if ( a1 == 0 ) /*0x1010cd36*/
return -2; /*0x1010cd38*/
v3 = *(_DWORD **)(a1 + 4); /*0x1010cd3f*/
if ( v3 == nullptr || a2 == nullptr ) /*0x1010cd53*/
return -2; /*0x1010cd46*/
*v3 = 0; /*0x1010cd56*/
v4 = *a2 & 1; /*0x1010cd5e*/
if ( v4 == 0 && (v3[1] != a2[2] || v3[2] != a2[3]) ) /*0x1010cd71*/
return -2; /*0x1010cd74*/
v5 = (unsigned __int8 *)a2[2]; /*0x1010cd7f*/
result = sub_1010B160(a1: a2[3], a2: v5, a3: v4); /*0x1010cd83*/
if ( result >= 0 ) /*0x1010cd8d*/
{
if ( v4 == 1 ) /*0x1010cd92*/
sub_1010B290(a1: v5, a2: v3); /*0x1010cd98*/
v3[9] = v3[8]; /*0x1010cda0*/
*v3 = 1; /*0x1010cda3*/
return 0; /*0x1010cda9*/
}
return result; /*0x1010cd3d*/
}
