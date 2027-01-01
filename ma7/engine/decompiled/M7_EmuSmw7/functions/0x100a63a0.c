// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100A63A0
// address: 0x100a63a0
// end: 0x100a63c4
// pseudocode: provider-specific Hex-Rays C (not original source)

char __cdecl sub_100A63A0(unsigned int *a1)
{
unsigned int v1; // eax
bool v2; // cc
char result; // al
char *v4; // edx

v1 = a1[2] + 1; /*0x100a63a9*/
v2 = v1 <= *a1; /*0x100a63aa*/
a1[2] = v1; /*0x100a63ac*/
if ( !v2 ) /*0x100a63af*/
return 0; /*0x100a63b1*/
v4 = (char *)a1[515]; /*0x100a63b4*/
result = *v4; /*0x100a63ba*/
a1[515] = (unsigned int)(v4 + 1); /*0x100a63bd*/
return result; /*0x100a63b3*/
}
