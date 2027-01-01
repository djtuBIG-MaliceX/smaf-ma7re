// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101F5630
// address: 0x101f5630
// end: 0x101f5704
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101F5630(char a1, int a2, unsigned int a3, unsigned int a4, _BYTE *a5)
{
int v5; // eax
unsigned int v6; // ecx
char v8; // dl
unsigned int v9; // ebp
unsigned int v10; // ecx
int v11; // eax
unsigned int v12; // eax
char v13; // bl
unsigned int v14; // eax
unsigned int v15; // eax
unsigned int v16; // eax

if ( a3 < 0x10 ) /*0x101f5638*/
{
v9 = a4; /*0x101f568b*/
if ( a4 > 4 ) /*0x101f5692*/
v9 = 0; /*0x101f5694*/
v10 = 0; /*0x101f569f*/
v11 = a2; /*0x101f56a3*/
if ( a2 >= 0 ) /*0x101f56a5*/
{
if ( a2 > 127 ) /*0x101f56ae*/
{
do /*0x101f56c5*/
{
if ( v10 >= 2 ) /*0x101f56b4*/
break; /*0x101f56b4*/
v13 = v11 & 0x7F; /*0x101f56b8*/
v11 >>= 7; /*0x101f56bb*/
a5[v10++] = v13; /*0x101f56be*/
}
while ( v11 > 127 ); /*0x101f56c5*/
}
a5[v10] = v11 | 0x80; /*0x101f56ca*/
v12 = v10 + 1; /*0x101f56cd*/
}
else
{
v12 = 0; /*0x101f56a7*/
}
a5[v12] = -117; /*0x101f56d9*/
v14 = v12 + 1; /*0x101f56dd*/
a5[v14] = (a3 + 16 * a1) | 0x80; /*0x101f56e1*/
v15 = v14 + 1; /*0x101f56e4*/
if ( a2 >= 0 ) /*0x101f56e8*/
a5[v15++] = 0x80; /*0x101f56ea*/
a5[v15] = -113; /*0x101f56ef*/
v16 = v15 + 1; /*0x101f56f9*/
a5[v16] = byte_10667AB4[v9] | 0x80; /*0x101f56fd*/
return v16 + 1; /*0x101f5701*/
}
else
{
v5 = a2; /*0x101f563a*/
v6 = 0; /*0x101f5642*/
if ( a2 >= 0 ) /*0x101f5646*/
{
if ( a2 > 127 ) /*0x101f5659*/
{
do /*0x101f5674*/
{
if ( v6 >= 2 ) /*0x101f5663*/
break; /*0x101f5663*/
v8 = v5 & 0x7F; /*0x101f5667*/
v5 >>= 7; /*0x101f566a*/
a5[v6++] = v8; /*0x101f566d*/
}
while ( v5 > 127 ); /*0x101f5674*/
}
a5[v6] = v5 | 0x80; /*0x101f5678*/
a5[v6 + 1] = -89; /*0x101f567e*/
a5[v6 + 2] = 0x80; /*0x101f5683*/
return v6 + 3; /*0x101f5687*/
}
else
{
*a5 = -89; /*0x101f564a*/
a5[1] = 0x80; /*0x101f564f*/
return 2; /*0x101f5653*/
}
}
}
