// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100A09A0
// address: 0x100a09a0
// end: 0x100a0aad
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_100A09A0@<eax>(int a1@<ecx>, unsigned int *a2@<edi>, _DWORD *a3)
{
int v3; // esi
int v4; // eax
int v5; // edx
int v6; // ecx
int v7; // ebx
unsigned int v8; // esi
unsigned int v9; // edx
int v10; // eax

v3 = 1; /*0x100a09a8*/
if ( a1 < 0 ) /*0x100a09ad*/
{
v3 = 0; /*0x100a09be*/
a1 += 1200 * ((-1 - a1) / 0x4B0u) + 1200; /*0x100a09c6*/
}
v4 = (int)(436 * ((unsigned int)a1 >> 4)) >> 15; /*0x100a09d8*/
v5 = a1 - 1200 * v4; /*0x100a09e5*/
v6 = (328 * v5) >> 15; /*0x100a09ee*/
v7 = v5 - 100 * v6; /*0x100a09fa*/
if ( v4 < 0 ) /*0x100a09fc*/
{
*a2 = 0; /*0x100a09fe*/
goto LABEL_11; /*0x100a0a04*/
}
if ( v4 > 7 )
{
if ( v3 != 0 ) /*0x100a0a0d*/
{
*a2 = 7; /*0x100a0a0f*/
v6 += 24; /*0x100a0a15*/
goto LABEL_11; /*0x100a0a18*/
}
}
else if ( v3 != 0 )
{
*a2 = (unsigned __int8)v4; /*0x100a0a29*/
v6 += 12; /*0x100a0a2b*/
LABEL_11:
if ( v6 > 29 ) /*0x100a0a31*/
{
v8 = *a2; /*0x100a0a33*/
v9 = (v6 - 30) / 0xCu + 1; /*0x100a0a42*/
v6 += -12 * v9; /*0x100a0a48*/
do /*0x100a0a57*/
{
if ( v8 < 7 ) /*0x100a0a53*/
++v8; /*0x100a0a55*/
--v9; /*0x100a0a56*/
}
while ( v9 != 0 ); /*0x100a0a57*/
*a2 = v8; /*0x100a0a59*/
}
if ( *a2 > 7 ) /*0x100a0a5e*/
*a2 = 7; /*0x100a0a60*/
v10 = word_103FC508[v6] + ((328 * v7 * (word_103FC50A[v6] - word_103FC508[v6])) >> 15); /*0x100a0a84*/
if ( v10 <= 1023 )
*a3 = v10 < 0 ? 0 : v10;
else
*a3 = 1023; /*0x100a0a93*/
return 0; /*0x100a0a96*/
}
*a2 = 0; /*0x100a0a1e*/
goto LABEL_11; /*0x100a0a24*/
}
