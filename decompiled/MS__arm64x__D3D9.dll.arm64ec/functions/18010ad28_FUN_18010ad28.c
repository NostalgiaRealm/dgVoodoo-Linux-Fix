/*
 * FUN_18010ad28 at 18010ad28
 * undefined FUN_18010ad28(void)
 * Address ranges: 18010ad28-18010af97
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_18010ad28(longlong param_1,ulonglong param_2,uint param_3,longlong param_4)

{
  undefined1 *puVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  bool bVar5;
  bool bVar6;
  int iVar7;
  ulonglong uVar8;
  longlong lVar9;
  uint uVar10;
  uint uVar11;
  ulonglong uVar12;
  undefined4 uVar13;
  ulonglong *puVar14;
  uint local_60 [2];
  ulonglong local_58;
  longlong local_50;
  
  local_50 = param_1 + 0x4000;
  local_60[0] = param_3;
  if (((*(uint *)(param_1 + 0xe78) >> 2 & 1) == 0) && (*(int *)(DAT_1802516c0 + 0x30) == 0)) {
    bVar5 = false;
    *(undefined4 *)(DAT_1802516c0 + 0x2c) = 1;
  }
  else {
    bVar5 = true;
    iVar7 = thunk_FUN_18021cdc4(DAT_1802516c0);
    if (iVar7 == 0) {
      FUN_180105a30();
    }
  }
  uVar2 = *(uint *)(param_1 + 0xf30);
  uVar10 = 0;
  if (uVar2 == 0) {
LAB_18010ae10:
    local_58 = FUN_18021c090(0x408);
    uVar2 = *(uint *)(param_1 + 0xf30);
    uVar10 = 0;
    uVar8 = 0;
    if (uVar2 != 0) {
      uVar11 = uVar2;
      do {
        uVar4 = uVar11 + uVar10 >> 1;
        uVar8 = (ulonglong)uVar4;
        uVar12 = *(ulonglong *)(*(longlong *)(param_1 + 0xf28) + uVar8 * 0x18);
        if (uVar12 <= param_3) {
          if (param_3 <= uVar12) break;
          uVar10 = uVar4 + 1;
          uVar8 = (ulonglong)uVar10;
          uVar4 = uVar11;
        }
        uVar11 = uVar4;
      } while (uVar11 != uVar10);
    }
    if (((uint)uVar8 == uVar2) ||
       (puVar14 = (ulonglong *)(*(longlong *)(param_1 + 0xf28) + uVar8 * 0x18),
       *puVar14 != (ulonglong)param_3)) {
      FUN_18010b748(param_1 + 0xf20,uVar8,param_3,local_60,&local_58);
    }
    else {
      puVar14[2] = local_58;
    }
    puVar14 = (ulonglong *)(*(longlong *)(param_1 + 0xf28) + uVar8 * 0x18);
    FUN_18021cd00(puVar14[2],0,0x408);
  }
  else {
    uVar11 = uVar2;
    do {
      uVar4 = uVar11 + uVar10 >> 1;
      uVar8 = (ulonglong)uVar4;
      uVar12 = *(ulonglong *)(*(longlong *)(param_1 + 0xf28) + uVar8 * 0x18);
      if (uVar12 <= param_3) {
        if (param_3 <= uVar12) break;
        uVar10 = uVar4 + 1;
        uVar8 = (ulonglong)uVar10;
        uVar4 = uVar11;
      }
      uVar11 = uVar4;
    } while (uVar11 != uVar10);
    if ((((uint)uVar8 == uVar2) ||
        (puVar14 = (ulonglong *)(*(longlong *)(param_1 + 0xf28) + uVar8 * 0x18),
        *puVar14 != (ulonglong)param_3)) || (puVar14 == (ulonglong *)0xfffffffffffffff0))
    goto LAB_18010ae10;
  }
  uVar13 = 0x8007000e;
  uVar8 = 0;
  if ((param_2 & 1) == 0) {
    do {
      if (*(char *)(param_4 + 3 + uVar8 * 4) != -1) goto LAB_18010af60;
      uVar10 = (int)uVar8 + 1;
      uVar8 = (ulonglong)uVar10;
    } while (uVar10 < 0x100);
    if (uVar10 != 0x100) goto LAB_18010af60;
  }
  uVar8 = puVar14[2];
  bVar6 = false;
  lVar9 = 0;
  do {
    puVar1 = (undefined1 *)(param_4 + lVar9 * 4);
    iVar7 = CONCAT31(CONCAT21(CONCAT11(puVar1[3],*puVar1),puVar1[1]),puVar1[2]);
    iVar3 = *(int *)(uVar8 + lVar9 * 4);
    *(int *)(uVar8 + lVar9 * 4) = iVar7;
    lVar9 = lVar9 + 1;
    bVar6 = (bool)(iVar7 != iVar3 | bVar6);
  } while (lVar9 != 0x100);
  if (bVar6) {
    *(longlong *)(uVar8 + 0x400) = *(longlong *)(uVar8 + 0x400) + 1;
    *(undefined4 *)(local_50 + 0x27f8) = 0xffff;
    *(undefined4 *)(local_50 + 0x2804) = 0x1f;
  }
  uVar13 = 0;
LAB_18010af60:
  if (bVar5) {
    thunk_FUN_18021cdec(DAT_1802516c0);
  }
  else {
    *(undefined4 *)(DAT_1802516c0 + 0x2c) = 0;
  }
  return uVar13;
}

