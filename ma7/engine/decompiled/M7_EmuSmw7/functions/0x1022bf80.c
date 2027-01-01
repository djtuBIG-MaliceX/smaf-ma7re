// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1022BF80
// address: 0x1022bf80
// end: 0x1022c04f
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1022BF80(int a1, unsigned int a2)
{
unsigned int v2; // edx
int v3; // ecx
int v4; // ebx
int v5; // edi
void (__cdecl *v6)(int, int, unsigned int); // eax

v2 = 0; /*0x1022bf87*/
v3 = 0; /*0x1022bf89*/
v4 = dword_1078FF84; /*0x1022bf8e*/
v5 = 1; /*0x1022bf90*/
if ( dword_1078FF84 != 0 ) /*0x1022bf95*/
{
switch ( a1 ) /*0x1022bfa4*/
{
case 0: /*0x1022bfa4*/
v3 = 0; /*0x1022bfab*/
break; /*0x1022bfad*/
case 1: /*0x1022bfa4*/
v3 = 1; /*0x1022bfaf*/
break; /*0x1022bfb4*/
case 2: /*0x1022bfa4*/
case 4: /*0x1022bfa4*/
v3 = 2; /*0x1022bfb9*/
dword_10790088[11 * dword_1078FF84] = 3; /*0x1022bfbe*/
break; /*0x1022bfc8*/
case 3: /*0x1022bfa4*/
v2 = a2; /*0x1022bfca*/
if ( a2 <= 0xF ) /*0x1022bfd1*/
{
v3 = 3; /*0x1022bfd3*/
break; /*0x1022bfd8*/
}
switch ( a2 ) /*0x1022bfdd*/
{
case 0x11u: /*0x1022bfdd*/
v3 = 4; /*0x1022bfdf*/
v2 = 0; /*0x1022bfe4*/
goto LABEL_17; /*0x1022bfe6*/
case 0x7Au: /*0x1022bfdd*/
v3 = 8; /*0x1022bfed*/
v2 = 0; /*0x1022bff2*/
goto LABEL_17; /*0x1022bff4*/
case 0x7Bu: /*0x1022bfdd*/
v3 = 5; /*0x1022bffb*/
v2 = 0; /*0x1022c000*/
goto LABEL_17; /*0x1022c002*/
case 0x7Cu: /*0x1022bfdd*/
v2 = 0; /*0x1022c012*/
v3 = 7; /*0x1022c016*/
if ( dword_107900A0[11 * dword_1078FF84] != 0 ) /*0x1022c01b*/
goto LABEL_17; /*0x1022c01b*/
goto LABEL_16; /*0x1022c01b*/
default:
break; /*0x1022bfdd*/
}
if ( a2 != 125 ) /*0x1022c044*/
goto LABEL_16; /*0x1022c044*/
v3 = 6; /*0x1022c046*/
v2 = 0; /*0x1022c04b*/
break; /*0x1022c04d*/
default:
goto LABEL_16;
}
}
else
{
LABEL_16:
v5 = 0; /*0x1022c01d*/
}
LABEL_17:
v6 = (void (__cdecl *)(int, int, unsigned int))*(&off_10790090 + 11 * v4); /*0x1022c01f*/
if ( v6 != nullptr && v5 == 1 ) /*0x1022c031*/
v6(a1: v4, a2: v3, a3: v2); /*0x1022c036*/
return 0; /*0x1022c03b*/
}
