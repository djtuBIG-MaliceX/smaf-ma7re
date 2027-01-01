// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10213EE0
// address: 0x10213ee0
// end: 0x1021401a
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10213EE0(unsigned __int8 *a1, unsigned int a2, _DWORD *a3)
{
unsigned __int8 *v3; // ecx
unsigned int v4; // esi
int v5; // eax
int v6; // eax
unsigned int v7; // eax
int result; // eax

v3 = a1; /*0x10213ee0*/
v4 = a2; /*0x10213ee8*/
dword_10A75424 = (int)&dword_10A75408; /*0x10213ef2*/
dword_10A75408 = 0; /*0x10213efc*/
dword_10A7540C = 0; /*0x10213f02*/
dword_10A75410 = 0; /*0x10213f08*/
dword_10A75414 = 0; /*0x10213f0e*/
dword_10A75418 = 0; /*0x10213f14*/
dword_10A7541C = 0; /*0x10213f1a*/
byte_10A75420 = 0; /*0x10213f20*/
if ( a2 >= 0x80 ) /*0x10213f26*/
{
BYTE2(v5) = 0; /*0x10213f2d*/
BYTE1(v5) = a1[a2 - 127]; /*0x10213f2f*/
LOBYTE(v5) = a1[a2 - 126]; /*0x10213f36*/
if ( ((a1[a2 - 128] << 16) | v5 & 0xFFFFFF) == 0x544147 ) /*0x10213f46*/
v4 = a2 - 128; /*0x10213f48*/
}
BYTE2(v6) = 0; /*0x10213f51*/
BYTE1(v6) = a1[1]; /*0x10213f53*/
LOBYTE(v6) = a1[2]; /*0x10213f59*/
if ( ((*a1 << 16) | v6 & 0xFFFFFF) == 0x494433 ) /*0x10213f68*/
{
v7 = (a1[9] & 0x7F | ((a1[8] & 0x7F | ((a1[7] & 0x7F | ((a1[6] & 0x7F) << 7)) << 7)) << 7)) + 10; /*0x10213f99*/
if ( v7 > v4 ) /*0x10213f9e*/
return -3; /*0x10213fa7*/
v3 = &a1[v7]; /*0x10213fa8*/
v4 -= v7; /*0x10213faa*/
}
else
{
v7 = 0; /*0x10213fae*/
}
dword_10A75408 = v7; /*0x10213fb0*/
result = sub_10213B80(a1: v4, a2: v3); /*0x10213fb7*/
if ( result == 0 ) /*0x10213fbe*/
{
if ( (unsigned int)dword_10A75414 > 0x7A120 ) /*0x10213fca*/
{
return -4; /*0x10214012*/
}
else
{
a3[2] = dword_10A75408; /*0x10213fd6*/
a3[3] = dword_10A7540C; /*0x10213fdf*/
a3[4] = dword_10A75410; /*0x10213fe8*/
a3[5] = dword_10A75410; /*0x10213ff1*/
a3[6] = dword_10A75414; /*0x10213ffa*/
a3[7] = dword_10A75418; /*0x10214003*/
a3[8] = dword_10A7541C; /*0x1021400d*/
}
}
return result; /*0x10213fa0*/
}
