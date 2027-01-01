// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: __mbsnbcpy
// address: 0x10284fdc
// end: 0x1028506f
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned __int8 *__cdecl _mbsnbcpy(unsigned __int8 *Dest, const unsigned __int8 *Source, size_t Count)
{
unsigned __int8 *v3; // edi
_DWORD *v4; // eax
size_t v6; // ecx
const unsigned __int8 *v7; // esi
unsigned __int8 v8; // dl
bool v9; // zf
_BYTE *v10; // edi
_BYTE *v11; // esi
char v12; // dl

v3 = Dest; /*0x10284fe0*/
v4 = (_DWORD *)_getptd()[24]; /*0x10284feb*/
if ( v4 != Block ) /*0x10284ff4*/
v4 = __updatetmbcinfo(); /*0x10284ff6*/
if ( v4[2] == 0 ) /*0x10284fff*/
return (unsigned __int8 *)strncpy(Destination: (char *)Dest, (const char *)Source, Count); /*0x10285010*/
v6 = Count; /*0x10285012*/
if ( Count == 0 ) /*0x10285017*/
return Dest; /*0x10285017*/
v7 = Source; /*0x1028501a*/
while ( 1 ) /*0x1028501e*/
{
v8 = *v7; /*0x1028501e*/
--v6; /*0x10285023*/
v9 = (*((_BYTE *)v4 + *v7 + 29) & 4) == 0; /*0x10285024*/
*v3 = *v7; /*0x10285029*/
if ( !v9 ) /*0x1028502b*/
break; /*0x1028502b*/
++v3; /*0x1028505d*/
++v7; /*0x1028505e*/
if ( v8 == 0 ) /*0x10285061*/
goto LABEL_11; /*0x10285061*/
LABEL_15:
if ( v6 == 0 ) /*0x10285065*/
return Dest; /*0x10285065*/
}
v10 = v3 + 1; /*0x1028502d*/
v11 = v7 + 1; /*0x1028502e*/
if ( v6 == 0 ) /*0x10285031*/
{
*(v10 - 1) = 0; /*0x10285069*/
return Dest; /*0x1028506d*/
}
v12 = *v11; /*0x10285033*/
--v6; /*0x10285035*/
*v10 = *v11; /*0x10285036*/
v3 = v10 + 1; /*0x10285038*/
v7 = v11 + 1; /*0x10285039*/
if ( v12 != 0 ) /*0x1028503c*/
goto LABEL_15; /*0x1028503c*/
*(v3 - 2) = 0; /*0x1028503e*/
LABEL_11:
if ( v6 != 0 ) /*0x10285043*/
memset(v3, 0, v6); /*0x1028504c*/
return Dest; /*0x1028505a*/
}
