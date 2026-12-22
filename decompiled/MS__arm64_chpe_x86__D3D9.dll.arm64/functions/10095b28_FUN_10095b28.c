/*
 * FUN_10095b28 at 10095b28
 * undefined FUN_10095b28(void)
 * Address ranges: 10095b28-10095c73
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_10095b28(undefined8 param_1,ulonglong param_2,uint *param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  bool bVar4;
  undefined4 uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  undefined4 *puVar8;
  ulonglong uVar9;
  int iVar10;
  ulonglong extraout_x14;
  int extraout_w15;
  undefined1 uVar11;
  
  uVar2 = *param_3;
  uVar9 = (ulonglong)uVar2;
  uVar3 = uVar2 >> 0x10 & 7;
  uVar11 = (undefined1)uVar3;
  uVar7 = (ulonglong)(uVar2 & 0x7ff);
  uVar6 = FUN_10144028(0xe4,uVar3);
  iVar1 = extraout_w15 + 4;
  if ((uVar9 & 0x2000) == 0) {
    uVar5 = 0;
    iVar1 = extraout_w15;
  }
  else {
    uVar5 = *(undefined4 *)(extraout_w15 + 4);
  }
  uVar2 = (uint)uVar9 & 0x1800 | (uint)uVar9 >> 0x14 & 0x700;
  if (uVar2 < 0x100) {
    puVar8 = (undefined4 *)(param_4 + 0x3e0);
    uVar5 = FUN_10091a20(uVar6,param_4,uVar7 & 0xffffffff);
    *puVar8 = uVar5;
  }
  else {
    uVar2 = uVar2 >> 8;
    if (uVar2 == 1) {
      FUN_10095028(uVar6,param_4,extraout_x14 & 0xffffffff,uVar7 & 0xffffffff,uVar6 & 0xff,uVar5,
                   param_4 + 0x3e0);
      goto LAB_10095c28;
    }
    if (uVar2 != 3) {
      uVar11 = 0;
      goto LAB_10095c28;
    }
    *(uint *)(param_4 + 0x3e0) = (int)uVar7 + 5U | 0x410100;
  }
  *(char *)(param_4 + 0x3e4) = (char)uVar6;
  *(undefined8 *)(param_4 + 0x3f0) = 0xffffffffffffffff;
  *(undefined8 *)(param_4 + 0x3f8) = 0xffffffffffffffff;
LAB_10095c28:
  bVar4 = (param_2 & 0x10000000) == 0;
  if (bVar4) {
    uVar5 = 0xffffffff;
  }
  else {
    uVar5 = *(undefined4 *)(iVar1 + 8);
  }
  *(undefined4 *)(param_4 + 0x4e0) = uVar5;
  *(undefined1 *)(param_4 + 0x334) = uVar11;
  iVar10 = 4;
  if (!bVar4) {
    iVar10 = 8;
  }
  return iVar10 + iVar1;
}

