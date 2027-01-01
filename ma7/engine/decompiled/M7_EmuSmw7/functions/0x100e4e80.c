// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100E4E80
// address: 0x100e4e80
// end: 0x100e4f97
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_100E4E80@<eax>(int (__cdecl *a1)(int, int)@<eax>, int a2@<ecx>)
{
bool v2; // zf
bool v4; // zf

if ( a1 == (int (__cdecl *)(int, int))286327039 ) /*0x100e4e85*/
return 0; /*0x100e4e85*/
switch ( a2 ) /*0x100e4e8d*/
{
case 0: /*0x100e4e8d*/
return -1; /*0x100e4e8d*/
case 1: /*0x100e4e8d*/
if ( (char *)a1 > (char *)&loc_10100600 ) /*0x100e4e99*/
{
if ( (char *)a1 == (char *)((char *)&loc_101006FF + 1) || a1 == sub_10100800 ) /*0x100e4ede*/
return 0; /*0x100e4ede*/
v2 = a1 == (int (__cdecl *)(int, int))286326896; /*0x100e4ee4*/
}
else
{
if ( (char *)a1 == (char *)&loc_10100600 ) /*0x100e4e9b*/
return 0; /*0x100e4e9b*/
if ( (unsigned int)a1 <= 0x100100 ) /*0x100e4ea6*/
{
if ( a1 == (int (__cdecl *)(int, int))1048832 ) /*0x100e4ea8*/
return 0; /*0x100e4ea8*/
if ( (unsigned int)a1 >= 0x1000A ) /*0x100e4eb3*/
{
if ( (unsigned int)a1 > 0x1000B ) /*0x100e4eba*/
{
v2 = a1 == (int (__cdecl *)(int, int))1048582; /*0x100e4ec0*/
goto LABEL_15; /*0x100e4ec5*/
}
return 0; /*0x100e4f90*/
}
return -1; /*0x100e4ef2*/
}
v2 = (char *)a1 == (char *)((char *)&loc_10100004 + 1); /*0x100e4ec7*/
}
LABEL_15:
if ( !v2 ) /*0x100e4ee9*/
return -1; /*0x100e4ee9*/
return 0; /*0x100e4ee9*/
case 2: /*0x100e4e8d*/
if ( (unsigned int)a1 > 0x11110070 ) /*0x100e4efd*/
{
if ( (unsigned int)a1 >= 0x11110077 && (unsigned int)a1 <= 0x11110078 ) /*0x100e4f25*/
return -1; /*0x100e4f2a*/
return 0; /*0x100e4f25*/
}
if ( a1 == (int (__cdecl *)(int, int))286326896 || (char *)a1 == (char *)((char *)&loc_101004FC + 4) ) /*0x100e4f06*/
return -1; /*0x100e4f06*/
if ( (unsigned int)a1 <= 0x11110035 ) /*0x100e4f0d*/
return 0; /*0x100e4f0d*/
if ( (unsigned int)a1 <= 0x11110037 ) /*0x100e4f14*/
return -1; /*0x100e4f14*/
return 0; /*0x100e4f16*/
case 3: /*0x100e4e8d*/
switch ( (unsigned int)a1 ) /*0x100e4f41*/
{
case 0x11110035u: /*0x100e4f41*/
case 0x11110068u: /*0x100e4f41*/
case 0x11110070u: /*0x100e4f41*/
case 0x11110074u: /*0x100e4f41*/
case 0x11110075u: /*0x100e4f41*/
case 0x11110076u: /*0x100e4f41*/
case 0x11110077u: /*0x100e4f41*/
case 0x11110078u: /*0x100e4f41*/
return -1;
default:
return 0;
}
case 4: /*0x100e4e8d*/
switch ( (unsigned int)a1 ) /*0x100e4f5e*/
{
case 0x11110034u: /*0x100e4f5e*/
case 0x11110035u: /*0x100e4f5e*/
case 0x11110038u: /*0x100e4f5e*/
case 0x11110068u: /*0x100e4f5e*/
case 0x11110070u: /*0x100e4f5e*/
case 0x11110074u: /*0x100e4f5e*/
case 0x11110075u: /*0x100e4f5e*/
case 0x11110076u: /*0x100e4f5e*/
return -1;
default:
return 0;
}
case 6: /*0x100e4e8d*/
if ( (unsigned int)a1 > 0x11110038 ) /*0x100e4f6f*/
{
v4 = a1 == (int (__cdecl *)(int, int))286326888; /*0x100e4f83*/
}
else
{
if ( (unsigned int)a1 >= 0x11110034 ) /*0x100e4f76*/
return -1; /*0x100e4f76*/
v4 = (char *)a1 == (char *)((char *)&loc_101004FC + 4); /*0x100e4f7c*/
}
if ( v4 ) /*0x100e4f88*/
return -1; /*0x100e4f88*/
return 0; /*0x100e4f88*/
default:
return -8; /*0x100e4f91*/
}
}
