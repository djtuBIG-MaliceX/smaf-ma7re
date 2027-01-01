// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100B09C0
// address: 0x100b09c0
// end: 0x100b0a20
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_100B09C0@<eax>(unsigned __int8 a1@<bl>, int a2@<edi>, __int16 a3)
{
unsigned __int16 v4; // si
unsigned __int16 v5; // dx
int v6; // eax

if ( a3 == 30982 && a1 == 124 ) /*0x100b09d0*/
return -1; /*0x100b09d2*/
v4 = a1; /*0x100b09d8*/
while ( 1 ) /*0x100b09e6*/
{
v5 = *(_WORD *)(a2 + 10 * v4 + 8); /*0x100b09e6*/
v6 = a2 + 10 * v4; /*0x100b09eb*/
if ( v5 >= 0xFFFEu ) /*0x100b09f7*/
return -1; /*0x100b0a19*/
if ( a3 == *(_WORD *)v6 && a1 == *(_BYTE *)(v6 + 2) ) /*0x100b0a09*/
break; /*0x100b0a09*/
v4 = *(_WORD *)(a2 + 10 * v4 + 8); /*0x100b0a0b*/
if ( v5 == 0xFFFE ) /*0x100b0a12*/
return -1; /*0x100b0a12*/
}
return v4; /*0x100b09d5*/
}
