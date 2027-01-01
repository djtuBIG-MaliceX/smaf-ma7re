// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101F2D90
// address: 0x101f2d90
// end: 0x101f2dfd
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101F2D90(int a1)
{
int v1; // eax
int v3; // ecx
int v4; // ecx

if ( a1 == 0 ) /*0x101f2d96*/
return -2; /*0x101f2d96*/
v1 = *(_DWORD *)(a1 + 4); /*0x101f2d98*/
if ( v1 == 0 ) /*0x101f2d9d*/
return -2; /*0x101f2da4*/
if ( *(_BYTE *)(v1 + 8) != 1 ) /*0x101f2da9*/
return -1; /*0x101f2da9*/
if ( *(_DWORD *)(v1 + 12) != 32 ) /*0x101f2daf*/
{
v4 = *(_DWORD *)(v1 + 32); /*0x101f2db8*/
if ( v4 == 8 ) /*0x101f2dbe*/
{
v3 = 2; /*0x101f2dd0*/
goto LABEL_12; /*0x101f2dd0*/
}
if ( v4 == 16 ) /*0x101f2dc3*/
{
v3 = 1; /*0x101f2dc9*/
goto LABEL_12; /*0x101f2dce*/
}
return -1; /*0x101f2dc8*/
}
v3 = 16; /*0x101f2db1*/
LABEL_12:
if ( *(_DWORD *)(v1 + 16) == 2 ) /*0x101f2dda*/
v3 |= 0x40u; /*0x101f2ddc*/
return sub_101C1950( /*0x101f2da4*/
a1,
a2: 0,
a3: v3,
a4: *(_DWORD *)(v1 + 20),
a5: *(_DWORD *)(v1 + 28),
a6: *(_DWORD *)(v1 + 36),
a7: *(_DWORD *)(v1 + 40));
}
