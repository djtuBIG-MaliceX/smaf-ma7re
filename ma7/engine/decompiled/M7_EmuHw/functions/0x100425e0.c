// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ___ascii_strnicmp
// address: 0x100425e0
// end: 0x10042641
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl __ascii_strnicmp(unsigned __int8 *a1, unsigned __int8 *a2, int a3)
{
int v3; // ecx
unsigned __int8 v6; // ah
unsigned __int8 v7; // al
bool v8; // cf

v3 = a3; /*0x100425e6*/
if ( a3 != 0 ) /*0x100425eb*/
{
do /*0x10042629*/
{
v6 = *a1; /*0x100425fc*/
v7 = *a2; /*0x10042600*/
if ( *a1 == 0 || v7 == 0 ) /*0x10042606*/
break; /*0x10042606*/
++a1; /*0x10042608*/
++a2; /*0x1004260b*/
if ( v6 >= 0x41u && v6 <= 0x5Au ) /*0x10042614*/
v6 += 32; /*0x10042616*/
if ( v7 >= 0x41u && v7 <= 0x5Au ) /*0x1004261e*/
v7 += 32; /*0x10042620*/
v8 = v6 < v7; /*0x10042622*/
if ( v6 != v7 ) /*0x10042624*/
goto differ; /*0x10042624*/
--v3; /*0x10042626*/
}
while ( v3 != 0 ); /*0x10042629*/
v3 = 0; /*0x1004262b*/
v8 = v6 < v7; /*0x1004262d*/
if ( v6 == v7 ) /*0x1004262f*/
return v3; /*0x1004262f*/
differ:
v3 = -1; /*0x10042631*/
if ( !v8 ) /*0x10042636*/
return 1; /*0x10042638*/
}
return v3; /*0x1004263c*/
}
