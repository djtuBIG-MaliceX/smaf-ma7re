// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101F9900
// address: 0x101f9900
// end: 0x101f999f
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_101F9900@<eax>(unsigned int a1@<ebx>, int a2@<edi>, int a3@<esi>)
{
int result; // eax
int v4; // eax

result = sub_101CD4C0(a1: 374, a2: a3, a3: 0x80u); /*0x101f990b*/
if ( result >= 0 ) /*0x101f9915*/
{
result = sub_101CD4C0(a1: 438, a2, a3: 0x80u); /*0x101f9926*/
if ( result >= 0 ) /*0x101f9930*/
{
result = sub_101CD4C0(a1: 502, a2: a3, a3: 0x80u); /*0x101f993d*/
if ( result >= 0 ) /*0x101f9947*/
{
result = sub_101CD4C0(a1: 566, a2, a3: 0x80u); /*0x101f9954*/
if ( result >= 0 ) /*0x101f995e*/
{
word_10A6B350 = 4096 >> ((a1 >> 2) & 3); /*0x101f9974*/
v4 = 0x8000 >> (a1 & 3); /*0x101f997f*/
if ( v4 == 0x8000 ) /*0x101f9986*/
LOWORD(v4) = 0x7FFF; /*0x101f9988*/
word_10A6B352 = v4; /*0x101f998d*/
return sub_101F85D0(this: (void *)dword_10A6B304); /*0x101f9999*/
}
}
}
}
return result; /*0x101f999e*/
}
