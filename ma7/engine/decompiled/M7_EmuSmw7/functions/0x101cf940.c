// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101CF940
// address: 0x101cf940
// end: 0x101cf9f6
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101CF940(_DWORD *a1, int a2, int a3, _DWORD *a4)
{
int v4; // ecx
int result; // eax

if ( a1 == nullptr ) /*0x101cf947*/
return -2; /*0x101cf9ef*/
if ( *a1 != 1 ) /*0x101cf950*/
return -1; /*0x101cf952*/
switch ( a2 ) /*0x101cf964*/
{
case 0: /*0x101cf964*/
switch ( a3 ) /*0x1023dcb5*/
{
case 0: /*0x1023dcb5*/
result = a1[1] + 1; /*0x1023dcbf*/
break; /*0x1023dcc0*/
case 1: /*0x1023dcb5*/
if ( a1[1] != 1 ) /*0x1023dcc5*/
goto LABEL_22; /*0x1023dcc5*/
result = a1[2]; /*0x1023dcc7*/
break; /*0x1023dcca*/
case 2: /*0x1023dcb5*/
if ( a1[1] == 1 ) /*0x1023dccf*/
result = a1[3]; /*0x1023dcd5*/
else
LABEL_22:
result = -1; /*0x1023dcd1*/
break; /*0x1023dcd4*/
case 3: /*0x1023dcb5*/
result = a1[7] - a1[5]; /*0x1023dcdc*/
break; /*0x1023dcdf*/
default:
result = -2; /*0x1023dce0*/
break; /*0x1023dce0*/
}
return result; /*0x1023dce0*/
case 1: /*0x101cf964*/
return sub_101CED70((int)a1, a2: (int)a4, a3); /*0x101cf98b*/
case 2: /*0x101cf964*/
return sub_101CEE40((int)a1, a2: (int)a4, a3); /*0x101cf9a0*/
case 3: /*0x101cf964*/
result = a1[9]; /*0x101cf9a1*/
if ( result != 0 ) /*0x101cf9a6*/
goto LABEL_8; /*0x101cf9a6*/
return result; /*0x101cf9a6*/
case 4: /*0x101cf964*/
return a1[10]; /*0x101cf9b3*/
case 5: /*0x101cf964*/
return sub_101CEF10((int)a1, a2: (int)a4, a3); /*0x101cf9c8*/
case 6: /*0x101cf964*/
result = a1[11]; /*0x101cf9c9*/
if ( result == 0 ) /*0x101cf9ce*/
return result; /*0x101cf9ce*/
LABEL_8:
result -= a1[5]; /*0x101cf9aa*/
break; /*0x101cf9ae*/
case 7: /*0x101cf964*/
result = a1[12]; /*0x101cf9d2*/
break; /*0x101cf9d6*/
case 8: /*0x101cf964*/
result = sub_101CF850(a1: v4, a2: a4, a3: a1); /*0x101cf9dc*/
break; /*0x101cf9e3*/
case 9: /*0x101cf964*/
result = sub_101CF800(a1: (int)a4, a2: v4, a3: a1); /*0x101cf9e8*/
break; /*0x101cf9ee*/
default:
return -2;
}
return result; /*0x101cf955*/
}
