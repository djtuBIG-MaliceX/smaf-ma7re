// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ___ascii_strnicmp
// address: 0x1028b090
// end: 0x1028b0f1
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl __ascii_strnicmp(unsigned __int8 *a1, unsigned __int8 *a2, int a3)
{
int v3; // ecx
unsigned __int8 v6; // ah
unsigned __int8 v7; // al
bool v8; // cf

v3 = a3; /*0x1028b096*/
if ( a3 != 0 ) /*0x1028b09b*/
{
do /*0x1028b0d9*/
{
v6 = *a1; /*0x1028b0ac*/
v7 = *a2; /*0x1028b0b0*/
if ( *a1 == 0 || v7 == 0 ) /*0x1028b0b6*/
break; /*0x1028b0b6*/
++a1; /*0x1028b0b8*/
++a2; /*0x1028b0bb*/
if ( v6 >= 0x41u && v6 <= 0x5Au ) /*0x1028b0c4*/
v6 += 32; /*0x1028b0c6*/
if ( v7 >= 0x41u && v7 <= 0x5Au ) /*0x1028b0ce*/
v7 += 32; /*0x1028b0d0*/
v8 = v6 < v7; /*0x1028b0d2*/
if ( v6 != v7 ) /*0x1028b0d4*/
goto differ; /*0x1028b0d4*/
--v3; /*0x1028b0d6*/
}
while ( v3 != 0 ); /*0x1028b0d9*/
v3 = 0; /*0x1028b0db*/
v8 = v6 < v7; /*0x1028b0dd*/
if ( v6 == v7 ) /*0x1028b0df*/
return v3; /*0x1028b0df*/
differ:
v3 = -1; /*0x1028b0e1*/
if ( !v8 ) /*0x1028b0e6*/
return 1; /*0x1028b0e8*/
}
return v3; /*0x1028b0ec*/
}
