// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10171560
// address: 0x10171560
// end: 0x101715cf
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10171560(int a1, int a2)
{
int result; // eax
int v3; // esi
int v4; // ecx
int v5; // eax
int v6; // edx

if ( a1 == 0 ) /*0x10171566*/
return -2; /*0x1017156d*/
v3 = *(_DWORD *)(a1 + 4); /*0x1017156f*/
if ( v3 == 0 ) /*0x10171574*/
return -2; /*0x10171574*/
if ( a2 == 0 ) /*0x1017157c*/
return -2; /*0x1017157c*/
v4 = *(_DWORD *)(a2 + 8); /*0x1017157e*/
if ( v4 == 0 ) /*0x10171583*/
return -2; /*0x10171583*/
v5 = *(_DWORD *)(a2 + 12); /*0x10171585*/
if ( v5 == 0 ) /*0x1017158a*/
return -2; /*0x101715c8*/
if ( (*(_BYTE *)a2 & 1) != 0 ) /*0x1017158f*/
{
sub_100A3090(a1: v3); /*0x101715a7*/
result = sub_10171460(a1: *(_BYTE **)(v6 + 8), a2: *(_DWORD *)(v6 + 12), a3: v3); /*0x101715b5*/
if ( result < 0 ) /*0x101715bf*/
return result; /*0x101715bf*/
}
else if ( *(_DWORD *)(v3 + 944) != v4 || *(_DWORD *)(v3 + 948) != v5 ) /*0x1017159f*/
{
return -1; /*0x101715a5*/
}
*(_BYTE *)v3 = 1; /*0x101715c1*/
return 0; /*0x1017156d*/
}
