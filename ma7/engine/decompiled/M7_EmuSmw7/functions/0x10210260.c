// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10210260
// address: 0x10210260
// end: 0x102102b1
// pseudocode: provider-specific Hex-Rays C (not original source)

__int16 __cdecl sub_10210260(int a1, __int16 a2)
{
int v2; // eax
__int16 v3; // dx

if ( a2 >= 0 ) /*0x10210268*/
{
if ( (_WORD)a1 != 0 ) /*0x1021027e*/
{
if ( sub_101387C0(a1) >= a2 ) /*0x10210291*/
return v3 << a2; /*0x102102ad*/
else
LOWORD(v2) = (v3 <= 0) - 1 + 0x8000; /*0x102102a2*/
}
else
{
LOWORD(v2) = 0; /*0x10210280*/
}
}
else
{
return (__int16)a1 >> -(char)a2; /*0x10210273*/
}
return v2; /*0x10210275*/
}
