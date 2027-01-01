// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101F2950
// address: 0x101f2950
// end: 0x101f29fe
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_101F2950@<eax>(_DWORD **a1@<eax>, int a2)
{
int v2; // ebp
int *v3; // esi
_BYTE *v4; // edi
_DWORD *v5; // ebx
int result; // eax

v2 = *(_DWORD *)(a2 + 4); /*0x101f2956*/
v3 = *a1; /*0x101f295a*/
v4 = (_BYTE *)**a1; /*0x101f295d*/
v5 = a1 + 1; /*0x101f2961*/
if ( v4 == nullptr || v3[1] == 0 ) /*0x101f296b*/
return -2; /*0x101f2976*/
if ( *v4 != 0xF0 ) /*0x101f297a*/
return -24; /*0x101f2985*/
result = sub_1004BA90(a1: v3); /*0x101f2988*/
if ( result >= 0 ) /*0x101f298f*/
{
switch ( v4[1] ) /*0x101f2998*/
{
case 'C': /*0x101f2998*/
result = sub_101F28E0(a1: v5, a2: v3, a3: a2); /*0x101f29e5*/
break;
case '~': /*0x101f2998*/
result = sub_101F21B0(a1: v5, a2: v3, a3: v2); /*0x101f29d3*/
break;
case '\x7F': /*0x101f2998*/
switch ( v4[4] ) /*0x101f29a7*/
{
case 1: /*0x101f29a7*/
result = sub_1011AA50(a1: v5, a2: v3, a3: v2); /*0x101f29c9*/
break;
case 3: /*0x101f29a7*/
result = sub_100B35C0(a1: v5, a2: v3); /*0x101f29bc*/
break;
case 4: /*0x101f29a7*/
result = sub_101F2210(a1: v5, a2: v3); /*0x101f29b3*/
goto LABEL_18; /*0x101f29b8*/
default:
LABEL_19:
sub_102572E0(); /*0x101f29ee*/
return 0; /*0x101f29f7*/
}
break;
default:
goto LABEL_19; /*0x101f29a0*/
}
LABEL_18:
if ( result >= 0 ) /*0x101f29ec*/
return result; /*0x101f29ec*/
goto LABEL_19; /*0x101f29ec*/
}
return result; /*0x101f296d*/
}
