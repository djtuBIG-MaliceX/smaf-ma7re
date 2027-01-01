// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10031990
// address: 0x10031990
// end: 0x10031a53
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10031990@<eax>(int a1@<ebp>, int a2, unsigned int a3, int *a4)
{
int v4; // ecx
int v5; // esi
unsigned int v6; // ecx
int result; // eax

v4 = a3 & 0xF; /*0x10031996*/
if ( (a3 & 0x1000000) != 0 ) /*0x1003199f*/
v4 += 16; /*0x100319a1*/
if ( a4 != nullptr ) /*0x100319ae*/
{
*a4 = 27; /*0x100319b0*/
a4[1] = 0; /*0x100319b6*/
a4[2] = v4; /*0x100319b9*/
a4[3] = 0; /*0x100319bc*/
a4[4] = 0; /*0x100319bf*/
}
v5 = *(_DWORD *)(a2 + 4); /*0x100319c6*/
v6 = a3 & 0xF0; /*0x100319cb*/
if ( v6 < 0x80 || v6 > 0xE0 || (a3 & 0x8000) != 0 || v6 != 192 && (a3 & 0x800000) != 0 ) /*0x100319f3*/
return -1; /*0x10031a4d*/
switch ( a3 & 0xF0 ) /*0x10031a04*/
{
case 0x80u: /*0x10031a04*/
result = sub_10030F50(a1: a4, a2: a3, a3: *(_DWORD *)(a2 + 4)); /*0x10031a19*/
break; /*0x10031a20*/
case 0x90u: /*0x10031a04*/
result = sub_10031030(a1: a4, a2: a3, a3: a2); /*0x10031a0c*/
break; /*0x10031a16*/
case 0xB0u: /*0x10031a04*/
result = sub_10030B00(a1: a3, a2: a4, a3: a1, a4: v5); /*0x10031a25*/
break; /*0x10031a2c*/
case 0xC0u: /*0x10031a04*/
result = sub_10030EB0(a1: a3, a2: a4, a3: v5); /*0x10031a33*/
break; /*0x10031a3e*/
case 0xE0u: /*0x10031a04*/
result = sub_10031140(a1: a4, a2: a3, a3: *(_DWORD *)(a2 + 4)); /*0x10031a42*/
break; /*0x10031a4c*/
default:
return -1;
}
return result; /*0x10031a16*/
}
