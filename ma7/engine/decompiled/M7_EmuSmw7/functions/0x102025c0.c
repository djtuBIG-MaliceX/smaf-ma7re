// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_102025C0
// address: 0x102025c0
// end: 0x10202667
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_102025C0(int a1, int a2, int a3, _DWORD *a4)
{
int result; // eax
int v5; // edx
int v6; // edx
int v7; // edx

result = 0; /*0x102025c5*/
if ( a1 == 0 || a2 == 0 || a3 == 0 || a4 == nullptr ) /*0x102025eb*/
return -2; /*0x10202660*/
switch ( *a4 ) /*0x102025f2*/
{
case 7: /*0x102025f2*/
a4[1] = 2; /*0x10202648*/
a4[2] = 0; /*0x1020264f*/
v7 = *(_DWORD *)(a3 + 24); /*0x10202652*/
a4[4] = 0; /*0x10202656*/
a4[3] = v7; /*0x10202659*/
break;
case 8: /*0x102025f2*/
a4[1] = 2; /*0x10202620*/
a4[2] = 0; /*0x10202627*/
a4[4] = 0; /*0x1020262a*/
if ( (*(_BYTE *)(a3 + 4) & 8) != 0 ) /*0x10202631*/
v6 = *(_DWORD *)(a3 + 20); /*0x10202633*/
else
v6 = *(_DWORD *)(a3 + 16); /*0x1020263d*/
a4[3] = v6; /*0x10202638*/
break;
case 9: /*0x102025f2*/
a4[1] = 2; /*0x1020260a*/
a4[2] = 0; /*0x10202611*/
v5 = *(_DWORD *)(a3 + 28); /*0x10202614*/
a4[4] = 0; /*0x10202618*/
a4[3] = v5; /*0x1020261b*/
break;
default:
return sub_10214540(a1, a2, a3: a4); /*0x102025fd*/
}
return result; /*0x10202605*/
}
