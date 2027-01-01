// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100314C0
// address: 0x100314c0
// end: 0x1003153d
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_100314C0@<eax>(int *a1@<eax>, int a2@<ecx>, int a3@<ebp>)
{
int result; // eax
int v4; // eax
int v5; // eax
int v6; // [esp+0h] [ebp-4h] BYREF

v6 = a2; /*0x100314c0*/
if ( a1[1] != 10 ) /*0x100314c5*/
return -1; /*0x100314c7*/
v4 = *a1; /*0x100314cc*/
LOBYTE(v6) = *(_BYTE *)(v4 + 6) + 1; /*0x100314d3*/
*(_WORD *)((char *)&v6 + 1) = *(_WORD *)(v4 + 7); /*0x100314d9*/
result = sub_1005C1F0(a1: &v6); /*0x100314e8*/
if ( result == 0 ) /*0x100314f2*/
{
if ( BYTE1(v6) != 0 ) /*0x100314fc*/
{
if ( BYTE1(v6) == 1 ) /*0x100314ff*/
{
v5 = 255; /*0x1003150b*/
}
else if ( BYTE1(v6) == 2 ) /*0x10031502*/
{
v5 = 128; /*0x10031504*/
}
else
{
v5 = v6; /*0x10031519*/
}
}
else
{
v5 = BYTE2(v6); /*0x10031512*/
}
return sub_10023610( /*0x10031533*/
a1: a3,
a2: 256,
a3: (__int16 *)0x40000000,
a4: (((unsigned __int8)v6 - 1) << 8) | v5,
a5: nullptr);
}
return result; /*0x100314cb*/
}
