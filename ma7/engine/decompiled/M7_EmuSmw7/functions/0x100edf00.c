// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100EDF00
// address: 0x100edf00
// end: 0x100edfef
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100EDF00(int a1, unsigned int a2)
{
unsigned int v2; // esi
int v3; // eax
int v4; // ebx
int v5; // edi
void (__cdecl *v6)(int, int, unsigned int); // ecx

v2 = 0; /*0x100edf08*/
v3 = 0; /*0x100edf0a*/
v4 = dword_107776FC; /*0x100edf0f*/
v5 = 1; /*0x100edf11*/
if ( dword_107776FC != 0 ) /*0x100edf16*/
{
switch ( a1 ) /*0x100edf29*/
{
case 0: /*0x100edf29*/
v3 = 0; /*0x100edf30*/
break; /*0x100edf32*/
case 1: /*0x100edf29*/
sub_100E5790(); /*0x100edf37*/
sub_100E56A0(a1: 0); /*0x100edf3e*/
sub_100E5720(); /*0x100edf43*/
v3 = 1; /*0x100edf48*/
break; /*0x100edf4d*/
case 2: /*0x100edf29*/
case 4: /*0x100edf29*/
sub_100E5790(); /*0x100edf4f*/
v3 = 2; /*0x100edf59*/
dword_1077780C[11 * v4] = 3; /*0x100edf5e*/
break; /*0x100edf68*/
case 3: /*0x100edf29*/
v2 = a2; /*0x100edf6a*/
if ( a2 <= 0xF ) /*0x100edf71*/
{
v3 = 3; /*0x100edf73*/
break; /*0x100edf78*/
}
switch ( a2 ) /*0x100edf7d*/
{
case 0x11u: /*0x100edf7d*/
v3 = 4; /*0x100edf7f*/
v2 = 0; /*0x100edf84*/
goto LABEL_17; /*0x100edf86*/
case 0x7Au: /*0x100edf7d*/
v3 = 8; /*0x100edf8d*/
v2 = 0; /*0x100edf92*/
goto LABEL_17; /*0x100edf94*/
case 0x7Bu: /*0x100edf7d*/
v3 = 5; /*0x100edf9b*/
v2 = 0; /*0x100edfa0*/
goto LABEL_17; /*0x100edfa2*/
case 0x7Cu: /*0x100edf7d*/
v2 = 0; /*0x100edfb2*/
v3 = 7; /*0x100edfb6*/
if ( dword_10777824[11 * dword_107776FC] != 0 ) /*0x100edfbb*/
goto LABEL_17; /*0x100edfbb*/
goto LABEL_16; /*0x100edfbb*/
default:
break; /*0x100edf7d*/
}
if ( a2 != 125 ) /*0x100edfe4*/
goto LABEL_16; /*0x100edfe4*/
v3 = 6; /*0x100edfe6*/
v2 = 0; /*0x100edfeb*/
break; /*0x100edfed*/
default:
goto LABEL_16;
}
}
else
{
LABEL_16:
v5 = 0; /*0x100edfbd*/
}
LABEL_17:
v6 = (void (__cdecl *)(int, int, unsigned int))*(&off_10777814 + 11 * v4); /*0x100edfbf*/
if ( v6 != nullptr && v5 == 1 ) /*0x100edfd1*/
v6(a1: v4, a2: v3, a3: v2); /*0x100edfd6*/
return 0; /*0x100edfdb*/
}
