// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1002E938
// address: 0x1002e938
// end: 0x1002f06a
// pseudocode: provider-specific Hex-Rays C (not original source)

int __thiscall sub_1002E938(_BYTE *this, unsigned int a2, int a3)
{
int result; // eax

result = a2; /*0x1002e93a*/
if ( a3 != 0 && a2 < 0x20 ) /*0x1002e94d*/
{
result = 70 * a2; /*0x1002e962*/
*(this + 8 * result + 6160) = *(_BYTE *)a3; /*0x1002e964*/
*(this + 8 * result + 6161) = *(_BYTE *)(a3 + 1); /*0x1002e96f*/
*(this + 8 * result + 6162) = *(_BYTE *)(a3 + 2); /*0x1002e97a*/
*(this + 8 * result + 6163) = *(_BYTE *)(a3 + 4); /*0x1002e985*/
*(this + 8 * result + 6164) = *(_BYTE *)(a3 + 5); /*0x1002e990*/
*(this + 8 * result + 6165) = *(_BYTE *)(a3 + 6); /*0x1002e99b*/
*((_DWORD *)this + 2 * result + 1542) = dword_10057AA0[*(_BYTE *)(a3 + 3) & 3]; /*0x1002e9b0*/
switch ( 8 * *(unsigned __int8 *)(a3 + 6) + *(unsigned __int8 *)(a3 + 5) ) /*0x1002e9d7*/
{
case 0: /*0x1002e9d7*/
*(this + 560 * a2 + 6576) = 2; /*0x1002eb32*/
*((_DWORD *)this + 140 * a2 + 1645) = sub_1001A6A8; /*0x1002eb3a*/
break; /*0x1002eb45*/
case 1: /*0x1002e9d7*/
*(this + 560 * a2 + 6576) = 2; /*0x1002eb1d*/
*((_DWORD *)this + 140 * a2 + 1645) = sub_1001B078; /*0x1002eb25*/
break; /*0x1002eb30*/
case 2: /*0x1002e9d7*/
*(this + 560 * a2 + 6576) = 4; /*0x1002eb08*/
*((_DWORD *)this + 140 * a2 + 1645) = sub_1001BA44; /*0x1002eb10*/
break; /*0x1002eb1b*/
case 3: /*0x1002e9d7*/
*(this + 560 * a2 + 6576) = 4; /*0x1002eaf3*/
*((_DWORD *)this + 140 * a2 + 1645) = sub_1001DB64; /*0x1002eafb*/
break; /*0x1002eb06*/
case 4: /*0x1002e9d7*/
*(this + 560 * a2 + 6576) = 4; /*0x1002eade*/
*((_DWORD *)this + 140 * a2 + 1645) = sub_1001EDEC; /*0x1002eae6*/
break; /*0x1002eaf1*/
case 5: /*0x1002e9d7*/
*(this + 560 * a2 + 6576) = 4; /*0x1002eac9*/
*((_DWORD *)this + 140 * a2 + 1645) = sub_10020058; /*0x1002ead1*/
break; /*0x1002eadc*/
case 6: /*0x1002e9d7*/
*(this + 560 * a2 + 6576) = 4; /*0x1002eab1*/
*((_DWORD *)this + 140 * a2 + 1645) = sub_10021FE8; /*0x1002eab9*/
break; /*0x1002eac4*/
case 7: /*0x1002e9d7*/
*(this + 560 * a2 + 6576) = 4; /*0x1002ea99*/
*((_DWORD *)this + 140 * a2 + 1645) = sub_10023298; /*0x1002eaa1*/
break; /*0x1002eaac*/
case 8: /*0x1002e9d7*/
*(this + 560 * a2 + 6576) = 2; /*0x1002ea81*/
*((_DWORD *)this + 140 * a2 + 1645) = sub_10024540; /*0x1002ea89*/
break; /*0x1002ea94*/
case 9: /*0x1002e9d7*/
*(this + 560 * a2 + 6576) = 2; /*0x1002ea69*/
*((_DWORD *)this + 140 * a2 + 1645) = sub_10024F60; /*0x1002ea71*/
break; /*0x1002ea7c*/
case 0xA: /*0x1002e9d7*/
*(this + 560 * a2 + 6576) = 4; /*0x1002ea51*/
*((_DWORD *)this + 140 * a2 + 1645) = sub_10025940; /*0x1002ea59*/
break; /*0x1002ea64*/
case 0xB: /*0x1002e9d7*/
*(this + 560 * a2 + 6576) = 4; /*0x1002ea39*/
*((_DWORD *)this + 140 * a2 + 1645) = sub_10027968; /*0x1002ea41*/
break; /*0x1002ea4c*/
case 0xC: /*0x1002e9d7*/
*(this + 560 * a2 + 6576) = 4; /*0x1002ea21*/
*((_DWORD *)this + 140 * a2 + 1645) = sub_10028C50; /*0x1002ea29*/
break; /*0x1002ea34*/
case 0xD: /*0x1002e9d7*/
*(this + 560 * a2 + 6576) = 4; /*0x1002ea09*/
*((_DWORD *)this + 140 * a2 + 1645) = sub_10029F08; /*0x1002ea11*/
break; /*0x1002ea1c*/
case 0xE: /*0x1002e9d7*/
*(this + 560 * a2 + 6576) = 4; /*0x1002e9f1*/
*((_DWORD *)this + 140 * a2 + 1645) = sub_1002BF44; /*0x1002e9f9*/
break; /*0x1002ea04*/
case 0xF: /*0x1002e9d7*/
*(this + 560 * a2 + 6576) = 4; /*0x1002e9d9*/
*((_DWORD *)this + 140 * a2 + 1645) = sub_1002D240; /*0x1002e9e1*/
break; /*0x1002e9ec*/
default:
*(this + 560 * a2 + 6576) = 0; /*0x1002eb47*/
*((_DWORD *)this + 140 * a2 + 1645) = sub_1001A6A8; /*0x1002eb4f*/
break; /*0x1002eb4f*/
}
*(this + 560 * a2 + 6172) = *(_BYTE *)(a3 + 8); /*0x1002eb5e*/
*(this + 560 * a2 + 6173) = *(_BYTE *)(a3 + 9); /*0x1002eb69*/
*(this + 560 * a2 + 6174) = *(_BYTE *)(a3 + 10); /*0x1002eb74*/
*(this + 560 * a2 + 6175) = *(_BYTE *)(a3 + 11); /*0x1002eb7f*/
*(this + 560 * a2 + 6176) = *(_BYTE *)(a3 + 12); /*0x1002eb8a*/
*(this + 560 * a2 + 6177) = *(_BYTE *)(a3 + 13); /*0x1002eb95*/
*(this + 560 * a2 + 6178) = *(_BYTE *)(a3 + 14); /*0x1002eba0*/
*(this + 560 * a2 + 6179) = *(_BYTE *)(a3 + 15); /*0x1002ebab*/
*(this + 560 * a2 + 6180) = *(_BYTE *)(a3 + 16); /*0x1002ebb6*/
*(this + 560 * a2 + 6181) = *(_BYTE *)(a3 + 17); /*0x1002ebc1*/
*(this + 560 * a2 + 6182) = byte_10057AB0[*(_BYTE *)(a3 + 18) & 3]; /*0x1002ebd6*/
*(this + 560 * a2 + 6183) = *(_BYTE *)(a3 + 19); /*0x1002ebe1*/
*(this + 560 * a2 + 6184) = *(_BYTE *)(a3 + 20); /*0x1002ebec*/
*(this + 560 * a2 + 6185) = byte_10057AB4[*(_BYTE *)(a3 + 21) & 3]; /*0x1002ec01*/
*(this + 560 * a2 + 6186) = *(_BYTE *)(a3 + 22); /*0x1002ec0c*/
*(this + 560 * a2 + 6187) = *(_BYTE *)(a3 + 23) & 0xF; /*0x1002ec1a*/
*(this + 560 * a2 + 6188) = *(_BYTE *)(a3 + 24); /*0x1002ec25*/
*(this + 560 * a2 + 6189) = *(_BYTE *)(a3 + 25); /*0x1002ec30*/
*(this + 560 * a2 + 6190) = *(_BYTE *)(a3 + 26); /*0x1002ec3b*/
*(this + 560 * a2 + 6191) = *(_BYTE *)(a3 + 27); /*0x1002ec46*/
*((_DWORD *)this + 140 * a2 + 1548) = *(_DWORD *)(a3 + 28); /*0x1002ec50*/
*(this + 560 * a2 + 6264) = *(_BYTE *)(a3 + 32); /*0x1002ec5b*/
*(this + 560 * a2 + 6265) = *(_BYTE *)(a3 + 33); /*0x1002ec66*/
*(this + 560 * a2 + 6266) = *(_BYTE *)(a3 + 34); /*0x1002ec71*/
*(this + 560 * a2 + 6267) = *(_BYTE *)(a3 + 35); /*0x1002ec7c*/
*(this + 560 * a2 + 6268) = *(_BYTE *)(a3 + 36); /*0x1002ec87*/
*(this + 560 * a2 + 6269) = *(_BYTE *)(a3 + 37); /*0x1002ec92*/
*(this + 560 * a2 + 6270) = *(_BYTE *)(a3 + 38); /*0x1002ec9d*/
*(this + 560 * a2 + 6271) = *(_BYTE *)(a3 + 39); /*0x1002eca8*/
*(this + 560 * a2 + 6272) = *(_BYTE *)(a3 + 40); /*0x1002ecb3*/
*(this + 560 * a2 + 6273) = *(_BYTE *)(a3 + 41); /*0x1002ecbe*/
*(this + 560 * a2 + 6274) = byte_10057AB0[*(_BYTE *)(a3 + 42) & 3]; /*0x1002ecd3*/
*(this + 560 * a2 + 6275) = *(_BYTE *)(a3 + 43); /*0x1002ecde*/
*(this + 560 * a2 + 6276) = *(_BYTE *)(a3 + 44); /*0x1002ece9*/
*(this + 560 * a2 + 6277) = byte_10057AB4[*(_BYTE *)(a3 + 45) & 3]; /*0x1002ecfe*/
*(this + 560 * a2 + 6278) = *(_BYTE *)(a3 + 46); /*0x1002ed09*/
*(this + 560 * a2 + 6279) = *(_BYTE *)(a3 + 47) & 0xF; /*0x1002ed17*/
*(this + 560 * a2 + 6280) = *(_BYTE *)(a3 + 48); /*0x1002ed22*/
*(this + 560 * a2 + 6281) = *(_BYTE *)(a3 + 49); /*0x1002ed2d*/
*(this + 560 * a2 + 6282) = *(_BYTE *)(a3 + 50); /*0x1002ed38*/
*(this + 560 * a2 + 6283) = *(_BYTE *)(a3 + 51); /*0x1002ed43*/
*((_DWORD *)this + 140 * a2 + 1571) = *(_DWORD *)(a3 + 52); /*0x1002ed4d*/
if ( *(this + 560 * a2 + 6576) == 4 ) /*0x1002ed5f*/
{
*(this + 560 * a2 + 6356) = *(_BYTE *)(a3 + 56); /*0x1002ee6a*/
*(this + 560 * a2 + 6357) = *(_BYTE *)(a3 + 57); /*0x1002ee75*/
*(this + 560 * a2 + 6358) = *(_BYTE *)(a3 + 58); /*0x1002ee80*/
*(this + 560 * a2 + 6359) = *(_BYTE *)(a3 + 59); /*0x1002ee8b*/
*(this + 560 * a2 + 6360) = *(_BYTE *)(a3 + 60); /*0x1002ee96*/
*(this + 560 * a2 + 6361) = *(_BYTE *)(a3 + 61); /*0x1002eea1*/
*(this + 560 * a2 + 6362) = *(_BYTE *)(a3 + 62); /*0x1002eeac*/
*(this + 560 * a2 + 6363) = *(_BYTE *)(a3 + 63); /*0x1002eeb7*/
*(this + 560 * a2 + 6364) = *(_BYTE *)(a3 + 64); /*0x1002eec2*/
*(this + 560 * a2 + 6365) = *(_BYTE *)(a3 + 65); /*0x1002eecd*/
*(this + 560 * a2 + 6366) = byte_10057AB0[*(_BYTE *)(a3 + 66) & 3]; /*0x1002eee2*/
*(this + 560 * a2 + 6367) = *(_BYTE *)(a3 + 67); /*0x1002eeed*/
*(this + 560 * a2 + 6368) = *(_BYTE *)(a3 + 68); /*0x1002eef8*/
*(this + 560 * a2 + 6369) = byte_10057AB4[*(_BYTE *)(a3 + 69) & 3]; /*0x1002ef0d*/
*(this + 560 * a2 + 6370) = *(_BYTE *)(a3 + 70); /*0x1002ef18*/
*(this + 560 * a2 + 6371) = *(_BYTE *)(a3 + 71) & 0xF; /*0x1002ef26*/
*(this + 560 * a2 + 6372) = *(_BYTE *)(a3 + 72); /*0x1002ef31*/
*(this + 560 * a2 + 6373) = *(_BYTE *)(a3 + 73); /*0x1002ef3c*/
*(this + 560 * a2 + 6374) = *(_BYTE *)(a3 + 74); /*0x1002ef47*/
*(this + 560 * a2 + 6375) = *(_BYTE *)(a3 + 75); /*0x1002ef52*/
*((_DWORD *)this + 140 * a2 + 1594) = *(_DWORD *)(a3 + 76); /*0x1002ef5c*/
*(this + 560 * a2 + 6448) = *(_BYTE *)(a3 + 80); /*0x1002ef67*/
*(this + 560 * a2 + 6449) = *(_BYTE *)(a3 + 81); /*0x1002ef72*/
*(this + 560 * a2 + 6450) = *(_BYTE *)(a3 + 82); /*0x1002ef7d*/
*(this + 560 * a2 + 6451) = *(_BYTE *)(a3 + 83); /*0x1002ef88*/
*(this + 560 * a2 + 6452) = *(_BYTE *)(a3 + 84); /*0x1002ef93*/
*(this + 560 * a2 + 6453) = *(_BYTE *)(a3 + 85); /*0x1002ef9e*/
*(this + 560 * a2 + 6454) = *(_BYTE *)(a3 + 86); /*0x1002efa9*/
*(this + 560 * a2 + 6455) = *(_BYTE *)(a3 + 87); /*0x1002efb4*/
*(this + 560 * a2 + 6456) = *(_BYTE *)(a3 + 88); /*0x1002efbf*/
*(this + 560 * a2 + 6457) = *(_BYTE *)(a3 + 89); /*0x1002efca*/
*(this + 560 * a2 + 6458) = byte_10057AB0[*(_BYTE *)(a3 + 90) & 3]; /*0x1002efdf*/
*(this + 560 * a2 + 6459) = *(_BYTE *)(a3 + 91); /*0x1002efea*/
*(this + 560 * a2 + 6460) = *(_BYTE *)(a3 + 92); /*0x1002eff5*/
*(this + 560 * a2 + 6461) = byte_10057AB4[*(_BYTE *)(a3 + 93) & 3]; /*0x1002f00a*/
*(this + 560 * a2 + 6462) = *(_BYTE *)(a3 + 94); /*0x1002f015*/
*(this + 560 * a2 + 6463) = *(_BYTE *)(a3 + 95) & 0xF; /*0x1002f023*/
*(this + 560 * a2 + 6464) = *(_BYTE *)(a3 + 96); /*0x1002f02e*/
*(this + 560 * a2 + 6465) = *(_BYTE *)(a3 + 97); /*0x1002f039*/
*(this + 560 * a2 + 6466) = *(_BYTE *)(a3 + 98); /*0x1002f044*/
*(this + 560 * a2 + 6467) = *(_BYTE *)(a3 + 99); /*0x1002f04f*/
*((_DWORD *)this + 140 * a2 + 1617) = *(_DWORD *)(a3 + 100); /*0x1002f059*/
}
else
{
*((_DWORD *)this + 140 * a2 + 1596) = 0; /*0x1002ed67*/
*((_DWORD *)this + 140 * a2 + 1619) = 0; /*0x1002ed6e*/
}
*(this + 560 * a2 + 6540) = *(_BYTE *)(a3 + 104); /*0x1002ed79*/
*(this + 560 * a2 + 6541) = *(_BYTE *)(a3 + 105); /*0x1002ed84*/
*(this + 560 * a2 + 6542) = *(_BYTE *)(a3 + 106); /*0x1002ed8f*/
*(this + 560 * a2 + 6543) = *(_BYTE *)(a3 + 107); /*0x1002ed9a*/
*(this + 560 * a2 + 6544) = *(_BYTE *)(a3 + 108); /*0x1002eda5*/
*((_DWORD *)this + 140 * a2 + 1637) = *(_DWORD *)(a3 + 112); /*0x1002edaf*/
*((_DWORD *)this + 140 * a2 + 1638) = *(_DWORD *)(a3 + 116); /*0x1002edb9*/
*((_DWORD *)this + 140 * a2 + 1639) = *(_DWORD *)(a3 + 120); /*0x1002edc3*/
*((_DWORD *)this + 140 * a2 + 1640) = *(_DWORD *)(a3 + 124); /*0x1002edcd*/
*((_DWORD *)this + 140 * a2 + 1641) = *(_DWORD *)(a3 + 128); /*0x1002edda*/
*(this + 560 * a2 + 6568) = *(_BYTE *)(a3 + 132); /*0x1002ede8*/
*(this + 560 * a2 + 6569) = *(_BYTE *)(a3 + 133); /*0x1002edf6*/
*(this + 560 * a2 + 6570) = *(_BYTE *)(a3 + 134); /*0x1002ee04*/
*(this + 560 * a2 + 6571) = *(_BYTE *)(a3 + 135); /*0x1002ee12*/
*(this + 560 * a2 + 6572) = *(_BYTE *)(a3 + 136); /*0x1002ee20*/
*(this + 560 * a2 + 6573) = *(_BYTE *)(a3 + 137); /*0x1002ee2e*/
*(this + 560 * a2 + 6574) = *(_BYTE *)(a3 + 138); /*0x1002ee3c*/
*(this + 560 * a2 + 6575) = *(_BYTE *)(a3 + 139); /*0x1002ee4a*/
*(this + 560 * a2 + 6148) = 1; /*0x1002ee51*/
*((_DWORD *)this + 140 * a2 + 1538) |= 1u; /*0x1002ee59*/
}
return result; /*0x1002ee61*/
}
