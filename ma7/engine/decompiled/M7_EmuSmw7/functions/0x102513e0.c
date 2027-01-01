// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_102513E0
// address: 0x102513e0
// end: 0x10251471
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_102513E0@<eax>(
_BYTE *a1@<eax>,
unsigned __int8 a2@<cl>,
int a3,
unsigned __int8 a4,
unsigned __int8 a5,
char a6,
int a7)
{
__int16 v8; // ax
unsigned int v10; // edi
unsigned int v11; // ebp
__int16 v13; // [esp+10h] [ebp-4h]

HIBYTE(v8) = *a1; /*0x102513e8*/
LOBYTE(v8) = a1[1]; /*0x102513f6*/
v10 = (a2 | 0x40u) >> 6; /*0x102513fc*/
v13 = v8; /*0x102513ff*/
v11 = a1[a7 - 1] & 0x7F; /*0x1025140e*/
if ( (char)a1[a7 - 1] >= 0 ) /*0x10251410*/
{
sub_10251020(a1: a3, a2: a1[a7 - 1] & 0x7F); /*0x10251418*/
v11 += 128; /*0x10251420*/
}
a1[3] &= ~0x10u; /*0x10251436*/
sub_102312E0( /*0x10251461*/
a1: a3,
a2: a4,
a3: a5,
a4: v10,
a5: v13,
a6: v11,
a7: a2 & 0x7F,
a8: a6 & 0x7F,
a9: (int)(a1 + 2),
a10: a7 - 2);
return 0; /*0x10251469*/
}
