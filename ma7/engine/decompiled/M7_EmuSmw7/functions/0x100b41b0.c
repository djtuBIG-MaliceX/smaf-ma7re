// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100B41B0
// address: 0x100b41b0
// end: 0x100b421d
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100B41B0(int a1)
{
int v1; // eax
int v3; // ecx
int v4; // ecx

if ( a1 == 0 ) /*0x100b41b6*/
return -2; /*0x100b41b6*/
v1 = *(_DWORD *)(a1 + 4); /*0x100b41b8*/
if ( v1 == 0 ) /*0x100b41bd*/
return -2; /*0x100b41c4*/
if ( *(_BYTE *)(v1 + 8) != 1 ) /*0x100b41c9*/
return -1; /*0x100b41c9*/
if ( *(_DWORD *)(v1 + 12) != 32 ) /*0x100b41cf*/
{
v4 = *(_DWORD *)(v1 + 32); /*0x100b41d8*/
if ( v4 == 8 ) /*0x100b41de*/
{
v3 = 2; /*0x100b41f0*/
goto LABEL_12; /*0x100b41f0*/
}
if ( v4 == 16 ) /*0x100b41e3*/
{
v3 = 1; /*0x100b41e9*/
goto LABEL_12; /*0x100b41ee*/
}
return -1; /*0x100b41e8*/
}
v3 = 16; /*0x100b41d1*/
LABEL_12:
if ( *(_DWORD *)(v1 + 16) == 2 ) /*0x100b41fa*/
v3 |= 0x40u; /*0x100b41fc*/
return sub_1008BDB0( /*0x100b41c4*/
a1,
a2: 0,
a3: v3,
a4: *(_DWORD *)(v1 + 20),
a5: *(_DWORD *)(v1 + 28),
a6: *(_DWORD *)(v1 + 36),
a7: *(_DWORD *)(v1 + 40));
}
