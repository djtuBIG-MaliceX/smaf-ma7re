// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10155580
// address: 0x10155580
// end: 0x1015566f
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10155580(int a1, unsigned int a2)
{
unsigned int v2; // esi
int v3; // eax
int v4; // ebx
int v5; // edi
void (__cdecl *v6)(int, int, unsigned int); // ecx

v2 = 0; /*0x10155588*/
v3 = 0; /*0x1015558a*/
v4 = dword_1077F9D4; /*0x1015558f*/
v5 = 1; /*0x10155591*/
if ( dword_1077F9D4 != 0 ) /*0x10155596*/
{
switch ( a1 ) /*0x101555a9*/
{
case 0: /*0x101555a9*/
v3 = 0; /*0x101555b0*/
break; /*0x101555b2*/
case 1: /*0x101555a9*/
sub_1014CE80(); /*0x101555b7*/
sub_1014CD90(a1: 0); /*0x101555be*/
sub_1014CE10(); /*0x101555c3*/
v3 = 1; /*0x101555c8*/
break; /*0x101555cd*/
case 2: /*0x101555a9*/
case 4: /*0x101555a9*/
sub_1014CE80(); /*0x101555cf*/
v3 = 2; /*0x101555d9*/
dword_1077FAE4[11 * v4] = 3; /*0x101555de*/
break; /*0x101555e8*/
case 3: /*0x101555a9*/
v2 = a2; /*0x101555ea*/
if ( a2 <= 0xF ) /*0x101555f1*/
{
v3 = 3; /*0x101555f3*/
break; /*0x101555f8*/
}
switch ( a2 ) /*0x101555fd*/
{
case 0x11u: /*0x101555fd*/
v3 = 4; /*0x101555ff*/
v2 = 0; /*0x10155604*/
goto LABEL_17; /*0x10155606*/
case 0x7Au: /*0x101555fd*/
v3 = 8; /*0x1015560d*/
v2 = 0; /*0x10155612*/
goto LABEL_17; /*0x10155614*/
case 0x7Bu: /*0x101555fd*/
v3 = 5; /*0x1015561b*/
v2 = 0; /*0x10155620*/
goto LABEL_17; /*0x10155622*/
case 0x7Cu: /*0x101555fd*/
v2 = 0; /*0x10155632*/
v3 = 7; /*0x10155636*/
if ( dword_1077FAFC[11 * dword_1077F9D4] != 0 ) /*0x1015563b*/
goto LABEL_17; /*0x1015563b*/
goto LABEL_16; /*0x1015563b*/
default:
break; /*0x101555fd*/
}
if ( a2 != 125 ) /*0x10155664*/
goto LABEL_16; /*0x10155664*/
v3 = 6; /*0x10155666*/
v2 = 0; /*0x1015566b*/
break; /*0x1015566d*/
default:
goto LABEL_16;
}
}
else
{
LABEL_16:
v5 = 0; /*0x1015563d*/
}
LABEL_17:
v6 = (void (__cdecl *)(int, int, unsigned int))*(&off_1077FAEC + 11 * v4); /*0x1015563f*/
if ( v6 != nullptr && v5 == 1 ) /*0x10155651*/
v6(a1: v4, a2: v3, a3: v2); /*0x10155656*/
return 0; /*0x1015565b*/
}
