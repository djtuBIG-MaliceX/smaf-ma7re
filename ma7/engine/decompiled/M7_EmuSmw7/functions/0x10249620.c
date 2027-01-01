// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10249620
// address: 0x10249620
// end: 0x102496cb
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10249620@<eax>(int a1@<eax>, int a2@<ebx>, unsigned int a3)
{
unsigned __int8 v4; // al
int v5; // ecx
unsigned __int16 v6; // ax
int v7; // edi
int result; // eax
int v9; // edx

if ( *(_BYTE *)a1 != 0xFF ) /*0x1024962b*/
return -1; /*0x1024962b*/
if ( *(_BYTE *)(a1 + 1) != 0xF1 ) /*0x10249635*/
return -1; /*0x10249635*/
if ( *(_BYTE *)(a1 + 4) != 67 ) /*0x1024963f*/
return -1; /*0x1024963f*/
if ( *(_BYTE *)(a1 + 5) != 5 ) /*0x10249649*/
return -1; /*0x10249649*/
if ( *(_BYTE *)(a1 + 6) != 0 ) /*0x10249650*/
return -1; /*0x10249650*/
v4 = *(_BYTE *)(a1 + 7); /*0x10249652*/
if ( v4 >= 0x10u ) /*0x10249657*/
return -1; /*0x102496c6*/
v5 = v4; /*0x10249659*/
v6 = *(_WORD *)(a1 + 2); /*0x10249665*/
v7 = v6; /*0x10249668*/
if ( a3 < 0xA ) /*0x1024966a*/
return -1; /*0x1024966a*/
if ( v6 < 5u || (unsigned int)v6 + 4 > a3 ) /*0x10249686*/
return -1; /*0x10249680*/
if ( *(_BYTE *)(v6 + a1 + 3) != 0xF7 ) /*0x1024968d*/
return -1; /*0x1024966c*/
v9 = *(_DWORD *)(a2 + 4); /*0x1024968f*/
result = 0; /*0x10249699*/
if ( *(_DWORD *)(v9 + 8 * v5 + 4452) == 0 ) /*0x1024969d*/
{
*(_DWORD *)(v9 + 8 * v5 + 4452) = a1 + 8; /*0x102496ab*/
*(_DWORD *)(v9 + 8 * v5 + 4456) = v7 - 5; /*0x102496b2*/
return sub_10231730(a1: a2, a2: v5, a3: 0, a4: a1 + 8, a5: v7 - 5); /*0x102496b9*/
}
return result; /*0x10249672*/
}
