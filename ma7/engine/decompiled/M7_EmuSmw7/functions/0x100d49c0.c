// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100D49C0
// address: 0x100d49c0
// end: 0x100d4a40
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_100D49C0@<eax>(_BYTE *a1@<eax>, unsigned int a2@<ebx>, int a3)
{
unsigned int v4; // edi
__int16 v5; // ax
unsigned int v6; // eax
__int16 v7; // cx
int result; // eax
unsigned int v9; // edx

v4 = 0; /*0x100d49c9*/
while ( 1 ) /*0x100d49d0*/
{
HIBYTE(v5) = *++a1; /*0x100d49d3*/
++v4; /*0x100d49d5*/
LOBYTE(v5) = a1[1]; /*0x100d49d6*/
if ( (v5 & 0xFFE0) != 0xFFE0 ) /*0x100d49e3*/
{
v6 = v4 + 2; /*0x100d49e5*/
do /*0x100d49e8*/
{
++a1; /*0x100d49e8*/
++v4; /*0x100d49e9*/
if ( ++v6 > a2 || v6 > 0x1002 ) /*0x100d49f4*/
return -3; /*0x100d49f4*/
HIBYTE(v7) = *a1; /*0x100d49f8*/
LOBYTE(v7) = a1[1]; /*0x100d49fa*/
}
while ( (v7 & 0xFFE0) != 0xFFE0 ); /*0x100d49e8*/
}
result = sub_100D4740(a1, a2: a3); /*0x100d4a0f*/
if ( result == 0 ) /*0x100d4a16*/
break; /*0x100d4a16*/
result = -3; /*0x100d4a1e*/
if ( v4 > 0x1000 ) /*0x100d4a23*/
return result; /*0x100d4a23*/
}
v9 = v4 + *(_DWORD *)(a3 + 16); /*0x100d4a2c*/
*(_DWORD *)(a3 + 16) = v9; /*0x100d4a32*/
if ( v9 <= a2 ) /*0x100d4a35*/
return result; /*0x100d4a35*/
return -3; /*0x100d4a25*/
}
