// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10099810
// address: 0x10099810
// end: 0x100998a0
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned __int8 *__usercall sub_10099810@<eax>(unsigned __int8 *result@<eax>, int a2@<edi>)
{
int v2; // edx
unsigned __int16 v3; // cx
unsigned __int8 *v4; // eax
unsigned int v5; // esi
int v6; // edx
unsigned __int16 v7; // cx
int v8; // ebx
int v9; // ecx
int v10; // edx
int v11; // ecx

if ( result != nullptr )
{
v2 = result[1]; /*0x10099815*/
HIBYTE(v3) = result[3]; /*0x1009981b*/
v4 = result + 8; /*0x10099820*/
LOBYTE(v3) = *(v4 - 6); /*0x10099823*/
v5 = *(v4 - 8) | ((v2 | (v3 << 8)) << 8); /*0x10099834*/
if ( v5 < 8 )
{
return nullptr; /*0x1009989b*/
}
else
{
while ( 1 )
{
v6 = v4[2]; /*0x10099840*/
HIBYTE(v7) = *v4; /*0x10099846*/
v8 = v4[5]; /*0x10099848*/
result = v4 + 8; /*0x1009984c*/
LOBYTE(v7) = *(result - 7); /*0x1009984f*/
v9 = *(result - 5) | ((v6 | (v7 << 8)) << 8); /*0x1009985e*/
v10 = *(result - 4) | ((v8 | (*((unsigned __int16 *)result - 1) << 8)) << 8); /*0x10099874*/
v11 = v9 - 1634890801; /*0x10099876*/
if ( v11 != 0 ? v11 == 1 : a2 == 0 )
break; /*0x10099883*/
v4 = &result[v10]; /*0x10099885*/
if ( (v10 & 1) != 0 ) /*0x1009988a*/
++v4; /*0x1009988c*/
v5 += -8 - v10; /*0x10099894*/
if ( v5 < 8 ) /*0x10099899*/
return nullptr; /*0x10099899*/
}
}
}
return result; /*0x10099814*/
}
