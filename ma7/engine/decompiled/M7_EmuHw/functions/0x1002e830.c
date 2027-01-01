// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1002E830
// address: 0x1002e830
// end: 0x1002e8b5
// pseudocode: provider-specific Hex-Rays C (not original source)

int __thiscall sub_1002E830(_DWORD *this)
{
int result; // eax
int v2; // ebx
int v4; // eax
int v5; // edi
void *v6; // ecx
void *v7; // ecx
void *v8; // ecx

result = 0; /*0x1002e835*/
v2 = 0; /*0x1002e837*/
do /*0x1002e8af*/
{
v4 = 5 * result; /*0x1002e83b*/
v5 = 14 * v4; /*0x1002e847*/
v6 = (void *)*(this + 28 * v4 + 1668); /*0x1002e849*/
if ( v6 != nullptr ) /*0x1002e852*/
sub_1000971C(Block: v6, a2: 1); /*0x1002e858*/
v7 = (void *)*(this + 2 * v5 + 1670); /*0x1002e85d*/
*(this + 2 * v5 + 1668) = 0; /*0x1002e864*/
if ( v7 != nullptr ) /*0x1002e871*/
sub_10009740(Block: v7, a2: 1); /*0x1002e877*/
v8 = (void *)*(this + 2 * v5 + 1671); /*0x1002e87c*/
*(this + 2 * v5 + 1670) = 0; /*0x1002e883*/
if ( v8 != nullptr ) /*0x1002e890*/
sub_10009740(Block: v8, a2: 1); /*0x1002e896*/
*(this + 2 * v5 + 1671) = 0; /*0x1002e89b*/
result = (unsigned __int8)++v2; /*0x1002e8a9*/
}
while ( (unsigned __int8)v2 < 0x20u ); /*0x1002e8af*/
return result; /*0x1002e8b1*/
}
