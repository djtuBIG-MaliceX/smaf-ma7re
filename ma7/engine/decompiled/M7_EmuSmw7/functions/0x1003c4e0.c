// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1003C4E0
// address: 0x1003c4e0
// end: 0x1003c634
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1003C4E0@<eax>(_DWORD *a1@<eax>, unsigned int a2, int a3)
{
unsigned int v5; // ecx
int v7; // eax
int v8; // ebx
int v9; // edx
int v10; // ecx
int v11; // eax
unsigned int v12; // edi
int v13; // ecx
int v14; // eax
char v15; // cl
int v16; // eax
_DWORD v17[4]; // [esp+8h] [ebp-10h] BYREF
unsigned int v18; // [esp+1Ch] [ebp+4h]

v5 = a1[3]; /*0x1003c4eb*/
if ( a2 > v5 * a1[8] ) /*0x1003c4f6*/
return -2; /*0x1003c4f9*/
if ( a2 != 0 ) /*0x1003c508*/
v18 = a2 / v5; /*0x1003c51a*/
else
v18 = 1; /*0x1003c50a*/
v7 = a1[2]; /*0x1003c51e*/
memset(v17, 0, 12); /*0x1003c525*/
a1[7] = 0; /*0x1003c532*/
a1[5] = 0; /*0x1003c535*/
v17[3] = 0; /*0x1003c538*/
if ( v7 == 0 ) /*0x1003c53c*/
return 0; /*0x1003c62a*/
while ( 1 ) /*0x1003c542*/
{
v8 = a1[5]; /*0x1003c542*/
v9 = a1[12]; /*0x1003c545*/
v10 = *(unsigned __int8 *)(v9 + v8); /*0x1003c54a*/
v11 = v8 + 1; /*0x1003c54e*/
if ( (v10 & 0x80u) != 0 ) /*0x1003c551*/
{
v10 = *(unsigned __int8 *)(v9 + v11) + (((v10 & 0x7F) + 1) << 7); /*0x1003c55e*/
v11 = v8 + 2; /*0x1003c560*/
}
v12 = v10 + a1[7]; /*0x1003c564*/
if ( v12 >= v18 ) /*0x1003c56a*/
break; /*0x1003c56a*/
a1[5] = v11; /*0x1003c56c*/
a1[7] = v12; /*0x1003c56f*/
v13 = *(unsigned __int8 *)(v9 + v11); /*0x1003c572*/
v14 = v11 + 1; /*0x1003c576*/
a1[5] = v14; /*0x1003c579*/
if ( v13 != 0 ) /*0x1003c57c*/
{
if ( v13 == 255 ) /*0x1003c584*/
{
sub_101E2410(); /*0x1003c5a0*/
}
else
{
if ( a2 == 0 ) /*0x1003c588*/
{
a1[5] = v8; /*0x1003c619*/
a1[6] = 0; /*0x1003c61c*/
a1[7] = 0; /*0x1003c623*/
return 0; /*0x1003c623*/
}
v15 = *(_BYTE *)(v14 + v9); /*0x1003c58e*/
v16 = v14 + 1; /*0x1003c592*/
a1[5] = v16; /*0x1003c595*/
if ( v15 < 0 ) /*0x1003c598*/
a1[5] = v16 + 1; /*0x1003c59b*/
}
}
else
{
sub_1003C150(a1, a2: a3, a3: (int)v17); /*0x1003c5b3*/
}
if ( a1[2] <= a1[5] ) /*0x1003c5c1*/
return 0; /*0x1003c5d0*/
}
if ( a2 != 0 )
{
a1[6] = (v10 + a1[7] - v18) | 0x80000000; /*0x1003c603*/
a1[7] = a2 != 0 ? v18 : 0;
}
else
{
a1[6] = 0; /*0x1003c5d9*/
a1[7] = 0; /*0x1003c5e6*/
}
return 0; /*0x1003c4f8*/
}
