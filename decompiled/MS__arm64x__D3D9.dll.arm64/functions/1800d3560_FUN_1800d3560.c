/*
 * FUN_1800d3560 at 1800d3560
 * undefined FUN_1800d3560(void)
 * Address ranges: 1800d3560-1800d363b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_1800d3560(longlong param_1)

{
  byte bVar1;
  bool bVar2;
  byte bVar3;
  undefined8 uVar4;
  byte *pbVar5;
  int iVar6;
  uint uVar8;
  ulonglong uVar7;
  
  pbVar5 = *(byte **)(param_1 + 0x40);
  uVar7 = 0;
  iVar6 = 0;
  bVar2 = false;
  if (pbVar5 != (byte *)0x0) {
    uVar8 = 0;
    do {
      iVar6 = (int)uVar7;
      if (0xffe < uVar8 || bVar2) break;
      bVar1 = *pbVar5;
      uVar7 = (ulonglong)(char)bVar1;
      iVar6 = (int)(char)bVar1;
      *(byte *)(*(longlong *)(param_1 + 0x58) + (ulonglong)*(uint *)(param_1 + 0x60)) = bVar1;
      if ((((int)(char)bVar1 - 0x2cU & 0xff) < 0x32) &&
         ((0x280000002c001U >> ((ulonglong)((int)(char)bVar1 - 0x2cU) & 0x3f) & 1) != 0)) {
        bVar3 = 1;
      }
      else {
        bVar3 = 0;
      }
      if ((bVar1 < 0x21) && ((0x100002600U >> (uVar7 & 0x3f) & 1) != 0)) {
        bVar1 = 1;
      }
      else {
        bVar1 = 0;
      }
      bVar2 = (bool)(bVar1 | bVar3);
      if (!bVar2) {
        uVar4 = FUN_1800d2f10(param_1);
        *(undefined8 *)(param_1 + 0x40) = uVar4;
        *(int *)(param_1 + 0x60) = *(int *)(param_1 + 0x60) + 1;
      }
      pbVar5 = *(byte **)(param_1 + 0x40);
      uVar8 = uVar8 + 1;
    } while (pbVar5 != (byte *)0x0);
  }
  if (!bVar2) {
    iVar6 = 0;
  }
  return iVar6;
}

