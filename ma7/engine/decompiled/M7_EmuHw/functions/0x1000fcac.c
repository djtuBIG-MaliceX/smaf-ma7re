// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1000FCAC
// address: 0x1000fcac
// end: 0x1000fdaf
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __thiscall sub_1000FCAC(_DWORD *this)
{
int v1; // edx
unsigned int v2; // eax
unsigned int result; // eax
int v4; // edx
int v5; // edx
int v6; // edx

v1 = 670; /*0x1000fcae*/
v2 = 0; /*0x1000fcb3*/
while ( ((*(this + 2 * v1 + 9) - dword_101FE6C4[v2]) | (*(this + 2 * v1 + 8) - dword_101FE6C0[v2])) == 0 ) /*0x1000fccb*/
{
++v1; /*0x1000fccd*/
v2 += 2; /*0x1000fcd0*/
if ( v2 >= 20 ) /*0x1000fcd6*/
{
*(this + 1942) = 0; /*0x1000fcda*/
*(this + 1945) = 0; /*0x1000fce0*/
return 0; /*0x1000fce8*/
}
}
v4 = 670; /*0x1000fce9*/
result = 0; /*0x1000fcee*/
while ( ((*(this + 2 * v4 + 9) - dword_101FE724[result]) | (*(this + 2 * v4 + 8) - dword_101FE720[result])) == 0 ) /*0x1000fd06*/
{
++v4; /*0x1000fd08*/
result += 2; /*0x1000fd0b*/
if ( result >= 20 ) /*0x1000fd11*/
{
*(this + 1942) = 0; /*0x1000fd13*/
*(this + 1945) = 1; /*0x1000fd1d*/
return result * 4; /*0x1000fd29*/
}
}
*(this + 1945) = 2; /*0x1000fd2a*/
v5 = 670; /*0x1000fd34*/
result = 0; /*0x1000fd39*/
while ( ((*(this + 2 * v5 + 9) - dword_101FE784[result]) | (*(this + 2 * v5 + 8) - dword_101FE780[result])) == 0 ) /*0x1000fd51*/
{
++v5; /*0x1000fd53*/
result += 2; /*0x1000fd56*/
if ( result >= 20 ) /*0x1000fd5c*/
{
*(this + 1942) = 1; /*0x1000fd5e*/
return result * 4; /*0x1000fd6a*/
}
}
v6 = 670; /*0x1000fd6b*/
result = 0; /*0x1000fd70*/
while ( ((*(this + 2 * v6 + 9) - dword_10200FE4[result]) | (*(this + 2 * v6 + 8) - dword_10200FE0[result])) == 0 ) /*0x1000fd88*/
{
++v6; /*0x1000fd8a*/
result += 2; /*0x1000fd8d*/
if ( result >= 4 ) /*0x1000fd93*/
{
*(this + 1942) = 2; /*0x1000fd95*/
return result * 4; /*0x1000fda1*/
}
}
*(this + 1942) = 3; /*0x1000fda2*/
return result * 4; /*0x1000fce6*/
}
