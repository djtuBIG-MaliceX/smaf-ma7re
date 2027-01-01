// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1009DEA0
// address: 0x1009dea0
// end: 0x1009dfad
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1009DEA0@<eax>(int a1@<ecx>, unsigned int *a2@<edi>, _DWORD *a3)
{
int v3; // esi
int v4; // eax
int v5; // edx
int v6; // ecx
int v7; // ebx
unsigned int v8; // esi
unsigned int v9; // edx
int v10; // eax

v3 = 1; /*0x1009dea8*/
if ( a1 < 0 ) /*0x1009dead*/
{
v3 = 0; /*0x1009debe*/
a1 += 1200 * ((-1 - a1) / 0x4B0u) + 1200; /*0x1009dec6*/
}
v4 = (int)(436 * ((unsigned int)a1 >> 4)) >> 15; /*0x1009ded8*/
v5 = a1 - 1200 * v4; /*0x1009dee5*/
v6 = (328 * v5) >> 15; /*0x1009deee*/
v7 = v5 - 100 * v6; /*0x1009defa*/
if ( v4 < 0 ) /*0x1009defc*/
{
*a2 = 0; /*0x1009defe*/
goto LABEL_11; /*0x1009df04*/
}
if ( v4 > 7 )
{
if ( v3 != 0 ) /*0x1009df0d*/
{
*a2 = 7; /*0x1009df0f*/
v6 += 24; /*0x1009df15*/
goto LABEL_11; /*0x1009df18*/
}
}
else if ( v3 != 0 )
{
*a2 = (unsigned __int8)v4; /*0x1009df29*/
v6 += 12; /*0x1009df2b*/
LABEL_11:
if ( v6 > 29 ) /*0x1009df31*/
{
v8 = *a2; /*0x1009df33*/
v9 = (v6 - 30) / 0xCu + 1; /*0x1009df42*/
v6 += -12 * v9; /*0x1009df48*/
do /*0x1009df57*/
{
if ( v8 < 7 ) /*0x1009df53*/
++v8; /*0x1009df55*/
--v9; /*0x1009df56*/
}
while ( v9 != 0 ); /*0x1009df57*/
*a2 = v8; /*0x1009df59*/
}
if ( *a2 > 7 ) /*0x1009df5e*/
*a2 = 7; /*0x1009df60*/
v10 = word_103E9670[v6] + ((328 * v7 * (word_103E9672[v6] - word_103E9670[v6])) >> 15); /*0x1009df84*/
if ( v10 <= 1023 )
*a3 = v10 < 0 ? 0 : v10;
else
*a3 = 1023; /*0x1009df93*/
return 0; /*0x1009df96*/
}
*a2 = 0; /*0x1009df1e*/
goto LABEL_11; /*0x1009df24*/
}
