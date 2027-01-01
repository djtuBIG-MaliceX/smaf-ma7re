// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_102448A0
// address: 0x102448a0
// end: 0x102449ad
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_102448A0@<eax>(int a1@<ecx>, unsigned int *a2@<edi>, _DWORD *a3)
{
int v3; // esi
int v4; // eax
int v5; // edx
int v6; // ecx
int v7; // ebx
unsigned int v8; // esi
unsigned int v9; // edx
int v10; // eax

v3 = 1; /*0x102448a8*/
if ( a1 < 0 ) /*0x102448ad*/
{
v3 = 0; /*0x102448be*/
a1 += 1200 * ((-1 - a1) / 0x4B0u) + 1200; /*0x102448c6*/
}
v4 = (int)(436 * ((unsigned int)a1 >> 4)) >> 15; /*0x102448d8*/
v5 = a1 - 1200 * v4; /*0x102448e5*/
v6 = (328 * v5) >> 15; /*0x102448ee*/
v7 = v5 - 100 * v6; /*0x102448fa*/
if ( v4 < 0 ) /*0x102448fc*/
{
*a2 = 0; /*0x102448fe*/
goto LABEL_11; /*0x10244904*/
}
if ( v4 > 7 )
{
if ( v3 != 0 ) /*0x1024490d*/
{
*a2 = 7; /*0x1024490f*/
v6 += 24; /*0x10244915*/
goto LABEL_11; /*0x10244918*/
}
}
else if ( v3 != 0 )
{
*a2 = (unsigned __int8)v4; /*0x10244929*/
v6 += 12; /*0x1024492b*/
LABEL_11:
if ( v6 > 29 ) /*0x10244931*/
{
v8 = *a2; /*0x10244933*/
v9 = (v6 - 30) / 0xCu + 1; /*0x10244942*/
v6 += -12 * v9; /*0x10244948*/
do /*0x10244957*/
{
if ( v8 < 7 ) /*0x10244953*/
++v8; /*0x10244955*/
--v9; /*0x10244956*/
}
while ( v9 != 0 ); /*0x10244957*/
*a2 = v8; /*0x10244959*/
}
if ( *a2 > 7 ) /*0x1024495e*/
*a2 = 7; /*0x10244960*/
v10 = word_10730898[v6] + ((328 * v7 * (word_1073089A[v6] - word_10730898[v6])) >> 15); /*0x10244984*/
if ( v10 <= 1023 )
*a3 = v10 < 0 ? 0 : v10;
else
*a3 = 1023; /*0x10244993*/
return 0; /*0x10244996*/
}
*a2 = 0; /*0x1024491e*/
goto LABEL_11; /*0x10244924*/
}
