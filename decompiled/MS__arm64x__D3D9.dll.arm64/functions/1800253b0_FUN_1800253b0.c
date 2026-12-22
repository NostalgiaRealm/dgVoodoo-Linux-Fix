/*
 * FUN_1800253b0 at 1800253b0
 * undefined FUN_1800253b0(void)
 * Address ranges: 1800253b0-18002549f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800253b0(undefined8 param_1,undefined8 param_2,int param_3,int param_4,uint param_5)

{
  uint uVar1;
  int *piVar2;
  longlong lVar3;
  uint uVar4;
  longlong lVar5;
  longlong lVar6;
  uint extraout_w1;
  undefined8 *puVar7;
  ulonglong uVar8;
  int iVar9;
  longlong *plVar10;
  int iVar11;
  
  uVar4 = FUN_180024360();
  if ((param_5 == 0) || ((uVar4 & 1) != 0)) {
    plVar10 = &DAT_18024cb70 + (ulonglong)extraout_w1 * 0x4c;
    puVar7 = &DAT_18024cb78;
  }
  else {
    plVar10 = &DAT_18024cb60 + (ulonglong)extraout_w1 * 0x4c;
    puVar7 = &DAT_18024cb68;
  }
  uVar8 = 0;
  if (*(uint *)(puVar7 + (ulonglong)extraout_w1 * 0x4c) != 0) {
    lVar5 = 0;
    do {
      piVar2 = (int *)(*plVar10 + uVar8 * 0x18);
      lVar3 = *plVar10 + uVar8 * 0x18;
      lVar6 = lVar5;
      if ((((*piVar2 == param_3) && (piVar2[1] == param_4)) &&
          ((param_5 == 0 ||
           (((uVar4 & 1) != 0 || ((uint)piVar2[4] <= param_5 || (uint)piVar2[4] <= param_5 + 1))))))
         && (lVar6 = lVar3, lVar5 != 0)) {
        iVar11 = param_5 - *(int *)(lVar5 + 0x10);
        if (iVar11 < 0) {
          iVar11 = *(int *)(lVar5 + 0x10) - param_5;
        }
        iVar9 = param_5 - piVar2[4];
        if (iVar9 < 0) {
          iVar9 = piVar2[4] - param_5;
        }
        lVar6 = lVar5;
        if (iVar9 < iVar11) {
          lVar6 = lVar3;
        }
      }
      uVar1 = (int)uVar8 + 1;
      uVar8 = (ulonglong)uVar1;
      lVar5 = lVar6;
    } while (uVar1 < *(uint *)(puVar7 + (ulonglong)extraout_w1 * 0x4c));
  }
  return;
}

