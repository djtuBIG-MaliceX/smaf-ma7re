// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1003D650
// address: 0x1003d650
// end: 0x1003d6b9
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1003D650(int a1, unsigned int a2, int a3)
{
int result; // eax
_DWORD *v4; // esi
unsigned int v5; // edx

if ( a1 == 0 ) /*0x1003d656*/
return -2; /*0x1003d658*/
v4 = *(_DWORD **)(a1 + 4); /*0x1003d65f*/
if ( v4 == nullptr ) /*0x1003d664*/
return -2; /*0x1003d666*/
if ( a3 == 0 ) /*0x1003d674*/
return -2; /*0x1003d677*/
if ( *v4 != 1 ) /*0x1003d681*/
return -1; /*0x1003d684*/
sub_10172130(); /*0x1003d689*/
sub_1003C0E0(a1: a3); /*0x1003d690*/
v5 = v4[5]; /*0x1003d695*/
result = 0; /*0x1003d69b*/
if ( v5 != 0 && v5 <= 2 ) /*0x1003d6a4*/
return sub_1003C4E0(a1: v4 + 5, a2, a3); /*0x1003d6ae*/
return result; /*0x1003d65d*/
}
