// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: __fptostr
// address: 0x10289b18
// end: 0x10289b8f
// pseudocode: provider-specific Hex-Rays C (not original source)

char *__cdecl _fptostr(char *a1, char *a2, int a3)
{
int v3; // edx
char *v4; // ecx
int v5; // ebx
const char *v7; // edi
char *result; // eax
char v9; // dl
size_t v10; // eax
char *v11; // [esp+14h] [ebp+8h]

v3 = a3; /*0x10289b1b*/
v4 = *(char **)(a3 + 12); /*0x10289b1e*/
v5 = (int)a2; /*0x10289b22*/
v7 = a1 + 1; /*0x10289b2c*/
*a1 = 48; /*0x10289b2f*/
result = a1 + 1; /*0x10289b32*/
if ( (int)a2 > 0 ) /*0x10289b34*/
{
v11 = a2; /*0x10289b36*/
v5 = 0; /*0x10289b39*/
do /*0x10289b50*/
{
v9 = *v4; /*0x10289b3b*/
if ( *v4 != 0 ) /*0x10289b3f*/
++v4; /*0x10289b44*/
else
v9 = 48; /*0x10289b49*/
*result++ = v9; /*0x10289b4a*/
--v11; /*0x10289b4d*/
}
while ( v11 != nullptr ); /*0x10289b50*/
v3 = a3; /*0x10289b52*/
}
*result = 0; /*0x10289b57*/
if ( v5 >= 0 && *v4 >= 53 ) /*0x10289b5f*/
{
while ( *--result == 57 ) /*0x10289b66*/
*result = 48; /*0x10289b63*/
++*result; /*0x10289b6c*/
}
if ( *a1 == 49 ) /*0x10289b71*/
{
++*(_DWORD *)(v3 + 4); /*0x10289b73*/
}
else
{
v10 = strlen(Str: v7); /*0x10289b79*/
return (char *)memcpy_0(a1, Src: v7, Size: v10 + 1); /*0x10289b82*/
}
return result; /*0x10289b8a*/
}
