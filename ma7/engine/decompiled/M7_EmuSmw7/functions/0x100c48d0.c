// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100C48D0
// address: 0x100c48d0
// end: 0x100c49a8
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_100C48D0@<eax>(int a1@<ebx>, unsigned int a2)
{
char *v3; // edi
int v4; // eax
unsigned int v5; // esi
int v6; // eax
int v7; // ecx
int v8; // eax
bool v9; // zf

if ( (unsigned __int8)byte_107751C4 >= (unsigned __int8)byte_107746B4 ) /*0x100c48db*/
return 0; /*0x100c48df*/
v3 = (char *)&unk_107746BC + 28 * (unsigned __int8)byte_107751C4++; /*0x100c48e7*/
if ( v3 != nullptr && *(_DWORD *)v3 == 4 ) /*0x100c4901*/
{
if ( a2 < 6 ) /*0x100c490c*/
return -3; /*0x100c4914*/
v4 = *((_DWORD *)v3 + 2); /*0x100c4915*/
if ( v4 != 0 ) /*0x100c491b*/
{
v5 = v4 - dword_107751D0; /*0x100c4926*/
dword_107751D4 += dword_107751D0 - v4; /*0x100c492a*/
dword_107751D0 = *((_DWORD *)v3 + 2); /*0x100c4933*/
if ( dword_107751D8 > v5 ) /*0x100c493f*/
{
dword_107751D8 -= v5; /*0x100c4943*/
goto LABEL_12; /*0x100c4948*/
}
}
else
{
v5 = dword_107751D4; /*0x100c494a*/
dword_107751D4 = 0; /*0x100c4950*/
}
dword_107751D8 = 0; /*0x100c4956*/
LABEL_12:
sub_100C3890(a1: v5); /*0x100c495c*/
v6 = sub_102026D0(); /*0x100c4963*/
*(_BYTE *)(v6 + a1) = -80; /*0x100c4968*/
*(_BYTE *)(++v6 + a1) = 20; /*0x100c496d*/
v7 = (unsigned __int8)v3[5]; /*0x100c4971*/
v8 = v6 + 1; /*0x100c4975*/
if ( v3[5] != 0 ) /*0x100c497a*/
{
if ( (unsigned __int8)v3[5] <= 5u ) /*0x100c497f*/
goto LABEL_17; /*0x100c497f*/
}
else
{
v9 = v7 == 5; /*0x100c4983*/
LOBYTE(v7) = 1; /*0x100c4986*/
if ( (unsigned __int8)v3[5] < 5u || v9 ) /*0x100c498b*/
{
LABEL_17:
*(_BYTE *)(v8 + a1) = byte_10407128[2 * (unsigned __int8)(v7 - 1)]; /*0x100c4992*/
return v8 + 1; /*0x100c49a3*/
}
}
LOBYTE(v7) = 5; /*0x100c498d*/
goto LABEL_17; /*0x100c498d*/
}
return 0; /*0x100c48df*/
}
