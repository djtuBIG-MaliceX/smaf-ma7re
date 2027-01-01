// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_102579F0
// address: 0x102579f0
// end: 0x10257aa0
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_102579F0@<eax>(_DWORD *a1@<edx>, int a2@<ecx>, _DWORD *a3@<esi>)
{
int v3; // edi
int result; // eax
char v5; // cl
char v6; // dl

v3 = *a1; /*0x102579f1*/
switch ( *(_BYTE *)(*a1 + 5) ) /*0x10257a07*/
{
case 0: /*0x10257a07*/
result = -24; /*0x10257a12*/
if ( a1[1] == 8 ) /*0x10257a17*/
{
v5 = *(_BYTE *)(v3 + 6); /*0x10257a1f*/
*a3 = 25; /*0x10257a22*/
a3[3] = v5 & 0x7F; /*0x10257a2c*/
a3[1] = 0; /*0x10257a31*/
a3[2] = 0; /*0x10257a34*/
a3[4] = 0; /*0x10257a37*/
result = 0; /*0x10257a3a*/
}
break; /*0x10257a3c*/
case 1: /*0x10257a07*/
result = sub_102577A0(a1: a2, a2: a1); /*0x10257a6a*/
goto LABEL_8; /*0x10257a72*/
case 3: /*0x10257a07*/
result = sub_102579B0(a1: a2); /*0x10257a77*/
LABEL_8:
if ( a3 != nullptr ) /*0x10257a83*/
{
*a3 = 27; /*0x10257a85*/
a3[1] = 0; /*0x10257a8b*/
a3[2] = 0; /*0x10257a8e*/
a3[3] = 0; /*0x10257a91*/
a3[4] = 0; /*0x10257a94*/
}
break; /*0x10257a98*/
case 0x10: /*0x10257a07*/
result = -24; /*0x10257a41*/
if ( a1[1] == 8 ) /*0x10257a46*/
{
v6 = *(_BYTE *)(v3 + 6); /*0x10257a4a*/
*a3 = 37; /*0x10257a4f*/
a3[1] = 0; /*0x10257a55*/
a3[2] = 0; /*0x10257a58*/
a3[4] = 0; /*0x10257a5b*/
a3[3] = v6 & 0xF; /*0x10257a62*/
result = 0; /*0x10257a65*/
}
break; /*0x10257a67*/
default:
result = -24; /*0x10257a99*/
break; /*0x10257a99*/
}
return result; /*0x10257a28*/
}
