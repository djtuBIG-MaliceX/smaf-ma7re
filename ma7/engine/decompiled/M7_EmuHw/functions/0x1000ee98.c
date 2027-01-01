// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1000EE98
// address: 0x1000ee98
// end: 0x1000ef71
// pseudocode: provider-specific Hex-Rays C (not original source)

int __thiscall sub_1000EE98(_DWORD *this, unsigned __int16 a2, int a3)
{
int result; // eax
int v5; // eax
int v6; // ebp
int v7; // eax

result = *(this + 4); /*0x1000ee9c*/
if ( result != 0 ) /*0x1000eea1*/
{
if ( result == 1 ) /*0x1000eea6*/
{
v6 = *(this + 6); /*0x1000ef0b*/
*(this + 2 * v6 + 8) = a3; /*0x1000ef0e*/
*(this + 2 * v6 + 9) = a2; /*0x1000ef12*/
if ( *(this + 5) != 0 ) /*0x1000ef1b*/
{
v7 = *(this + 6); /*0x1000ef41*/
}
else
{
v7 = *(this + 6); /*0x1000ef1d*/
if ( v7 == 767 ) /*0x1000ef25*/
{
sub_1000EF74(a1: 0, a2: 767); /*0x1000ef30*/
sub_100110C0(a1: this); /*0x1000ef37*/
v7 = *(this + 6); /*0x1000ef3c*/
}
}
result = v7 + 1; /*0x1000ef44*/
if ( result == 768 ) /*0x1000ef4c*/
*(this + 6) = 0; /*0x1000ef4e*/
else
*(this + 6) = result; /*0x1000ef5a*/
}
}
else
{
*((_WORD *)this + *(this + 7) + 3088) = a3; /*0x1000eeb4*/
sub_10011204(a1: *(this + 7), a2: *(this + 7)); /*0x1000eec3*/
sub_10011294(a1: *(this + 7), a2: *(this + 7)); /*0x1000eecf*/
v5 = *(this + 7); /*0x1000eed4*/
if ( v5 == 0 && (__int16)a3 == -1 ) /*0x1000eede*/
{
sub_10011344(a1: this); /*0x1000ef64*/
v5 = *(this + 7); /*0x1000ef69*/
}
result = v5 + 1; /*0x1000eee4*/
if ( result == 768 ) /*0x1000eeec*/
*(this + 7) = 0; /*0x1000eeee*/
else
*(this + 7) = result; /*0x1000eefa*/
}
return result; /*0x1000eef5*/
}
