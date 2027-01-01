// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1018A150
// address: 0x1018a150
// end: 0x1018a28e
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1018A150@<eax>(unsigned int a1@<esi>)
{
int v2; // edi
char v3; // cl
char v4; // al
int v5; // edx
__int16 v6; // ax
char v7; // [esp+0h] [ebp-Ch] BYREF
char v8; // [esp+1h] [ebp-Bh]
_BYTE v9[4]; // [esp+4h] [ebp-8h] BYREF
_BYTE v10[4]; // [esp+8h] [ebp-4h] BYREF

if ( a1 >= 4 && dword_10A109E0 != 1 ) /*0x1018a15f*/
return -2; /*0x1018a161*/
v2 = *(_DWORD *)(dword_10A10940 + 24 * a1 + 4); /*0x1018a174*/
v3 = byte_10A0FEBE[472 * a1]; /*0x1018a186*/
v9[0] = byte_10A0FEBF[472 * a1]; /*0x1018a18c*/
v4 = byte_10A0FEC0[472 * a1]; /*0x1018a196*/
v10[0] = byte_10A0FEC1[472 * a1]; /*0x1018a19c*/
v9[1] = v3; /*0x1018a1a0*/
v10[1] = v4; /*0x1018a1b3*/
sub_10165C60(a1: 643 - a1, a2: (int)v9, a3: 2u); /*0x1018a1b7*/
sub_10165C60(a1: 650 - a1, a2: (int)v10, a3: 2u); /*0x1018a1cb*/
if ( dword_10A0F798 == 0 ) /*0x1018a1da*/
{
v5 = (*(__int16 *)(v2 + 100) * *(unsigned __int16 *)(dword_10A10940 + 146)) >> 15; /*0x1018a1f7*/
v7 = BYTE1(v5); /*0x1018a20e*/
v8 = v5; /*0x1018a20e*/
sub_10165C60(a1: a1 + 670, a2: (int)&v7, a3: 2u); /*0x1018a212*/
v6 = *(__int16 *)(v2 + 48) >> 1; /*0x1018a21d*/
v7 = HIBYTE(v6); /*0x1018a238*/
v8 = v6; /*0x1018a238*/
sub_10165C60(a1: 2 * a1 + 654, a2: (int)&v7, a3: 2u); /*0x1018a23c*/
sub_10165C60(a1: 2 * a1 + 655, a2: (int)&v7, a3: 2u); /*0x1018a250*/
sub_10165C60(a1: 2 * a1 + 662, a2: (int)&v7, a3: 2u); /*0x1018a264*/
sub_10165C60(a1: 2 * a1 + 663, a2: (int)&v7, a3: 2u); /*0x1018a278*/
}
sub_10188F70(a1); /*0x1018a282*/
return 0; /*0x1018a166*/
}
