// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101BC5E0
// address: 0x101bc5e0
// end: 0x101bc6cf
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101BC5E0(int a1, unsigned int a2)
{
unsigned int v2; // esi
int v3; // eax
int v4; // ebx
int v5; // edi
void (__cdecl *v6)(int, int, unsigned int); // ecx

v2 = 0; /*0x101bc5e8*/
v3 = 0; /*0x101bc5ea*/
v4 = dword_10787CAC; /*0x101bc5ef*/
v5 = 1; /*0x101bc5f1*/
if ( dword_10787CAC != 0 ) /*0x101bc5f6*/
{
switch ( a1 ) /*0x101bc609*/
{
case 0: /*0x101bc609*/
v3 = 0; /*0x101bc610*/
break; /*0x101bc612*/
case 1: /*0x101bc609*/
sub_101B3E80(); /*0x101bc617*/
sub_101B3D90(a1: 0); /*0x101bc61e*/
sub_101B3E10(); /*0x101bc623*/
v3 = 1; /*0x101bc628*/
break; /*0x101bc62d*/
case 2: /*0x101bc609*/
case 4: /*0x101bc609*/
sub_101B3E80(); /*0x101bc62f*/
v3 = 2; /*0x101bc639*/
dword_10787DBC[11 * v4] = 3; /*0x101bc63e*/
break; /*0x101bc648*/
case 3: /*0x101bc609*/
v2 = a2; /*0x101bc64a*/
if ( a2 <= 0xF ) /*0x101bc651*/
{
v3 = 3; /*0x101bc653*/
break; /*0x101bc658*/
}
switch ( a2 ) /*0x101bc65d*/
{
case 0x11u: /*0x101bc65d*/
v3 = 4; /*0x101bc65f*/
v2 = 0; /*0x101bc664*/
goto LABEL_17; /*0x101bc666*/
case 0x7Au: /*0x101bc65d*/
v3 = 8; /*0x101bc66d*/
v2 = 0; /*0x101bc672*/
goto LABEL_17; /*0x101bc674*/
case 0x7Bu: /*0x101bc65d*/
v3 = 5; /*0x101bc67b*/
v2 = 0; /*0x101bc680*/
goto LABEL_17; /*0x101bc682*/
case 0x7Cu: /*0x101bc65d*/
v2 = 0; /*0x101bc692*/
v3 = 7; /*0x101bc696*/
if ( dword_10787DD4[11 * dword_10787CAC] != 0 ) /*0x101bc69b*/
goto LABEL_17; /*0x101bc69b*/
goto LABEL_16; /*0x101bc69b*/
default:
break; /*0x101bc65d*/
}
if ( a2 != 125 ) /*0x101bc6c4*/
goto LABEL_16; /*0x101bc6c4*/
v3 = 6; /*0x101bc6c6*/
v2 = 0; /*0x101bc6cb*/
break; /*0x101bc6cd*/
default:
goto LABEL_16;
}
}
else
{
LABEL_16:
v5 = 0; /*0x101bc69d*/
}
LABEL_17:
v6 = (void (__cdecl *)(int, int, unsigned int))*(&off_10787DC4 + 11 * v4); /*0x101bc69f*/
if ( v6 != nullptr && v5 == 1 ) /*0x101bc6b1*/
v6(a1: v4, a2: v3, a3: v2); /*0x101bc6b6*/
return 0; /*0x101bc6bb*/
}
