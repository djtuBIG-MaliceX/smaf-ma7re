// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101A3290
// address: 0x101a3290
// end: 0x101a3310
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_101A3290@<eax>(_BYTE *a1@<eax>, unsigned int a2@<ebx>, int a3)
{
unsigned int v4; // edi
__int16 v5; // ax
unsigned int v6; // eax
__int16 v7; // cx
int result; // eax
unsigned int v9; // edx

v4 = 0; /*0x101a3299*/
while ( 1 ) /*0x101a32a0*/
{
HIBYTE(v5) = *++a1; /*0x101a32a3*/
++v4; /*0x101a32a5*/
LOBYTE(v5) = a1[1]; /*0x101a32a6*/
if ( (v5 & 0xFFE0) != 0xFFE0 ) /*0x101a32b3*/
{
v6 = v4 + 2; /*0x101a32b5*/
do /*0x101a32b8*/
{
++a1; /*0x101a32b8*/
++v4; /*0x101a32b9*/
if ( ++v6 > a2 || v6 > 0x1002 ) /*0x101a32c4*/
return -3; /*0x101a32c4*/
HIBYTE(v7) = *a1; /*0x101a32c8*/
LOBYTE(v7) = a1[1]; /*0x101a32ca*/
}
while ( (v7 & 0xFFE0) != 0xFFE0 ); /*0x101a32b8*/
}
result = sub_101A3010(a1, a2: a3); /*0x101a32df*/
if ( result == 0 ) /*0x101a32e6*/
break; /*0x101a32e6*/
result = -3; /*0x101a32ee*/
if ( v4 > 0x1000 ) /*0x101a32f3*/
return result; /*0x101a32f3*/
}
v9 = v4 + *(_DWORD *)(a3 + 16); /*0x101a32fc*/
*(_DWORD *)(a3 + 16) = v9; /*0x101a3302*/
if ( v9 <= a2 ) /*0x101a3305*/
return result; /*0x101a3305*/
return -3; /*0x101a32f5*/
}
