// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1014CD90
// address: 0x1014cd90
// end: 0x1014ce0c
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1014CD90@<eax>(unsigned int a1@<eax>)
{
int result; // eax
unsigned int v3; // eax

if ( byte_109DA8E8 == 0 ) /*0x1014cd9a*/
return 0; /*0x1014cd9c*/
if ( dword_109DA8E0 != 11 ) /*0x1014cda7*/
return -1; /*0x1014ce07*/
v3 = sub_101692D0(a1: dword_109DA8D8, a2: dword_109DA8DC, a3: 269484037, a4: 0); /*0x1014cdbd*/
if ( v3 <= a1 ) /*0x1014cdc7*/
a1 = v3 - 1; /*0x1014cdc9*/
result = sub_10169050(a1: dword_109DA8D8, a2: dword_109DA8DC, a3: a1); /*0x1014cddc*/
if ( result >= 0 ) /*0x1014cde6*/
return sub_101692D0(a1: dword_109DA8D8, a2: dword_109DA8DC, a3: 286326827, a4: 0); /*0x1014cdfd*/
return result; /*0x1014cd9e*/
}
