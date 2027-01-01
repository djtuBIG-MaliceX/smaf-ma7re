// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100A5D70
// address: 0x100a5d70
// end: 0x100a5dcf
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_100A5D70@<eax>(int a1@<eax>, char a2@<bl>)
{
int v2; // ecx
unsigned int v4; // esi
int v5; // eax
bool v6; // zf

v2 = *(_DWORD *)(a1 + 16); /*0x100a5d70*/
if ( v2 == 0 ) /*0x100a5d75*/
return 0; /*0x100a5d79*/
v4 = *(_DWORD *)(a1 + 20); /*0x100a5d7b*/
v5 = 0; /*0x100a5d7e*/
if ( v4 > 0x14 ) /*0x100a5d84*/
{
do /*0x100a5d88*/
{
if ( *(_BYTE *)(v5 + v2) != 0xFF || *(_BYTE *)(v5 + v2 + 1) != 0xF0 ) /*0x100a5d93*/
return 0; /*0x100a5d93*/
if ( *(_BYTE *)(v5 + v2 + 3) == 67 ) /*0x100a5d9a*/
{
if ( a2 == 1 ) /*0x100a5d9f*/
{
v6 = *(_BYTE *)(v5 + v2 + 4) == 2; /*0x100a5da1*/
}
else
{
if ( a2 != 2 ) /*0x100a5da9*/
goto LABEL_12; /*0x100a5da9*/
v6 = *(_BYTE *)(v5 + v2 + 4) == 3; /*0x100a5dab*/
}
if ( v6 ) /*0x100a5db0*/
return 1; /*0x100a5dc8*/
}
LABEL_12:
v5 += *(unsigned __int8 *)(v5 + v2 + 2) + 3; /*0x100a5db2*/
}
while ( v4 > v5 + 20 ); /*0x100a5d88*/
}
return 0; /*0x100a5d79*/
}
