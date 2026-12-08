/*
 * FUN_10050f6f at 10050f6f
 * int __fastcall FUN_10050f6f(int param_1)
 * Address ranges: 10050f6f-1005119f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int __fastcall FUN_10050f6f(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  
  FUN_1005f840((undefined4 *)(param_1 + 0x11c0));
  puVar1 = FUN_1004fd8c();
  FUN_1005a034((void *)(param_1 + 0x1350),puVar1);
  puVar1 = FUN_1004fd8c();
  FUN_1005a034((void *)(param_1 + 0x13b0),puVar1);
  puVar1 = FUN_1004fd8c();
  FUN_1005a034((void *)(param_1 + 0x1410),puVar1);
  puVar1 = FUN_1004fd8c();
  FUN_1005a034((void *)(param_1 + 0x1470),puVar1);
  puVar1 = FUN_1004fd8c();
  FUN_1005a034((void *)(param_1 + 0x14d0),puVar1);
  *(undefined4 *)(param_1 + 0x1548) = 0;
  *(undefined4 *)(param_1 + 0x154c) = 0;
  *(undefined4 *)(param_1 + 0x1550) = 0;
  *(undefined4 *)(param_1 + 0x1554) = 0;
  *(undefined4 *)(param_1 + 0x1558) = 0;
  *(undefined4 *)(param_1 + 0x155c) = 0;
  *(undefined4 *)(param_1 + 0x1560) = 0;
  *(undefined4 *)(param_1 + 0x1564) = 0;
  puVar1 = (undefined4 *)(param_1 + 0x1530);
  for (iVar3 = 6; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar1 = 0;
    puVar1 = puVar1 + 1;
  }
  puVar1 = FUN_1004fd8c();
  FUN_1005c107((undefined4 *)(param_1 + 0x1568),puVar1);
  *(undefined4 *)(param_1 + 0x1568) = &PTR_FUN_10066cd0;
  puVar1 = FUN_1004fd8c();
  FUN_1005c107((undefined4 *)(param_1 + 0x15c0),puVar1);
  *(undefined4 *)(param_1 + 0x15c0) = &PTR_FUN_10066c18;
  uVar2 = FUN_10060f0e(0x400);
  *(undefined4 *)(param_1 + 0x1630) = uVar2;
  *(undefined4 *)(param_1 + 0x1634) = 0x10;
  *(undefined4 *)(param_1 + 0x1638) = 0;
  *(undefined4 *)(param_1 + 0x163c) = 0;
  uVar2 = FUN_10060f0e(0x1580);
  *(undefined4 *)(param_1 + 0x1640) = uVar2;
  *(undefined4 *)(param_1 + 0x1644) = 0x10;
  *(undefined4 *)(param_1 + 0x1648) = 0;
  *(undefined4 *)(param_1 + 0x164c) = 0;
  uVar2 = FUN_10060f0e(0x1580);
  *(undefined4 *)(param_1 + 0x1650) = uVar2;
  *(undefined4 *)(param_1 + 0x1654) = 0x10;
  *(undefined4 *)(param_1 + 0x1658) = 0;
  *(undefined4 *)(param_1 + 0x165c) = 0;
  uVar2 = FUN_10060f0e(0x380);
  *(undefined4 *)(param_1 + 0x1668) = 0;
  *(undefined4 *)(param_1 + 0x166c) = 0;
  *(undefined4 *)(param_1 + 0x1660) = uVar2;
  *(undefined4 *)(param_1 + 0x1664) = 0x10;
  uVar2 = FUN_10060f0e(0x180);
  *(undefined4 *)(param_1 + 0x1670) = uVar2;
  *(undefined4 *)(param_1 + 0x1674) = 0x10;
  *(undefined4 *)(param_1 + 0x1678) = 0;
  *(undefined4 *)(param_1 + 0x167c) = 0;
  *(undefined4 *)(param_1 + 0x1680) = 0;
  *(undefined4 *)(param_1 + 0x1684) = 0;
  *(undefined4 *)(param_1 + 0x1688) = 0xffffffff;
  uVar2 = FUN_10060f0e(0x180);
  *(undefined4 *)(param_1 + 0x168c) = uVar2;
  *(undefined4 *)(param_1 + 0x1690) = 0x10;
  *(undefined4 *)(param_1 + 0x1694) = 0;
  *(undefined4 *)(param_1 + 0x1698) = 0;
  uVar2 = FUN_10060f0e(0x80);
  *(undefined4 *)(param_1 + 0x169c) = uVar2;
  *(undefined4 *)(param_1 + 0x16a0) = 4;
  *(undefined4 *)(param_1 + 0x16a4) = 0;
  *(undefined4 *)(param_1 + 0x16a8) = 0;
  *(undefined4 *)(param_1 + 0x16ac) = 0;
  *(undefined4 *)(param_1 + 0x16b0) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x16b4) = 0;
  *(undefined4 *)(param_1 + 0x16b8) = 0;
  *(undefined4 *)(param_1 + 0x16bc) = 0;
  *(undefined4 *)(param_1 + 0x16c0) = 0;
  uVar2 = FUN_10060f0e(0x400);
  *(undefined4 *)(param_1 + 0x16c4) = uVar2;
  *(undefined4 *)(param_1 + 0x16c8) = 0x10;
  *(undefined4 *)(param_1 + 0x16cc) = 0;
  *(undefined4 *)(param_1 + 0x16d0) = 0;
  *(undefined4 **)(param_1 + 0x16d4) = (undefined4 *)(param_1 + 0x16b4);
  FUN_10050ec8(param_1);
  return param_1;
}

