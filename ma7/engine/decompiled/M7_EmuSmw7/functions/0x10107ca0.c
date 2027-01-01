// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10107CA0
// address: 0x10107ca0
// end: 0x10107dad
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10107CA0@<eax>(int a1@<ecx>, unsigned int *a2@<edi>, _DWORD *a3)
{
int v3; // esi
int v4; // eax
int v5; // edx
int v6; // ecx
int v7; // ebx
unsigned int v8; // esi
unsigned int v9; // edx
int v10; // eax

v3 = 1; /*0x10107ca8*/
if ( a1 < 0 ) /*0x10107cad*/
{
v3 = 0; /*0x10107cbe*/
a1 += 1200 * ((-1 - a1) / 0x4B0u) + 1200; /*0x10107cc6*/
}
v4 = (int)(436 * ((unsigned int)a1 >> 4)) >> 15; /*0x10107cd8*/
v5 = a1 - 1200 * v4; /*0x10107ce5*/
v6 = (328 * v5) >> 15; /*0x10107cee*/
v7 = v5 - 100 * v6; /*0x10107cfa*/
if ( v4 < 0 ) /*0x10107cfc*/
{
*a2 = 0; /*0x10107cfe*/
goto LABEL_11; /*0x10107d04*/
}
if ( v4 > 7 )
{
if ( v3 != 0 ) /*0x10107d0d*/
{
*a2 = 7; /*0x10107d0f*/
v6 += 24; /*0x10107d15*/
goto LABEL_11; /*0x10107d18*/
}
}
else if ( v3 != 0 )
{
*a2 = (unsigned __int8)v4; /*0x10107d29*/
v6 += 12; /*0x10107d2b*/
LABEL_11:
if ( v6 > 29 ) /*0x10107d31*/
{
v8 = *a2; /*0x10107d33*/
v9 = (v6 - 30) / 0xCu + 1; /*0x10107d42*/
v6 += -12 * v9; /*0x10107d48*/
do /*0x10107d57*/
{
if ( v8 < 7 ) /*0x10107d53*/
++v8; /*0x10107d55*/
--v9; /*0x10107d56*/
}
while ( v9 != 0 ); /*0x10107d57*/
*a2 = v8; /*0x10107d59*/
}
if ( *a2 > 7 ) /*0x10107d5e*/
*a2 = 7; /*0x10107d60*/
v10 = word_104C90D0[v6] + ((328 * v7 * (word_104C90D2[v6] - word_104C90D0[v6])) >> 15); /*0x10107d84*/
if ( v10 <= 1023 )
*a3 = v10 < 0 ? 0 : v10;
else
*a3 = 1023; /*0x10107d93*/
return 0; /*0x10107d96*/
}
*a2 = 0; /*0x10107d1e*/
goto LABEL_11; /*0x10107d24*/
}
