// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100332A0
// address: 0x100332a0
// end: 0x1003338f
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __thiscall sub_100332A0(int *this, _DWORD *a2, _DWORD *a3, int a4)
{
_DWORD *v5; // esi
unsigned int v6; // edx
unsigned int v7; // edx
int v8; // ecx
unsigned int v9; // eax
int v10; // edx
unsigned int v11; // edx
int v12; // ecx
unsigned int result; // eax
int v14; // edx
bool v15; // zf

v5 = a3; /*0x100332aa*/
v6 = a2[1]; /*0x100332b2*/
if ( a2[2] != 0 ) /*0x100332c6*/
{
v7 = v6 >> 31; /*0x100332dc*/
v8 = 0; /*0x100332df*/
}
else
{
v7 = (*a2 & v6) >> 31; /*0x100332cd*/
v8 = dword_10165EC0[*a2 & 0x1F]; /*0x100332d3*/
}
v9 = v8 + dword_10165EC0[a2[1] & 0x1F]; /*0x100332e1*/
if ( v9 > 0x60000000 ) /*0x100332ed*/
v9 = 1610612736; /*0x100332ef*/
if ( (*(this + 3) != 0 || a2[3] != 1) && v7 == 1 ) /*0x10033303*/
{
if ( v9 != *(this + 5) ) /*0x10033308*/
{
v10 = *(this + 4); /*0x1003330a*/
*(this + 5) = v9; /*0x1003330d*/
v11 = v10 & 0xFFFF0000; /*0x10033310*/
*(this + 4) = v11; /*0x10033316*/
if ( v9 == v11 ) /*0x1003331b*/
{
*(this + 2) = 0; /*0x10033330*/
}
else
{
v12 = *(this + 1); /*0x1003331d*/
*(this + 2) = 1; /*0x10033320*/
*(this + 6) = (int)(v9 - v11) >> v12; /*0x1003332b*/
}
}
}
else
{
*(this + 2) = 0; /*0x10033339*/
*(this + 5) = v9; /*0x10033340*/
*(this + 4) = v9; /*0x10033343*/
}
result = a2[3]; /*0x10033346*/
*(this + 3) = result; /*0x10033349*/
if ( a4 != 0 ) /*0x1003334e*/
{
result = (unsigned int)&a3[a4]; /*0x10033350*/
do /*0x10033386*/
{
if ( *(this + 2) == 1 ) /*0x10033359*/
{
v14 = *(this + 6) + *(this + 4); /*0x1003335e*/
v15 = v14 == *(this + 5); /*0x10033361*/
*(this + 4) = v14; /*0x10033364*/
if ( v15 ) /*0x10033367*/
*(this + 2) = 0; /*0x10033369*/
}
else
{
v14 = *(this + 4); /*0x10033372*/
}
*v5++ = dword_10165F40[v14 >> 20]; /*0x1003337f*/
}
while ( (unsigned int)v5 < result ); /*0x10033386*/
}
return result; /*0x10033388*/
}
