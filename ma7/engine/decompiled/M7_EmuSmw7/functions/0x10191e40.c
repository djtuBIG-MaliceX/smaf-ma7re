// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10191E40
// address: 0x10191e40
// end: 0x10191ee7
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10191E40(int a1, int a2, int a3, _DWORD *a4)
{
int result; // eax
int v5; // edx
int v6; // edx
int v7; // edx

result = 0; /*0x10191e45*/
if ( a1 == 0 || a2 == 0 || a3 == 0 || a4 == nullptr ) /*0x10191e6b*/
return -2; /*0x10191ee0*/
switch ( *a4 ) /*0x10191e72*/
{
case 7: /*0x10191e72*/
a4[1] = 2; /*0x10191ec8*/
a4[2] = 0; /*0x10191ecf*/
v7 = *(_DWORD *)(a3 + 24); /*0x10191ed2*/
a4[4] = 0; /*0x10191ed6*/
a4[3] = v7; /*0x10191ed9*/
break;
case 8: /*0x10191e72*/
a4[1] = 2; /*0x10191ea0*/
a4[2] = 0; /*0x10191ea7*/
a4[4] = 0; /*0x10191eaa*/
if ( (*(_BYTE *)(a3 + 4) & 8) != 0 ) /*0x10191eb1*/
v6 = *(_DWORD *)(a3 + 20); /*0x10191eb3*/
else
v6 = *(_DWORD *)(a3 + 16); /*0x10191ebd*/
a4[3] = v6; /*0x10191eb8*/
break;
case 9: /*0x10191e72*/
a4[1] = 2; /*0x10191e8a*/
a4[2] = 0; /*0x10191e91*/
v5 = *(_DWORD *)(a3 + 28); /*0x10191e94*/
a4[4] = 0; /*0x10191e98*/
a4[3] = v5; /*0x10191e9b*/
break;
default:
return sub_101A3CD0(a1, a2, a3: a4); /*0x10191e7d*/
}
return result; /*0x10191e85*/
}
