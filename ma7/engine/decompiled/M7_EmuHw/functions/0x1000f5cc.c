// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1000F5CC
// address: 0x1000f5cc
// end: 0x1000f7ae
// pseudocode: provider-specific Hex-Rays C (not original source)

int __thiscall sub_1000F5CC(_DWORD *this)
{
int v2; // eax
BOOL v3; // ebx
int v4; // eax
int result; // eax
unsigned int i; // ebx
int v7; // edi
__int16 v8; // bp
int v9; // edx
__int16 v10; // ax
__int16 *v11; // ebx
unsigned int j; // esi
int v13; // ebp
int v14; // edi
__int16 v15; // dx
__int16 v16; // [esp+0h] [ebp-18h]
_DWORD *v17; // [esp+4h] [ebp-14h]

sub_1000F7B0(a1: this); /*0x1000f5d5*/
v2 = *(this + 1941); /*0x1000f5da*/
v3 = v2 == 2; /*0x1000f5e3*/
if ( v2 == 0 ) /*0x1000f5ed*/
{
sub_1000F830(a1: this); /*0x1000f5f1*/
sub_1000F91C(a1: this); /*0x1000f5f8*/
if ( *(this + 1943) == 4 ) /*0x1000f606*/
{
v4 = *(this + 1944); /*0x1000f79c*/
}
else
{
v4 = *(this + 1944); /*0x1000f60c*/
if ( v4 != 11 ) /*0x1000f615*/
goto LABEL_4; /*0x1000f615*/
}
if ( v4 != 10 ) /*0x1000f78c*/
v3 = true; /*0x1000f792*/
}
LABEL_4:
sub_1000FB88(a1: this); /*0x1000f61b*/
if ( *(this + 1946) == 5 ) /*0x1000f62b*/
v3 = true; /*0x1000f62d*/
sub_1000FCAC(a1: this); /*0x1000f634*/
if ( *(this + 1942) == 3 || v3 ) /*0x1000f646*/
{
*(this + 1) = 0; /*0x1000f648*/
result = 0; /*0x1000f64f*/
}
else
{
*(this + 1) = 1; /*0x1000f653*/
result = 1; /*0x1000f65a*/
}
if ( result != 0 && (result = *(this + 2)) != 0 ) /*0x1000f66c*/
{
*(this + 3) = 1; /*0x1000f672*/
sub_1000FDB0(a1: this); /*0x1000f67b*/
sub_10010854(a1: this); /*0x1000f682*/
sub_10010BAC(a1: this); /*0x1000f689*/
for ( i = 0; i <= 0x2FF; ++i ) /*0x1000f696*/
{
v7 = *((__int16 *)this + 4 * i + 3895); /*0x1000f698*/
if ( v7 >= 0 ) /*0x1000f6a2*/
{
v8 = *((_WORD *)this + 4 * i + 3896); /*0x1000f6a4*/
v9 = 2 * i; /*0x1000f6b4*/
if ( *((_WORD *)this + 4 * i + 3897) != 0 ) /*0x1000f6b9*/
v10 = sub_1000F4F4(a1: *(_WORD *)((char *)this + v9 + 6176)); /*0x1000f6d0*/
else
v10 = *(_WORD *)((char *)this + v9 + 6176); /*0x1000f6bb*/
*(this + v7 + 4699) = v10 << v8; /*0x1000f6dc*/
}
}
v11 = (__int16 *)this + 16699; /*0x1000f6f6*/
v17 = this; /*0x1000f6fc*/
result = 0; /*0x1000f700*/
for ( j = 0; j <= 0x2FF; ++j ) /*0x1000f706*/
{
v13 = *v11; /*0x1000f70c*/
if ( v13 >= 0 ) /*0x1000f711*/
{
v14 = *(_DWORD *)(v11 + 1); /*0x1000f713*/
v15 = v11[3]; /*0x1000f716*/
result = 2 * j; /*0x1000f71e*/
if ( v11[4] != 0 ) /*0x1000f723*/
{
v16 = v11[3]; /*0x1000f740*/
LOWORD(result) = sub_1000F4F4(a1: *(_WORD *)((char *)v17 + result + 6176)); /*0x1000f744*/
LOBYTE(v15) = v16; /*0x1000f749*/
}
else
{
LOWORD(result) = *(_WORD *)((char *)v17 + result + 6176); /*0x1000f729*/
}
result = (__int16)result; /*0x1000f74c*/
v17[v13 + 10683] = ((__int16)result * v14) << v15 >> 7; /*0x1000f75d*/
}
v11 += 6; /*0x1000f764*/
}
}
else
{
*(this + 3) = 0; /*0x1000f77c*/
}
return result; /*0x1000f783*/
}
