// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101E3680
// address: 0x101e3680
// end: 0x101e372b
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_101E3680@<eax>(int a1@<eax>, int a2@<ebx>, unsigned int a3)
{
unsigned __int8 v4; // al
int v5; // ecx
unsigned __int16 v6; // ax
int v7; // edi
int result; // eax
int v9; // edx

if ( *(_BYTE *)a1 != 0xFF ) /*0x101e368b*/
return -1; /*0x101e368b*/
if ( *(_BYTE *)(a1 + 1) != 0xF1 ) /*0x101e3695*/
return -1; /*0x101e3695*/
if ( *(_BYTE *)(a1 + 4) != 67 ) /*0x101e369f*/
return -1; /*0x101e369f*/
if ( *(_BYTE *)(a1 + 5) != 5 ) /*0x101e36a9*/
return -1; /*0x101e36a9*/
if ( *(_BYTE *)(a1 + 6) != 0 ) /*0x101e36b0*/
return -1; /*0x101e36b0*/
v4 = *(_BYTE *)(a1 + 7); /*0x101e36b2*/
if ( v4 >= 0x10u ) /*0x101e36b7*/
return -1; /*0x101e3726*/
v5 = v4; /*0x101e36b9*/
v6 = *(_WORD *)(a1 + 2); /*0x101e36c5*/
v7 = v6; /*0x101e36c8*/
if ( a3 < 0xA ) /*0x101e36ca*/
return -1; /*0x101e36ca*/
if ( v6 < 5u || (unsigned int)v6 + 4 > a3 ) /*0x101e36e6*/
return -1; /*0x101e36e0*/
if ( *(_BYTE *)(v6 + a1 + 3) != 0xF7 ) /*0x101e36ed*/
return -1; /*0x101e36cc*/
v9 = *(_DWORD *)(a2 + 4); /*0x101e36ef*/
result = 0; /*0x101e36f9*/
if ( *(_DWORD *)(v9 + 8 * v5 + 4452) == 0 ) /*0x101e36fd*/
{
*(_DWORD *)(v9 + 8 * v5 + 4452) = a1 + 8; /*0x101e370b*/
*(_DWORD *)(v9 + 8 * v5 + 4456) = v7 - 5; /*0x101e3712*/
return sub_101C1780(a1: a2, a2: v5, a3: 0, a4: a1 + 8, a5: v7 - 5); /*0x101e3719*/
}
return result; /*0x101e36d2*/
}
