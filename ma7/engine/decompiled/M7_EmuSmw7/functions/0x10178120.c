// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10178120
// address: 0x10178120
// end: 0x1017814a
// pseudocode: provider-specific Hex-Rays C (not original source)

char __thiscall sub_10178120(unsigned int *this)
{
unsigned int v1; // edx
unsigned int v2; // eax
char result; // al
char *v4; // edx

v1 = *(this + 252); /*0x10178126*/
v2 = *(this + 253) + 1; /*0x1017812c*/
*(this + 253) = v2; /*0x1017812f*/
if ( v2 > v1 ) /*0x10178135*/
return 0; /*0x10178137*/
v4 = (char *)*(this + 766); /*0x1017813a*/
result = *v4; /*0x10178140*/
*(this + 766) = (unsigned int)(v4 + 1); /*0x10178143*/
return result; /*0x10178139*/
}
