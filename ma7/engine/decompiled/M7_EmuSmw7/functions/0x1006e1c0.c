// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1006E1C0
// address: 0x1006e1c0
// end: 0x1006e232
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __usercall sub_1006E1C0@<eax>(int a1@<eax>, unsigned int a2@<edx>, char *a3@<ecx>)
{
int v4; // edx
char v5; // bl
int v6; // edx
unsigned int v8; // edi

*(_DWORD *)(a1 + 16) = 0; /*0x1006e1c5*/
if ( a2 != 0 )
{
v4 = *(_DWORD *)(a1 + 8); /*0x1006e1ce*/
while ( 1 )
{
v5 = *a3; /*0x1006e1d6*/
if ( v4 == 1 )
{
if ( v5 == 0 && a3[1] == 0 )
{
v6 = *(_DWORD *)(a1 + 16); /*0x1006e1e5*/
if ( v6 + 2 < a2 && a3[2] == 0 ) /*0x1006e1f4*/
*(_DWORD *)(a1 + 16) = v6 + 1; /*0x1006e1f7*/
return *(_DWORD *)(a1 + 16) != 0 ? 0 : 0xFFFFFFFA;
}
}
else if ( v5 == 0 )
{
return *(_DWORD *)(a1 + 16) != 0 ? 0 : 0xFFFFFFFA;
}
v8 = *(_DWORD *)(a1 + 16) + 1; /*0x1006e215*/
++a3; /*0x1006e216*/
*(_DWORD *)(a1 + 16) = v8; /*0x1006e219*/
if ( v8 >= a2 )
return *(_DWORD *)(a1 + 16) != 0 ? 0 : 0xFFFFFFFA;
}
}
return *(_DWORD *)(a1 + 16) != 0 ? 0 : 0xFFFFFFFA;
}
