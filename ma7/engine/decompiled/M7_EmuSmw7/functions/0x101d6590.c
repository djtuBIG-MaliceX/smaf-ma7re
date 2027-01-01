// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101D6590
// address: 0x101d6590
// end: 0x101d669d
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_101D6590@<eax>(int a1@<ecx>, unsigned int *a2@<edi>, _DWORD *a3)
{
int v3; // esi
int v4; // eax
int v5; // edx
int v6; // ecx
int v7; // ebx
unsigned int v8; // esi
unsigned int v9; // edx
int v10; // eax

v3 = 1; /*0x101d6598*/
if ( a1 < 0 ) /*0x101d659d*/
{
v3 = 0; /*0x101d65ae*/
a1 += 1200 * ((-1 - a1) / 0x4B0u) + 1200; /*0x101d65b6*/
}
v4 = (int)(436 * ((unsigned int)a1 >> 4)) >> 15; /*0x101d65c8*/
v5 = a1 - 1200 * v4; /*0x101d65d5*/
v6 = (328 * v5) >> 15; /*0x101d65de*/
v7 = v5 - 100 * v6; /*0x101d65ea*/
if ( v4 < 0 ) /*0x101d65ec*/
{
*a2 = 0; /*0x101d65ee*/
goto LABEL_11; /*0x101d65f4*/
}
if ( v4 > 7 )
{
if ( v3 != 0 ) /*0x101d65fd*/
{
*a2 = 7; /*0x101d65ff*/
v6 += 24; /*0x101d6605*/
goto LABEL_11; /*0x101d6608*/
}
}
else if ( v3 != 0 )
{
*a2 = (unsigned __int8)v4; /*0x101d6619*/
v6 += 12; /*0x101d661b*/
LABEL_11:
if ( v6 > 29 ) /*0x101d6621*/
{
v8 = *a2; /*0x101d6623*/
v9 = (v6 - 30) / 0xCu + 1; /*0x101d6632*/
v6 += -12 * v9; /*0x101d6638*/
do /*0x101d6647*/
{
if ( v8 < 7 ) /*0x101d6643*/
++v8; /*0x101d6645*/
--v9; /*0x101d6646*/
}
while ( v9 != 0 ); /*0x101d6647*/
*a2 = v8; /*0x101d6649*/
}
if ( *a2 > 7 ) /*0x101d664e*/
*a2 = 7; /*0x101d6650*/
v10 = word_106628E0[v6] + ((328 * v7 * (word_106628E2[v6] - word_106628E0[v6])) >> 15); /*0x101d6674*/
if ( v10 <= 1023 )
*a3 = v10 < 0 ? 0 : v10;
else
*a3 = 1023; /*0x101d6683*/
return 0; /*0x101d6686*/
}
*a2 = 0; /*0x101d660e*/
goto LABEL_11; /*0x101d6614*/
}
