// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101148C0
// address: 0x101148c0
// end: 0x10114951
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_101148C0@<eax>(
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

HIBYTE(v8) = *a1; /*0x101148c8*/
LOBYTE(v8) = a1[1]; /*0x101148d6*/
v10 = (a2 | 0x40u) >> 6; /*0x101148dc*/
v13 = v8; /*0x101148df*/
v11 = a1[a7 - 1] & 0x7F; /*0x101148ee*/
if ( (char)a1[a7 - 1] >= 0 ) /*0x101148f0*/
{
sub_10114500(a1: a3, a2: a1[a7 - 1] & 0x7F); /*0x101148f8*/
v11 += 128; /*0x10114900*/
}
a1[3] &= ~0x10u; /*0x10114916*/
sub_100F2A70( /*0x10114941*/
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
return 0; /*0x10114949*/
}
