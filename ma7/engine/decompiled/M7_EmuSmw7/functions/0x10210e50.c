// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10210E50
// address: 0x10210e50
// end: 0x10210eb6
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_10210E50()
{
char v1; // bl

if ( byte_10A75364 != 2 ) /*0x10210e57*/
return -1; /*0x10210e5e*/
sub_101CC7A0(); /*0x10210e60*/
sub_100DF850(); /*0x10210e69*/
v1 = sub_1021E9D0(a1: 18); /*0x10210e78*/
sub_101CC770(); /*0x10210e7a*/
if ( v1 != byte_10A75366 ) /*0x10210e85*/
{
byte_10A75365 = 5; /*0x10210e87*/
goto LABEL_5; /*0x10210e87*/
}
if ( byte_10A75365 == 0 ) /*0x10210e9f*/
return 0; /*0x10210e9f*/
if ( --byte_10A75365 != 0 ) /*0x10210ea8*/
{
LABEL_5:
byte_10A75366 = v1; /*0x10210e8e*/
return 0; /*0x10210e97*/
}
sub_10210EC0(); /*0x10210eaa*/
return 119; /*0x10210e5e*/
}
