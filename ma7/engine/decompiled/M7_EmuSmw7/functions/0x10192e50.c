// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10192E50
// address: 0x10192e50
// end: 0x10192f06
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10192E50@<eax>(int a1@<ebx>, unsigned int a2)
{
char *v3; // edi
int v4; // ecx
unsigned int v5; // esi
int v6; // eax
int v7; // eax

if ( (unsigned __int8)byte_10785774 >= (unsigned __int8)byte_10784C64 ) /*0x10192e5b*/
return 0; /*0x10192e5f*/
v3 = (char *)&unk_10784C6C + 28 * (unsigned __int8)byte_10785774++; /*0x10192e67*/
if ( v3 == nullptr || *(_DWORD *)v3 != 3 ) /*0x10192e81*/
return 0; /*0x10192f02*/
if ( a2 < 6 ) /*0x10192e88*/
return -3; /*0x10192e90*/
v4 = *((_DWORD *)v3 + 2); /*0x10192e91*/
if ( v4 == 0 ) /*0x10192e97*/
{
v5 = dword_10785784; /*0x10192ec4*/
dword_10785784 = 0; /*0x10192eca*/
goto LABEL_11; /*0x10192eca*/
}
v5 = v4 - dword_10785780; /*0x10192ea0*/
dword_10785784 += dword_10785780 - v4; /*0x10192ea4*/
dword_10785780 = *((_DWORD *)v3 + 2); /*0x10192ead*/
if ( dword_10785788 <= v5 ) /*0x10192eb9*/
{
LABEL_11:
dword_10785788 = 0; /*0x10192ed0*/
goto LABEL_12; /*0x10192ed0*/
}
dword_10785788 -= v5; /*0x10192ebd*/
LABEL_12:
sub_10191EF0(a1: v5); /*0x10192ed6*/
v6 = sub_102026D0(); /*0x10192edd*/
*(_BYTE *)(v6 + a1) = -80; /*0x10192ee2*/
*(_BYTE *)(++v6 + a1) = 22; /*0x10192ee7*/
v7 = v6 + 1; /*0x10192ef0*/
if ( (unsigned __int8)v3[5] > 9u ) /*0x10192ef4*/
v3[5] = 9; /*0x10192ef6*/
*(_BYTE *)(v7 + a1) = v3[5]; /*0x10192efc*/
return v7 + 1; /*0x10192e5f*/
}
