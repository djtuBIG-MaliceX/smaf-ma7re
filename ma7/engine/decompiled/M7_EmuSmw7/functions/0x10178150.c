// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10178150
// address: 0x10178150
// end: 0x10178224
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __thiscall sub_10178150(_DWORD *this)
{
unsigned int v1; // edx
unsigned int v2; // eax
unsigned int v3; // ebp
char v4; // dl
char *v5; // eax
unsigned int v7; // edi
unsigned int v8; // eax
unsigned int v9; // edx
char v10; // dl
char *v11; // esi

v1 = *(this + 252); /*0x10178150*/
v2 = *(this + 253) + 1; /*0x1017815f*/
v3 = 1; /*0x10178163*/
*(this + 253) = v2; /*0x10178168*/
if ( v2 <= v1 ) /*0x1017816e*/
{
v5 = (char *)*(this + 766); /*0x10178174*/
v4 = *v5; /*0x1017817a*/
*(this + 766) = v5 + 1; /*0x1017817d*/
}
else
{
v4 = 0; /*0x10178170*/
}
if ( *(this + 253) > *(this + 252) ) /*0x1017818f*/
return 0; /*0x10178192*/
v7 = v4 & 0x7F; /*0x101781a0*/
if ( v4 >= 0 ) /*0x101781a2*/
{
LABEL_13:
if ( v7 < 0x200000 ) /*0x101781f8*/
{
return v7; /*0x1017821e*/
}
else
{
*(this + 253) = *(this + 252); /*0x10178202*/
return 0; /*0x10178208*/
}
}
else
{
while ( v3 < 4 ) /*0x101781a7*/
{
v8 = *(this + 252); /*0x101781af*/
++v3; /*0x101781b5*/
v9 = *(this + 253) + 1; /*0x101781b6*/
*(this + 253) = v9; /*0x101781b9*/
if ( v9 <= v8 ) /*0x101781bf*/
{
v11 = (char *)*(this + 766); /*0x101781c5*/
v10 = *v11; /*0x101781cb*/
*(this + 766) = v11 + 1; /*0x101781ce*/
}
else
{
v10 = 0; /*0x101781c1*/
}
if ( *(this + 253) > *(this + 252) ) /*0x101781e0*/
return 0; /*0x101781e0*/
v7 = (v10 & 0x7F) + (v7 << 7); /*0x101781ec*/
if ( v10 >= 0 ) /*0x101781f0*/
goto LABEL_13; /*0x101781f0*/
}
*(this + 253) = *(this + 252); /*0x10178212*/
return 0; /*0x10178218*/
}
}
