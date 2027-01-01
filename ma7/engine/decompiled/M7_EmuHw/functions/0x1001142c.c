// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1001142C
// address: 0x1001142c
// end: 0x100114bd
// pseudocode: provider-specific Hex-Rays C (not original source)

int __thiscall sub_1001142C(int this, unsigned int a2, unsigned int a3)
{
int result; // eax

if ( a2 < 0x300 && a3 < 0x300 ) /*0x10011447*/
{
if ( a2 != 0 || a3 != 0 ) /*0x1001144f*/
{
*(_DWORD *)(this + 7736) = 1; /*0x1001145e*/
}
else
{
result = *(_DWORD *)(this + 7736); /*0x10011451*/
if ( result == 1 ) /*0x1001145a*/
{
sub_1000EF74((__int16 *)this, a2: *(_DWORD *)(this + 7728), a3: *(_DWORD *)(this + 7732)); /*0x1001148e*/
result = *(_DWORD *)(this + 7728); /*0x10011493*/
*(_DWORD *)(this + 7736) = 0; /*0x10011499*/
if ( result == 0 ) /*0x100114a5*/
{
result = *(_DWORD *)(this + 7732); /*0x100114a7*/
if ( result == 767 ) /*0x100114b2*/
result = sub_100110C0((_DWORD *)this); /*0x100114b6*/
}
}
}
*(_DWORD *)(this + 7728) = a2; /*0x10011468*/
*(_DWORD *)(this + 7732) = a3; /*0x1001146e*/
}
return result; /*0x10011474*/
}
