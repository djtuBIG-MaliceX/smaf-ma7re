// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10249920
// address: 0x10249920
// end: 0x10249987
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10249920(int a1, unsigned int a2, int a3)
{
int result; // eax
_DWORD *v4; // esi
unsigned int v5; // edx

if ( a1 == 0 ) /*0x10249926*/
return -2; /*0x10249928*/
v4 = *(_DWORD **)(a1 + 4); /*0x1024992f*/
if ( v4 == nullptr ) /*0x10249934*/
return -2; /*0x10249936*/
if ( a3 == 0 ) /*0x10249944*/
return -2; /*0x10249947*/
if ( *v4 != 1 ) /*0x10249951*/
return -1; /*0x10249954*/
sub_10172130(a1: v4); /*0x10249959*/
sub_1003C0E0(a1: a3); /*0x10249960*/
v5 = v4[5]; /*0x10249965*/
result = 0; /*0x1024996b*/
if ( v5 != 0 && v5 <= 2 ) /*0x10249974*/
return sub_10248700(a1: a2, a2: a3); /*0x1024997c*/
return result; /*0x1024992d*/
}
