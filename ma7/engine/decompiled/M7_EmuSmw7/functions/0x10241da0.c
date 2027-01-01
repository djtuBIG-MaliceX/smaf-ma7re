// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10241DA0
// address: 0x10241da0
// end: 0x10241ead
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10241DA0@<eax>(int a1@<ecx>, unsigned int *a2@<edi>, _DWORD *a3)
{
int v3; // esi
int v4; // eax
int v5; // edx
int v6; // ecx
int v7; // ebx
unsigned int v8; // esi
unsigned int v9; // edx
int v10; // eax

v3 = 1; /*0x10241da8*/
if ( a1 < 0 ) /*0x10241dad*/
{
v3 = 0; /*0x10241dbe*/
a1 += 1200 * ((-1 - a1) / 0x4B0u) + 1200; /*0x10241dc6*/
}
v4 = (int)(436 * ((unsigned int)a1 >> 4)) >> 15; /*0x10241dd8*/
v5 = a1 - 1200 * v4; /*0x10241de5*/
v6 = (328 * v5) >> 15; /*0x10241dee*/
v7 = v5 - 100 * v6; /*0x10241dfa*/
if ( v4 < 0 ) /*0x10241dfc*/
{
*a2 = 0; /*0x10241dfe*/
goto LABEL_11; /*0x10241e04*/
}
if ( v4 > 7 )
{
if ( v3 != 0 ) /*0x10241e0d*/
{
*a2 = 7; /*0x10241e0f*/
v6 += 24; /*0x10241e15*/
goto LABEL_11; /*0x10241e18*/
}
}
else if ( v3 != 0 )
{
*a2 = (unsigned __int8)v4; /*0x10241e29*/
v6 += 12; /*0x10241e2b*/
LABEL_11:
if ( v6 > 29 ) /*0x10241e31*/
{
v8 = *a2; /*0x10241e33*/
v9 = (v6 - 30) / 0xCu + 1; /*0x10241e42*/
v6 += -12 * v9; /*0x10241e48*/
do /*0x10241e57*/
{
if ( v8 < 7 ) /*0x10241e53*/
++v8; /*0x10241e55*/
--v9; /*0x10241e56*/
}
while ( v9 != 0 ); /*0x10241e57*/
*a2 = v8; /*0x10241e59*/
}
if ( *a2 > 7 ) /*0x10241e5e*/
*a2 = 7; /*0x10241e60*/
v10 = word_1071DA00[v6] + ((328 * v7 * (word_1071DA02[v6] - word_1071DA00[v6])) >> 15); /*0x10241e84*/
if ( v10 <= 1023 )
*a3 = v10 < 0 ? 0 : v10;
else
*a3 = 1023; /*0x10241e93*/
return 0; /*0x10241e96*/
}
*a2 = 0; /*0x10241e1e*/
goto LABEL_11; /*0x10241e24*/
}
