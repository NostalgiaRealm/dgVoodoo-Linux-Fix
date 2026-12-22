/*
 * FUN_18012f180 at 18012f180
 * undefined FUN_18012f180(void)
 * Address ranges: 18012f180-18012f26f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18012f180(undefined8 param_1,undefined8 param_2,int param_3,int param_4,uint param_5)

{
  uint uVar1;
  int *piVar2;
  longlong lVar3;
  uint uVar4;
  longlong lVar5;
  longlong lVar6;
  uint extraout_w1;
  int iVar7;
  undefined8 *puVar8;
  ulonglong uVar9;
  int iVar10;
  longlong *plVar11;
  
  uVar4 = FUN_18012dc18();
  if ((param_5 == 0) || ((uVar4 & 1) != 0)) {
    plVar11 = &DAT_180247a60 + (ulonglong)extraout_w1 * 0x4c;
    puVar8 = &DAT_180247a68;
  }
  else {
    plVar11 = &DAT_180247a50 + (ulonglong)extraout_w1 * 0x4c;
    puVar8 = &DAT_180247a58;
  }
  uVar9 = 0;
  if (*(uint *)(puVar8 + (ulonglong)extraout_w1 * 0x4c) != 0) {
    lVar5 = 0;
    do {
      piVar2 = (int *)(*plVar11 + uVar9 * 0x18);
      lVar3 = *plVar11 + uVar9 * 0x18;
      lVar6 = lVar5;
      if ((((*piVar2 == param_3) && (piVar2[1] == param_4)) &&
          ((param_5 == 0 ||
           (((uVar4 & 1) != 0 || ((uint)piVar2[4] <= param_5 || (uint)piVar2[4] <= param_5 + 1))))))
         && (lVar6 = lVar3, lVar5 != 0)) {
        iVar7 = param_5 - *(int *)(lVar5 + 0x10);
        if (iVar7 < 0) {
          iVar7 = *(int *)(lVar5 + 0x10) - param_5;
        }
        iVar10 = param_5 - piVar2[4];
        if (iVar10 < 0) {
          iVar10 = piVar2[4] - param_5;
        }
        lVar6 = lVar5;
        if (iVar10 < iVar7) {
          lVar6 = lVar3;
        }
      }
      uVar1 = (int)uVar9 + 1;
      uVar9 = (ulonglong)uVar1;
      lVar5 = lVar6;
    } while (uVar1 < *(uint *)(puVar8 + (ulonglong)extraout_w1 * 0x4c));
  }
  return;
}

