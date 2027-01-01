// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10031400
// address: 0x10031400
// end: 0x100314c0
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10031400@<eax>(_DWORD *a1@<eax>, _DWORD *a2@<ecx>, int a3)
{
unsigned __int8 v4; // al
int v5; // esi

if ( a1[1] != 8 ) /*0x10031404*/
return -1; /*0x10031409*/
v4 = *(_BYTE *)(*a1 + 6); /*0x1003140c*/
if ( v4 > 0x7Fu ) /*0x10031411*/
return -1; /*0x10031418*/
v5 = *(_DWORD *)(a3 + 4); /*0x10031421*/
if ( v4 >= 0x40u && v4 <= 0x5Fu || v4 == 127 ) /*0x1003142c*/
{
a2[3] = 1; /*0x10031433*/
if ( byte_10955F79 == 1 ) /*0x1003143e*/
{
a2[4] = 64; /*0x10031440*/
byte_10955F79 = 0; /*0x10031447*/
}
else
{
a2[4] = 65; /*0x1003144f*/
byte_10955F79 = 1; /*0x10031456*/
}
if ( v4 != 127 ) /*0x1003145e*/
{
*(_BYTE *)(v5 + 21) = v4; /*0x10031460*/
a2[1] = 0; /*0x10031464*/
a2[2] = 0; /*0x10031467*/
*a2 = 49; /*0x1003146a*/
return 0; /*0x10031473*/
}
}
else
{
if ( v4 > 0x1Fu && v4 != 63 ) /*0x1003147a*/
return -1; /*0x10031481*/
a2[3] = 0; /*0x10031489*/
if ( byte_10955F78 == 1 ) /*0x10031492*/
{
a2[4] = 0; /*0x10031494*/
byte_10955F78 = 0; /*0x10031497*/
}
else
{
a2[4] = 1; /*0x1003149f*/
byte_10955F78 = 1; /*0x100314a2*/
}
if ( v4 != 63 ) /*0x100314aa*/
*(_BYTE *)(v5 + 20) = v4; /*0x100314ac*/
}
a2[1] = 0; /*0x100314b0*/
a2[2] = 0; /*0x100314b3*/
*a2 = 49; /*0x100314b6*/
return 0; /*0x10031409*/
}
