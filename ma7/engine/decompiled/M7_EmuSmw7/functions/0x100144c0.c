// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100144C0
// address: 0x100144c0
// end: 0x100145af
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100144C0(int a1, unsigned int a2)
{
unsigned int v2; // esi
int v3; // eax
int v4; // ebx
int v5; // edi
void (__cdecl *v6)(int, int, unsigned int); // ecx

v2 = 0; /*0x100144c8*/
v3 = 0; /*0x100144ca*/
v4 = dword_1076714C; /*0x100144cf*/
v5 = 1; /*0x100144d1*/
if ( dword_1076714C != 0 ) /*0x100144d6*/
{
switch ( a1 ) /*0x100144e9*/
{
case 0: /*0x100144e9*/
v3 = 0; /*0x100144f0*/
break; /*0x100144f2*/
case 1: /*0x100144e9*/
sub_1000BDD0(); /*0x100144f7*/
sub_1000BCE0(a1: 0); /*0x100144fe*/
sub_1000BD60(); /*0x10014503*/
v3 = 1; /*0x10014508*/
break; /*0x1001450d*/
case 2: /*0x100144e9*/
case 4: /*0x100144e9*/
sub_1000BDD0(); /*0x1001450f*/
v3 = 2; /*0x10014519*/
dword_1076725C[11 * v4] = 3; /*0x1001451e*/
break; /*0x10014528*/
case 3: /*0x100144e9*/
v2 = a2; /*0x1001452a*/
if ( a2 <= 0xF ) /*0x10014531*/
{
v3 = 3; /*0x10014533*/
break; /*0x10014538*/
}
switch ( a2 ) /*0x1001453d*/
{
case 0x11u: /*0x1001453d*/
v3 = 4; /*0x1001453f*/
v2 = 0; /*0x10014544*/
goto LABEL_17; /*0x10014546*/
case 0x7Au: /*0x1001453d*/
v3 = 8; /*0x1001454d*/
v2 = 0; /*0x10014552*/
goto LABEL_17; /*0x10014554*/
case 0x7Bu: /*0x1001453d*/
v3 = 5; /*0x1001455b*/
v2 = 0; /*0x10014560*/
goto LABEL_17; /*0x10014562*/
case 0x7Cu: /*0x1001453d*/
v2 = 0; /*0x10014572*/
v3 = 7; /*0x10014576*/
if ( dword_10767274[11 * dword_1076714C] != 0 ) /*0x1001457b*/
goto LABEL_17; /*0x1001457b*/
goto LABEL_16; /*0x1001457b*/
default:
break; /*0x1001453d*/
}
if ( a2 != 125 ) /*0x100145a4*/
goto LABEL_16; /*0x100145a4*/
v3 = 6; /*0x100145a6*/
v2 = 0; /*0x100145ab*/
break; /*0x100145ad*/
default:
goto LABEL_16;
}
}
else
{
LABEL_16:
v5 = 0; /*0x1001457d*/
}
LABEL_17:
v6 = (void (__cdecl *)(int, int, unsigned int))*(&off_10767264 + 11 * v4); /*0x1001457f*/
if ( v6 != nullptr && v5 == 1 ) /*0x10014591*/
v6(a1: v4, a2: v3, a3: v2); /*0x10014596*/
return 0; /*0x1001459b*/
}
