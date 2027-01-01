// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100131AC
// address: 0x100131ac
// end: 0x10013390
// pseudocode: provider-specific Hex-Rays C (not original source)

int __thiscall sub_100131AC(_DWORD *this)
{
int v1; // edx
_DWORD *v2; // eax
int v3; // ebx
int v4; // ebx
int v5; // ebx
int v6; // ebx
int v7; // ebx
int v8; // ebx
int v9; // ebx
int v10; // ebx
int v11; // ebx
int result; // eax

v1 = *(_DWORD *)(*this + 3933500); /*0x100131af*/
v2 = *(_DWORD **)(*this + 3933496); /*0x100131b5*/
if ( v2 != nullptr ) /*0x100131bd*/
{
v3 = v2[11]; /*0x100131c3*/
if ( v3 != 0 ) /*0x100131c8*/
*(this + 10780) = *(_DWORD *)(v3 + 4 * v1) << 8; /*0x100131d4*/
else
*(this + 10780) = 0; /*0x1001333b*/
v4 = v2[12]; /*0x100131da*/
if ( v4 != 0 ) /*0x100131df*/
*(this + 10781) = *(_DWORD *)(v4 + 4 * v1) << 8; /*0x100131eb*/
else
*(this + 10781) = 0; /*0x1001332c*/
if ( *v2 != 0 ) /*0x100131f5*/
*(this + 10782) = *(_DWORD *)(*v2 + 4 * v1) << 8; /*0x10013201*/
else
*(this + 10782) = 0; /*0x1001331d*/
v5 = v2[1]; /*0x10013207*/
if ( v5 != 0 ) /*0x1001320c*/
*(this + 10783) = *(_DWORD *)(v5 + 4 * v1) << 8; /*0x10013218*/
else
*(this + 10783) = 0; /*0x1001330e*/
v6 = v2[2]; /*0x1001321e*/
if ( v6 != 0 ) /*0x10013223*/
*(this + 10784) = *(_DWORD *)(v6 + 4 * v1) << 8; /*0x1001322f*/
else
*(this + 10784) = 0; /*0x100132ff*/
v7 = v2[3]; /*0x10013235*/
if ( v7 != 0 ) /*0x1001323a*/
*(this + 10785) = *(_DWORD *)(v7 + 4 * v1) << 8; /*0x10013246*/
else
*(this + 10785) = 0; /*0x100132f0*/
v8 = v2[4]; /*0x1001324c*/
if ( v8 != 0 ) /*0x10013251*/
*(this + 10786) = *(_DWORD *)(v8 + 4 * v1) << 8; /*0x1001325d*/
else
*(this + 10786) = 0; /*0x100132e1*/
v9 = v2[5]; /*0x10013263*/
if ( v9 != 0 ) /*0x10013268*/
*(this + 10787) = *(_DWORD *)(v9 + 4 * v1) << 8; /*0x10013270*/
else
*(this + 10787) = 0; /*0x100132d5*/
v10 = v2[6]; /*0x10013276*/
if ( v10 != 0 ) /*0x1001327b*/
*(this + 10788) = *(_DWORD *)(v10 + 4 * v1) << 8; /*0x10013283*/
else
*(this + 10788) = 0; /*0x100132c9*/
v11 = v2[7]; /*0x10013289*/
if ( v11 != 0 ) /*0x1001328e*/
*(this + 10789) = *(_DWORD *)(v11 + 4 * v1) << 8; /*0x10013296*/
else
*(this + 10789) = 0; /*0x100132bd*/
result = v2[8]; /*0x1001329c*/
if ( result != 0 ) /*0x100132a1*/
{
result = *(_DWORD *)(result + 4 * v1) << 8; /*0x100132a6*/
*(this + 10790) = result; /*0x100132a9*/
}
else
{
*(this + 10790) = 0; /*0x100132b1*/
}
}
else
{
*(this + 10780) = 0; /*0x1001334c*/
*(this + 10781) = 0; /*0x10013352*/
*(this + 10782) = 0; /*0x10013358*/
*(this + 10783) = 0; /*0x1001335e*/
*(this + 10784) = 0; /*0x10013364*/
*(this + 10785) = 0; /*0x1001336a*/
*(this + 10786) = 0; /*0x10013370*/
*(this + 10787) = 0; /*0x10013376*/
*(this + 10788) = 0; /*0x1001337c*/
*(this + 10789) = 0; /*0x10013382*/
*(this + 10790) = 0; /*0x10013388*/
return 0; /*0x1001334a*/
}
return result; /*0x100132af*/
}
