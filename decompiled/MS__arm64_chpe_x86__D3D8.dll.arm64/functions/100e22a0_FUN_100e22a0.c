/*
 * FUN_100e22a0 at 100e22a0
 * undefined FUN_100e22a0(void)
 * Address ranges: 100e22a0-100e23a7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_100e22a0(int param_1)

{
  int *piVar1;
  int *piVar2;
  byte *pbVar3;
  byte bVar4;
  bool bVar5;
  byte bVar6;
  byte bVar7;
  int iVar8;
  int iVar9;
  uint uVar11;
  ulonglong uVar10;
  
  piVar1 = (int *)(param_1 + 0x24);
  pbVar3 = (byte *)*piVar1;
  uVar10 = 0;
  iVar9 = 0;
  bVar5 = false;
  if (pbVar3 != (byte *)0x0) {
    uVar11 = 0;
    piVar2 = (int *)(param_1 + 0x38);
    do {
      iVar9 = (int)uVar10;
      if (0xffe < uVar11 || bVar5) break;
      bVar4 = *pbVar3;
      uVar10 = (ulonglong)(char)bVar4;
      *(byte *)(*piVar2 + *(int *)(param_1 + 0x34)) = bVar4;
      if ((((int)(char)bVar4 - 0x2cU & 0xff) < 0x32) &&
         ((0x280000002c001U >> ((ulonglong)((int)(char)bVar4 - 0x2cU) & 0x3f) & 1) != 0)) {
        bVar6 = 1;
      }
      else {
        bVar6 = 0;
      }
      if ((bVar4 < 0x21) && ((0x100002600U >> (uVar10 & 0x3f) & 1) != 0)) {
        bVar7 = 1;
      }
      else {
        bVar7 = 0;
      }
      iVar9 = (int)(char)bVar4;
      bVar5 = (bool)(bVar7 | bVar6);
      if (!bVar5) {
        iVar8 = FUN_100e1998(param_1);
        *piVar1 = iVar8;
        *piVar2 = *piVar2 + 1;
      }
      pbVar3 = (byte *)*piVar1;
      uVar11 = uVar11 + 1;
    } while (pbVar3 != (byte *)0x0);
  }
  if (!bVar5) {
    iVar9 = 0;
  }
  return iVar9;
}

