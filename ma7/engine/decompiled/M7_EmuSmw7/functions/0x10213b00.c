// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10213B00
// address: 0x10213b00
// end: 0x10213b80
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10213B00@<eax>(_BYTE *a1@<eax>, unsigned int a2@<ebx>, int a3)
{
unsigned int v4; // edi
__int16 v5; // ax
unsigned int v6; // eax
__int16 v7; // cx
int result; // eax
unsigned int v9; // edx

v4 = 0; /*0x10213b09*/
while ( 1 ) /*0x10213b10*/
{
HIBYTE(v5) = *++a1; /*0x10213b13*/
++v4; /*0x10213b15*/
LOBYTE(v5) = a1[1]; /*0x10213b16*/
if ( (v5 & 0xFFE0) != 0xFFE0 ) /*0x10213b23*/
{
v6 = v4 + 2; /*0x10213b25*/
do /*0x10213b28*/
{
++a1; /*0x10213b28*/
++v4; /*0x10213b29*/
if ( ++v6 > a2 || v6 > 0x1002 ) /*0x10213b34*/
return -3; /*0x10213b34*/
HIBYTE(v7) = *a1; /*0x10213b38*/
LOBYTE(v7) = a1[1]; /*0x10213b3a*/
}
while ( (v7 & 0xFFE0) != 0xFFE0 ); /*0x10213b28*/
}
result = sub_10213880(a1, a2: a3); /*0x10213b4f*/
if ( result == 0 ) /*0x10213b56*/
break; /*0x10213b56*/
result = -3; /*0x10213b5e*/
if ( v4 > 0x1000 ) /*0x10213b63*/
return result; /*0x10213b63*/
}
v9 = v4 + *(_DWORD *)(a3 + 16); /*0x10213b6c*/
*(_DWORD *)(a3 + 16) = v9; /*0x10213b72*/
if ( v9 <= a2 ) /*0x10213b75*/
return result; /*0x10213b75*/
return -3; /*0x10213b65*/
}
