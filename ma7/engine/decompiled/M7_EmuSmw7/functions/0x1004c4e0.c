// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1004C4E0
// address: 0x1004c4e0
// end: 0x1004c54d
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1004C4E0(int a1)
{
int v1; // eax
int v3; // ecx
int v4; // ecx

if ( a1 == 0 ) /*0x1004c4e6*/
return -2; /*0x1004c4e6*/
v1 = *(_DWORD *)(a1 + 4); /*0x1004c4e8*/
if ( v1 == 0 ) /*0x1004c4ed*/
return -2; /*0x1004c4f4*/
if ( *(_BYTE *)(v1 + 8) != 1 ) /*0x1004c4f9*/
return -1; /*0x1004c4f9*/
if ( *(_DWORD *)(v1 + 12) != 32 ) /*0x1004c4ff*/
{
v4 = *(_DWORD *)(v1 + 32); /*0x1004c508*/
if ( v4 == 8 ) /*0x1004c50e*/
{
v3 = 2; /*0x1004c520*/
goto LABEL_12; /*0x1004c520*/
}
if ( v4 == 16 ) /*0x1004c513*/
{
v3 = 1; /*0x1004c519*/
goto LABEL_12; /*0x1004c51e*/
}
return -1; /*0x1004c518*/
}
v3 = 16; /*0x1004c501*/
LABEL_12:
if ( *(_DWORD *)(v1 + 16) == 2 ) /*0x1004c52a*/
v3 |= 0x40u; /*0x1004c52c*/
return sub_100197E0( /*0x1004c4f4*/
a1,
a2: 0,
a3: v3,
a4: *(_DWORD *)(v1 + 20),
a5: *(_DWORD *)(v1 + 28),
a6: *(_DWORD *)(v1 + 36),
a7: *(_DWORD *)(v1 + 40));
}
