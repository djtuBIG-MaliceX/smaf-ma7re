// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1011B5D0
// address: 0x1011b5d0
// end: 0x1011b63d
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1011B5D0(int a1)
{
int v1; // eax
int v3; // ecx
int v4; // ecx

if ( a1 == 0 ) /*0x1011b5d6*/
return -2; /*0x1011b5d6*/
v1 = *(_DWORD *)(a1 + 4); /*0x1011b5d8*/
if ( v1 == 0 ) /*0x1011b5dd*/
return -2; /*0x1011b5e4*/
if ( *(_BYTE *)(v1 + 8) != 1 ) /*0x1011b5e9*/
return -1; /*0x1011b5e9*/
if ( *(_DWORD *)(v1 + 12) != 32 ) /*0x1011b5ef*/
{
v4 = *(_DWORD *)(v1 + 32); /*0x1011b5f8*/
if ( v4 == 8 ) /*0x1011b5fe*/
{
v3 = 2; /*0x1011b610*/
goto LABEL_12; /*0x1011b610*/
}
if ( v4 == 16 ) /*0x1011b603*/
{
v3 = 1; /*0x1011b609*/
goto LABEL_12; /*0x1011b60e*/
}
return -1; /*0x1011b608*/
}
v3 = 16; /*0x1011b5f1*/
LABEL_12:
if ( *(_DWORD *)(v1 + 16) == 2 ) /*0x1011b61a*/
v3 |= 0x40u; /*0x1011b61c*/
return sub_100F3050( /*0x1011b5e4*/
a1,
a2: 0,
a3: v3,
a4: *(_DWORD *)(v1 + 20),
a5: *(_DWORD *)(v1 + 28),
a6: *(_DWORD *)(v1 + 36),
a7: *(_DWORD *)(v1 + 40));
}
