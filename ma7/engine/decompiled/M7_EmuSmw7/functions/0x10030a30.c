// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10030A30
// address: 0x10030a30
// end: 0x10030a80
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10030A30@<eax>(_DWORD *a1@<ecx>, int a2@<edi>, int a3, int a4)
{
int v4; // edx
int v5; // esi
int result; // eax
int v7; // esi
int v8; // eax

v4 = a3 + 76 * a2; /*0x10030a3a*/
v5 = *(_DWORD *)(v4 + 36); /*0x10030a3c*/
result = -1; /*0x10030a3f*/
if ( v5 == 0 ) /*0x10030a45*/
return 0; /*0x10030a45*/
v7 = v5 - 1; /*0x10030a47*/
if ( v7 == 0 ) /*0x10030a48*/
{
*a1 = 14; /*0x10030a53*/
a1[1] = 0; /*0x10030a59*/
a1[2] = a2; /*0x10030a60*/
v8 = a4 | *(_DWORD *)(v4 + 40) & 0x3F80; /*0x10030a6b*/
a1[3] = v8; /*0x10030a6d*/
a1[4] = 0; /*0x10030a70*/
*(_DWORD *)(v4 + 40) = v8; /*0x10030a79*/
return 0; /*0x10030a79*/
}
if ( v7 == 1 ) /*0x10030a4b*/
return 0; /*0x10030a7c*/
return result; /*0x10030a4d*/
}
