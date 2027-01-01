// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10086C80
// address: 0x10086c80
// end: 0x10086d6f
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10086C80(int a1, unsigned int a2)
{
unsigned int v2; // esi
int v3; // eax
int v4; // ebx
int v5; // edi
void (__cdecl *v6)(int, int, unsigned int); // ecx

v2 = 0; /*0x10086c88*/
v3 = 0; /*0x10086c8a*/
v4 = dword_1076F424; /*0x10086c8f*/
v5 = 1; /*0x10086c91*/
if ( dword_1076F424 != 0 ) /*0x10086c96*/
{
switch ( a1 ) /*0x10086ca9*/
{
case 0: /*0x10086ca9*/
v3 = 0; /*0x10086cb0*/
break; /*0x10086cb2*/
case 1: /*0x10086ca9*/
sub_1007E520(); /*0x10086cb7*/
sub_1007E430(a1: 0); /*0x10086cbe*/
sub_1007E4B0(); /*0x10086cc3*/
v3 = 1; /*0x10086cc8*/
break; /*0x10086ccd*/
case 2: /*0x10086ca9*/
case 4: /*0x10086ca9*/
sub_1007E520(); /*0x10086ccf*/
v3 = 2; /*0x10086cd9*/
dword_1076F534[11 * v4] = 3; /*0x10086cde*/
break; /*0x10086ce8*/
case 3: /*0x10086ca9*/
v2 = a2; /*0x10086cea*/
if ( a2 <= 0xF ) /*0x10086cf1*/
{
v3 = 3; /*0x10086cf3*/
break; /*0x10086cf8*/
}
switch ( a2 ) /*0x10086cfd*/
{
case 0x11u: /*0x10086cfd*/
v3 = 4; /*0x10086cff*/
v2 = 0; /*0x10086d04*/
goto LABEL_17; /*0x10086d06*/
case 0x7Au: /*0x10086cfd*/
v3 = 8; /*0x10086d0d*/
v2 = 0; /*0x10086d12*/
goto LABEL_17; /*0x10086d14*/
case 0x7Bu: /*0x10086cfd*/
v3 = 5; /*0x10086d1b*/
v2 = 0; /*0x10086d20*/
goto LABEL_17; /*0x10086d22*/
case 0x7Cu: /*0x10086cfd*/
v2 = 0; /*0x10086d32*/
v3 = 7; /*0x10086d36*/
if ( dword_1076F54C[11 * dword_1076F424] != 0 ) /*0x10086d3b*/
goto LABEL_17; /*0x10086d3b*/
goto LABEL_16; /*0x10086d3b*/
default:
break; /*0x10086cfd*/
}
if ( a2 != 125 ) /*0x10086d64*/
goto LABEL_16; /*0x10086d64*/
v3 = 6; /*0x10086d66*/
v2 = 0; /*0x10086d6b*/
break; /*0x10086d6d*/
default:
goto LABEL_16;
}
}
else
{
LABEL_16:
v5 = 0; /*0x10086d3d*/
}
LABEL_17:
v6 = (void (__cdecl *)(int, int, unsigned int))*(&off_1076F53C + 11 * v4); /*0x10086d3f*/
if ( v6 != nullptr && v5 == 1 ) /*0x10086d51*/
v6(a1: v4, a2: v3, a3: v2); /*0x10086d56*/
return 0; /*0x10086d5b*/
}
