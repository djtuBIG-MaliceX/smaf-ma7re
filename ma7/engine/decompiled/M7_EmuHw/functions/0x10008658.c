// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10008658
// address: 0x10008658
// end: 0x100086d5
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10008658@<eax>(unsigned __int8 a1@<al>)
{
int v1; // ebp
int v2; // edi
int v3; // eax
int v4; // edx
unsigned int v5; // eax

v1 = a1; /*0x1000865b*/
v2 = 139 * a1; /*0x1000866f*/
if ( sub_100086D8() != 0 ) /*0x10008678*/
return 255; /*0x100086ca*/
v3 = dword_102219BC[2 * v2]; /*0x1000867a*/
v4 = (unsigned __int8)byte_102215B8[8 * v2 + v3]; /*0x10008681*/
v5 = v3 + 1; /*0x10008689*/
if ( v1 != 0 ) /*0x1000868e*/
{
if ( v5 <= 0x80 ) /*0x10008695*/
dword_102219BC[2 * v2] = v5; /*0x100086a4*/
else
dword_102219BC[2 * v2] = 0; /*0x10008697*/
}
else if ( v5 <= 0x400 ) /*0x100086b2*/
{
dword_102219BC[2 * v2] = v5; /*0x100086c1*/
}
else
{
dword_102219BC[2 * v2] = 0; /*0x100086b4*/
}
return v4; /*0x100086d2*/
}
