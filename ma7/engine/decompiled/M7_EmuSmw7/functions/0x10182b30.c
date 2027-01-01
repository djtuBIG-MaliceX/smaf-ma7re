// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10182B30
// address: 0x10182b30
// end: 0x10182b9d
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10182B30(int a1)
{
int v1; // eax
int v3; // ecx
int v4; // ecx

if ( a1 == 0 ) /*0x10182b36*/
return -2; /*0x10182b36*/
v1 = *(_DWORD *)(a1 + 4); /*0x10182b38*/
if ( v1 == 0 ) /*0x10182b3d*/
return -2; /*0x10182b44*/
if ( *(_BYTE *)(v1 + 8) != 1 ) /*0x10182b49*/
return -1; /*0x10182b49*/
if ( *(_DWORD *)(v1 + 12) != 32 ) /*0x10182b4f*/
{
v4 = *(_DWORD *)(v1 + 32); /*0x10182b58*/
if ( v4 == 8 ) /*0x10182b5e*/
{
v3 = 2; /*0x10182b70*/
goto LABEL_12; /*0x10182b70*/
}
if ( v4 == 16 ) /*0x10182b63*/
{
v3 = 1; /*0x10182b69*/
goto LABEL_12; /*0x10182b6e*/
}
return -1; /*0x10182b68*/
}
v3 = 16; /*0x10182b51*/
LABEL_12:
if ( *(_DWORD *)(v1 + 16) == 2 ) /*0x10182b7a*/
v3 |= 0x40u; /*0x10182b7c*/
return sub_1015A6A0( /*0x10182b44*/
a1,
a2: 0,
a3: v3,
a4: *(_DWORD *)(v1 + 20),
a5: *(_DWORD *)(v1 + 28),
a6: *(_DWORD *)(v1 + 36),
a7: *(_DWORD *)(v1 + 40));
}
