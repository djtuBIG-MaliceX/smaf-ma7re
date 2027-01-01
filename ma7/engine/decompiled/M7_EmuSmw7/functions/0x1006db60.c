// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1006DB60
// address: 0x1006db60
// end: 0x1006dbe0
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1006DB60@<eax>(_BYTE *a1@<eax>, unsigned int a2@<ebx>, int a3)
{
unsigned int v4; // edi
__int16 v5; // ax
unsigned int v6; // eax
__int16 v7; // cx
int result; // eax
unsigned int v9; // edx

v4 = 0; /*0x1006db69*/
while ( 1 ) /*0x1006db70*/
{
HIBYTE(v5) = *++a1; /*0x1006db73*/
++v4; /*0x1006db75*/
LOBYTE(v5) = a1[1]; /*0x1006db76*/
if ( (v5 & 0xFFE0) != 0xFFE0 ) /*0x1006db83*/
{
v6 = v4 + 2; /*0x1006db85*/
do /*0x1006db88*/
{
++a1; /*0x1006db88*/
++v4; /*0x1006db89*/
if ( ++v6 > a2 || v6 > 0x1002 ) /*0x1006db94*/
return -3; /*0x1006db94*/
HIBYTE(v7) = *a1; /*0x1006db98*/
LOBYTE(v7) = a1[1]; /*0x1006db9a*/
}
while ( (v7 & 0xFFE0) != 0xFFE0 ); /*0x1006db88*/
}
result = sub_1006D8E0(a1, a2: a3); /*0x1006dbaf*/
if ( result == 0 ) /*0x1006dbb6*/
break; /*0x1006dbb6*/
result = -3; /*0x1006dbbe*/
if ( v4 > 0x1000 ) /*0x1006dbc3*/
return result; /*0x1006dbc3*/
}
v9 = v4 + *(_DWORD *)(a3 + 16); /*0x1006dbcc*/
*(_DWORD *)(a3 + 16) = v9; /*0x1006dbd2*/
if ( v9 <= a2 ) /*0x1006dbd5*/
return result; /*0x1006dbd5*/
return -3; /*0x1006dbc5*/
}
