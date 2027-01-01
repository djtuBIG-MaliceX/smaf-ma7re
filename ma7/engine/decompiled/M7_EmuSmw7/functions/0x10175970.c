// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10175970
// address: 0x10175970
// end: 0x101759e1
// pseudocode: provider-specific Hex-Rays C (not original source)

bool __usercall sub_10175970@<al>(int a1@<eax>)
{
int v1; // ebp
_DWORD *v2; // ebx
unsigned __int8 v3; // cl
int v4; // esi
bool *v5; // edx
int i; // edi
unsigned __int8 v7; // cl
char v8; // cl
bool result; // al

v1 = *(_DWORD *)(a1 + 24); /*0x10175972*/
if ( v1 == 3 ) /*0x1017597a*/
{
v2 = (_DWORD *)(a1 + 420); /*0x10175993*/
goto LABEL_6; /*0x10175993*/
}
if ( *(_DWORD *)(a1 + 24) == 5 ) /*0x1017597f*/
{
v2 = (_DWORD *)(a1 + 492); /*0x1017598b*/
LABEL_6:
v3 = 16; /*0x10175999*/
goto LABEL_7; /*0x10175999*/
}
v2 = (_DWORD *)(a1 + 564); /*0x10175981*/
v3 = 32; /*0x10175987*/
LABEL_7:
v4 = 0; /*0x1017599f*/
v5 = (bool *)(a1 + 8608); /*0x101759a3*/
for ( i = v3; i != 0; --i ) /*0x101759a9*/
{
v7 = *(_BYTE *)(*v2 + v4 + 4); /*0x101759b9*/
if ( v1 == 7 ) /*0x101759bb*/
v8 = (v7 >> 2) & 7; /*0x101759c8*/
else
v8 = (v7 & 0x10) != 0; /*0x101759c0*/
result = (*(_BYTE *)(*v2 + v4 + 4) & 0x20) != 0; /*0x101759ce*/
*(v5 - 1) = v8; /*0x101759d0*/
*v5 = result; /*0x101759d3*/
++v4; /*0x101759d5*/
v5 += 32; /*0x101759d6*/
}
return result; /*0x101759de*/
}
