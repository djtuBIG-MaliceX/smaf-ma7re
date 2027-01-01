// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10258370
// address: 0x10258370
// end: 0x102583dd
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10258370(int a1)
{
int v1; // eax
int v3; // ecx
int v4; // ecx

if ( a1 == 0 ) /*0x10258376*/
return -2; /*0x10258376*/
v1 = *(_DWORD *)(a1 + 4); /*0x10258378*/
if ( v1 == 0 ) /*0x1025837d*/
return -2; /*0x10258384*/
if ( *(_BYTE *)(v1 + 8) != 1 ) /*0x10258389*/
return -1; /*0x10258389*/
if ( *(_DWORD *)(v1 + 12) != 32 ) /*0x1025838f*/
{
v4 = *(_DWORD *)(v1 + 32); /*0x10258398*/
if ( v4 == 8 ) /*0x1025839e*/
{
v3 = 2; /*0x102583b0*/
goto LABEL_12; /*0x102583b0*/
}
if ( v4 == 16 ) /*0x102583a3*/
{
v3 = 1; /*0x102583a9*/
goto LABEL_12; /*0x102583ae*/
}
return -1; /*0x102583a8*/
}
v3 = 16; /*0x10258391*/
LABEL_12:
if ( *(_DWORD *)(v1 + 16) == 2 ) /*0x102583ba*/
v3 |= 0x40u; /*0x102583bc*/
return sub_102318C0( /*0x10258384*/
a1,
a2: 0,
a3: v3,
a4: *(_DWORD *)(v1 + 20),
a5: *(_DWORD *)(v1 + 28),
a6: *(_DWORD *)(v1 + 36),
a7: *(_DWORD *)(v1 + 40));
}
