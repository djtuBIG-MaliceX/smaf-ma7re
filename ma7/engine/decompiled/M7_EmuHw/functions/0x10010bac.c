// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10010BAC
// address: 0x10010bac
// end: 0x10010c7c
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __thiscall sub_10010BAC(unsigned int *this)
{
unsigned int result; // eax
int v2; // edi
unsigned int v3; // ebp
unsigned int v4; // ebx
unsigned int v5; // ebp
unsigned int v6; // ebx

result = *(this + 1941); /*0x10010baf*/
if ( result == 0 ) /*0x10010bb7*/
{
v2 = *(this + 1944); /*0x10010bb9*/
if ( v2 == 0 ) /*0x10010bc1*/
{
result = (*(this + 144) & 0xF0000000) >> 28; /*0x10010be9*/
v3 = result | (16 * (*(this + 145) & 0x1FF)); /*0x10010bec*/
v4 = ((*(this + 168) & 0xF0000000) >> 28) | (16 * (*(this + 169) & 0x1FF)); /*0x10010c00*/
if ( v4 < v3 ) /*0x10010c04*/
*(this + 767555) = v3 - v4; /*0x10010c12*/
else
*(this + 767555) = v4 - v3; /*0x10010c08*/
}
if ( v2 == 1 ) /*0x10010c1b*/
{
result = (*(this + 132) & 0xF0000000) >> 28; /*0x10010c47*/
v5 = result | (16 * (*(this + 133) & 0x1FF)); /*0x10010c4a*/
v6 = ((*(this + 164) & 0xF0000000) >> 28) | (16 * (*(this + 165) & 0x1FF)); /*0x10010c5e*/
if ( v6 < v5 ) /*0x10010c62*/
*(this + 833604) = v5 - v6; /*0x10010c72*/
else
*(this + 833604) = v6 - v5; /*0x10010c66*/
}
}
return result; /*0x10010c1d*/
}
