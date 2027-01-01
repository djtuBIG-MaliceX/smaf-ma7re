// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_102147B0
// address: 0x102147b0
// end: 0x102149e9
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_102147B0@<eax>(unsigned __int8 a1@<al>, char a2@<cl>)
{
int v2; // eax
__int16 v4; // ax
_BYTE v5[4]; // [esp+4h] [ebp-4h] BYREF

v2 = a1 - 2; /*0x102147b7*/
if ( v2 != 0 ) /*0x102147ba*/
{
if ( v2 == 9 ) /*0x102147c3*/
{
if ( byte_10A74F48 == 2 ) /*0x102147d0*/
{
if ( a2 != 0 ) /*0x10214885*/
{
sub_101CD700(a1: 0x286u, a2: 0x286u); /*0x102148c3*/
sub_101CD700(a1: 0x28Du, a2: 0x28Du); /*0x102148d2*/
return 0; /*0x102148da*/
}
else
{
v5[0] = 127; /*0x10214893*/
v5[1] = -1; /*0x10214898*/
sub_101F8650(a1: 646, a2: (int)v5, a3: 2u); /*0x1021489d*/
return sub_101F8650(a1: 653, a2: (int)v5, a3: 2u); /*0x102148ae*/
}
}
else
{
if ( a2 != 0 ) /*0x102147dd*/
{
unk_10A7510C = 0; /*0x10214826*/
unk_10A75108 = 0; /*0x10214835*/
unk_10A75050 = 0; /*0x10214844*/
unk_10A7504E = 0; /*0x1021484c*/
unk_10A7504C = 0; /*0x10214856*/
sub_10214600(a1: 3u, a2: (unsigned __int8 *)&byte_1067DCF6); /*0x1021485e*/
sub_10214600(a1: 1u, a2: (unsigned __int8 *)&byte_1067DCF9); /*0x1021486a*/
sub_10214600(a1: 1u, a2: (unsigned __int8 *)&byte_1067DCFB); /*0x10214876*/
}
else
{
unk_10A7504C = dword_10A74F60; /*0x102147ef*/
sub_10214600(a1: 1u, a2: (unsigned __int8 *)&byte_1067DCF6); /*0x102147f7*/
sub_10215050(a1: 4); /*0x102147fe*/
sub_10215050(a1: 0); /*0x10214804*/
}
return 0; /*0x1021480c*/
}
}
return 0; /*0x102149e4*/
}
if ( a2 != 0 ) /*0x102148e1*/
{
unk_10A7510E = 0; /*0x1021496c*/
unk_10A7510A = 0; /*0x1021497b*/
unk_10A75050 = 0; /*0x1021498a*/
unk_10A7504E = 0; /*0x10214999*/
unk_10A74F7C = 0; /*0x102149a6*/
unk_10A74F7A = 0; /*0x102149b0*/
sub_10214600(a1: 2u, a2: (unsigned __int8 *)&byte_1067DCF4); /*0x102149b8*/
sub_10214600(a1: 2u, a2: (unsigned __int8 *)&byte_1067DCF7); /*0x102149c4*/
sub_10214600(a1: 1u, a2: (unsigned __int8 *)&byte_1067DCFA); /*0x102149d0*/
sub_10214600(a1: 1u, a2: (unsigned __int8 *)byte_1067DCFC); /*0x102149dc*/
return 0; /*0x102149dc*/
}
if ( byte_10A74F64 != 0 || byte_10A74F65 == 1 ) /*0x102148f2*/
{
v4 = 0x7FFF; /*0x10214919*/
unk_10A74F7C = 0x7FFF; /*0x1021491e*/
}
else
{
unk_10A74F7C = dword_10A74F60; /*0x10214902*/
v4 = dword_10A74F60; /*0x1021490a*/
}
unk_10A74F7A = v4; /*0x10214934*/
sub_10214600(a1: 2u, a2: (unsigned __int8 *)&byte_1067DCF4); /*0x1021493c*/
sub_10215050(a1: 4); /*0x10214943*/
sub_10215050(a1: 2); /*0x1021494a*/
return 0; /*0x1021480e*/
}
