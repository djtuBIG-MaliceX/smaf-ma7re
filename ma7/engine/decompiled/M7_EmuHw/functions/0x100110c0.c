// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100110C0
// address: 0x100110c0
// end: 0x10011204
// pseudocode: provider-specific Hex-Rays C (not original source)

int __thiscall sub_100110C0(_DWORD *this)
{
int result; // eax
unsigned int i; // ebp
int v4; // edi
__int16 v5; // si
int v6; // eax
__int16 v7; // ax
__int16 *v8; // ebx
unsigned int j; // ebp
int v10; // esi
int v11; // edi
__int16 v12; // dx
__int16 v13; // [esp+0h] [ebp-18h]
_DWORD *v14; // [esp+4h] [ebp-14h]

result = *(this + 1); /*0x100110c6*/
*(this + 2) = 1; /*0x100110cb*/
if ( result != 0 ) /*0x100110d2*/
{
*(this + 3) = 1; /*0x100110d8*/
sub_1000FDB0(a1: this); /*0x100110e1*/
sub_10010854(this); /*0x100110e8*/
sub_10010BAC(this); /*0x100110ef*/
for ( i = 0; i <= 0x2FF; ++i ) /*0x10011102*/
{
v4 = *((__int16 *)this + 4 * i + 3895); /*0x10011104*/
if ( v4 >= 0 ) /*0x1001110e*/
{
v5 = *((_WORD *)this + 4 * i + 3896); /*0x10011110*/
v6 = 2 * i; /*0x10011120*/
if ( *((_WORD *)this + 4 * i + 3897) != 0 ) /*0x10011126*/
v7 = sub_1000F4F4(a1: *(_WORD *)((char *)this + v6 + 6176)); /*0x1001113d*/
else
v7 = *(_WORD *)((char *)this + v6 + 6176); /*0x10011128*/
*(this + v4 + 4699) = v7 << v5; /*0x10011149*/
}
}
result = (int)this + 33398; /*0x10011167*/
v14 = this; /*0x1001116f*/
v8 = (__int16 *)this + 16699; /*0x10011173*/
for ( j = 0; j <= 0x2FF; ++j ) /*0x10011181*/
{
v10 = *v8; /*0x10011183*/
if ( v10 >= 0 ) /*0x10011188*/
{
v11 = *(_DWORD *)(v8 + 1); /*0x1001118a*/
v12 = v8[3]; /*0x1001118d*/
result = 2 * j; /*0x10011195*/
if ( v8[4] != 0 ) /*0x1001119b*/
{
v13 = v8[3]; /*0x100111b8*/
LOWORD(result) = sub_1000F4F4(a1: *(_WORD *)((char *)v14 + result + 6176)); /*0x100111bc*/
LOBYTE(v12) = v13; /*0x100111c1*/
}
else
{
LOWORD(result) = *(_WORD *)((char *)v14 + result + 6176); /*0x100111a1*/
}
result = (__int16)result; /*0x100111c4*/
v14[v10 + 10683] = ((__int16)result * v11) << v12 >> 7; /*0x100111d5*/
}
v8 += 6; /*0x100111dc*/
}
}
else
{
*(this + 3) = 0; /*0x100111f8*/
}
return result; /*0x100111ff*/
}
