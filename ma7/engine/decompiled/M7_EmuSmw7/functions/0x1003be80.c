// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1003BE80
// address: 0x1003be80
// end: 0x1003bef6
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1003BE80@<eax>(int a1@<edx>, unsigned int a2)
{
unsigned int v2; // ecx
int v3; // edi
int v4; // ebx
unsigned int v5; // ecx
int v6; // esi
unsigned int v7; // ecx
char v8; // bl
int v9; // esi
char v10; // al

v2 = 0; /*0x1003be86*/
v3 = 0; /*0x1003be88*/
while ( v2 < a2 ) /*0x1003be8c*/
{
v4 = *(unsigned __int8 *)(v2 + a1); /*0x1003be90*/
v5 = v2 + 1; /*0x1003be94*/
if ( (v4 & 0x80u) != 0 ) /*0x1003be97*/
{
v4 = *(unsigned __int8 *)(v5 + a1) + (((v4 & 0x7F) + 1) << 7); /*0x1003bea4*/
++v5; /*0x1003bea6*/
}
v6 = *(unsigned __int8 *)(v5 + a1); /*0x1003bea7*/
v3 += v4; /*0x1003beab*/
v7 = v5 + 1; /*0x1003bead*/
if ( v6 != 0 ) /*0x1003beb0*/
{
if ( v6 == 255 ) /*0x1003beb8*/
{
v9 = *(unsigned __int8 *)(v7 + a1); /*0x1003bec5*/
v2 = v7 + 1; /*0x1003bec9*/
if ( v9 == 240 ) /*0x1003bed0*/
v2 += *(unsigned __int8 *)(v2 + a1) + 1; /*0x1003bed6*/
continue; /*0x1003beda*/
}
v8 = *(_BYTE *)(v7 + a1); /*0x1003beba*/
v2 = v7 + 1; /*0x1003bebe*/
if ( v8 < 0 ) /*0x1003bec1*/
LABEL_11:
++v2; /*0x1003beea*/
}
else
{
v10 = *(_BYTE *)(v7 + a1) & 0x30; /*0x1003bee2*/
v2 = v7 + 1; /*0x1003bee5*/
if ( v10 == 48 ) /*0x1003bee8*/
goto LABEL_11; /*0x1003bee8*/
}
}
return v3; /*0x1003bef3*/
}
