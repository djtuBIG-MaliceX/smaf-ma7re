// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: __forcdecpt
// address: 0x10287f66
// end: 0x10287fa2
// pseudocode: provider-specific Hex-Rays C (not original source)

char __cdecl _forcdecpt(char *a1)
{
char *v1; // esi
bool i; // zf
char result; // al
char *v4; // esi
char v5; // cl
char v6; // cl

v1 = a1; /*0x10287f67*/
for ( i = tolower(C: *a1) == 101; !i; i = isdigit(C: *v1) == 0 ) /*0x10287f74*/
++v1; /*0x10287f79*/
result = *v1; /*0x10287f88*/
*v1 = byte_107991F4; /*0x10287f90*/
v4 = v1 + 1; /*0x10287f92*/
do /*0x10287f9e*/
{
v5 = *v4; /*0x10287f93*/
*v4 = result; /*0x10287f95*/
result = v5; /*0x10287f97*/
v6 = *v4++; /*0x10287f99*/
}
while ( v6 != 0 ); /*0x10287f9e*/
return result; /*0x10287fa0*/
}
