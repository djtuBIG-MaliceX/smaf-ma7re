// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101051A0
// address: 0x101051a0
// end: 0x101052ad
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_101051A0@<eax>(int a1@<ecx>, unsigned int *a2@<edi>, _DWORD *a3)
{
int v3; // esi
int v4; // eax
int v5; // edx
int v6; // ecx
int v7; // ebx
unsigned int v8; // esi
unsigned int v9; // edx
int v10; // eax

v3 = 1; /*0x101051a8*/
if ( a1 < 0 ) /*0x101051ad*/
{
v3 = 0; /*0x101051be*/
a1 += 1200 * ((-1 - a1) / 0x4B0u) + 1200; /*0x101051c6*/
}
v4 = (int)(436 * ((unsigned int)a1 >> 4)) >> 15; /*0x101051d8*/
v5 = a1 - 1200 * v4; /*0x101051e5*/
v6 = (328 * v5) >> 15; /*0x101051ee*/
v7 = v5 - 100 * v6; /*0x101051fa*/
if ( v4 < 0 ) /*0x101051fc*/
{
*a2 = 0; /*0x101051fe*/
goto LABEL_11; /*0x10105204*/
}
if ( v4 > 7 )
{
if ( v3 != 0 ) /*0x1010520d*/
{
*a2 = 7; /*0x1010520f*/
v6 += 24; /*0x10105215*/
goto LABEL_11; /*0x10105218*/
}
}
else if ( v3 != 0 )
{
*a2 = (unsigned __int8)v4; /*0x10105229*/
v6 += 12; /*0x1010522b*/
LABEL_11:
if ( v6 > 29 ) /*0x10105231*/
{
v8 = *a2; /*0x10105233*/
v9 = (v6 - 30) / 0xCu + 1; /*0x10105242*/
v6 += -12 * v9; /*0x10105248*/
do /*0x10105257*/
{
if ( v8 < 7 ) /*0x10105253*/
++v8; /*0x10105255*/
--v9; /*0x10105256*/
}
while ( v9 != 0 ); /*0x10105257*/
*a2 = v8; /*0x10105259*/
}
if ( *a2 > 7 ) /*0x1010525e*/
*a2 = 7; /*0x10105260*/
v10 = word_104B6238[v6] + ((328 * v7 * (word_104B623A[v6] - word_104B6238[v6])) >> 15); /*0x10105284*/
if ( v10 <= 1023 )
*a3 = v10 < 0 ? 0 : v10;
else
*a3 = 1023; /*0x10105293*/
return 0; /*0x10105296*/
}
*a2 = 0; /*0x1010521e*/
goto LABEL_11; /*0x10105224*/
}
