// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100B45D0
// address: 0x100b45d0
// end: 0x100b461b
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_100B45D0@<eax>(char a1@<al>, int a2@<edx>, int a3@<ecx>, int a4)
{
int v4; // esi
unsigned int v5; // ecx
int v6; // esi

v4 = 30 * a3 + 26064 * a4; /*0x100b45df*/
v5 = (unsigned __int8)byte_10975B7C[v4]; /*0x100b45e2*/
v6 = (unsigned __int8)byte_10975B7D[v4]; /*0x100b45ef*/
if ( v5 >= 0x80 ) /*0x100b45f6*/
{
a1 = 60; /*0x100b460e*/
}
else if ( byte_10975F3D[26064 * a4] == 5 ) /*0x100b45ff*/
{
return sub_100B4460(a1, a2, a3: 128, a4: v6); /*0x100b460d*/
}
return sub_100B4460(a1, a2, a3: v5, a4: v6); /*0x100b460b*/
}
