/*
 * FUN_180069d10 at 180069d10
 * undefined FUN_180069d10(void)
 * Address ranges: 180069d10-180069e2f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

longlong FUN_180069d10(undefined8 param_1,ulonglong param_2,uint *param_3,longlong param_4,
                      undefined8 param_5)

{
  longlong lVar1;
  uint uVar2;
  bool bVar3;
  int iVar4;
  undefined8 uVar5;
  ulonglong uVar6;
  undefined1 uVar7;
  longlong lVar8;
  undefined4 uVar9;
  longlong extraout_x14;
  ulonglong extraout_x15;
  undefined1 uVar10;
  
  uVar2 = *param_3 >> 0x10 & 7;
  uVar10 = (undefined1)uVar2;
  uVar6 = (ulonglong)(*param_3 & 0x7ff);
  uVar5 = FUN_1800f1a98(0xe4,uVar2,param_5);
  uVar7 = (undefined1)uVar5;
  lVar1 = extraout_x14;
  if ((extraout_x15 & 0x2000) != 0) {
    lVar1 = extraout_x14 + 4;
  }
  uVar2 = (uint)extraout_x15 & 0x1800 | (uint)extraout_x15 >> 0x14 & 0x700;
  if (uVar2 < 0x100) {
    lVar8 = param_4 + (uVar6 & 0xffffffff) * 4;
    iVar4 = *(int *)(lVar8 + 0x218);
    if (iVar4 == 0) {
      iVar4 = FUN_1800eff78(param_4,4,1);
      *(int *)(lVar8 + 0x218) = iVar4;
    }
    *(int *)(param_4 + 0x3f0) = iVar4;
  }
  else {
    uVar2 = uVar2 >> 8;
    if (uVar2 == 1) {
      FUN_180069410(uVar5,param_4);
      goto LAB_180069df4;
    }
    if (uVar2 != 3) {
      uVar10 = 0;
      goto LAB_180069df4;
    }
    *(uint *)(param_4 + 0x3f0) = (int)uVar6 + 5U | 0x410100;
  }
  *(undefined1 *)(param_4 + 0x3f4) = uVar7;
  *(undefined8 *)(param_4 + 0x400) = 0xffffffffffffffff;
  *(undefined8 *)(param_4 + 0x408) = 0xffffffffffffffff;
LAB_180069df4:
  bVar3 = (param_2 & 0x10000000) == 0;
  if (bVar3) {
    uVar9 = 0xffffffff;
  }
  else {
    uVar9 = *(undefined4 *)(lVar1 + 8);
  }
  *(undefined4 *)(param_4 + 0x4f0) = uVar9;
  *(undefined1 *)(param_4 + 0x344) = uVar10;
  lVar8 = 4;
  if (!bVar3) {
    lVar8 = 8;
  }
  return lVar8 + lVar1;
}

