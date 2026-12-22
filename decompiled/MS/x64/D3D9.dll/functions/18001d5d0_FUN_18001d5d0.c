/*
 * FUN_18001d5d0 at 18001d5d0
 * undefined __fastcall FUN_18001d5d0(longlong param_1, uint param_2, undefined8 * param_3)
 * Address ranges: 18001d5d0-18001d71c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18001d5d0(longlong param_1,uint param_2,undefined8 *param_3)

{
  ulonglong *puVar1;
  uint uVar2;
  longlong lVar3;
  longlong lVar4;
  ulonglong uVar5;
  uint uVar6;
  undefined1 uVar7;
  float *pfVar8;
  uint uVar9;
  longlong *plVar10;
  int iVar11;
  ulonglong uVar12;
  uint uVar13;
  uint uVar14;
  uint local_res10 [2];
  float local_88 [32];
  
  uVar12 = (ulonglong)param_2;
  local_res10[0] = param_2;
  if (*(char *)(param_1 + 0x40c) == '\0') {
    plVar10 = (longlong *)(param_1 + 0x318);
    FUN_18001db74(plVar10,local_res10,param_3);
    pfVar8 = FUN_18001eb08(plVar10,local_88,(longlong)param_3);
    FUN_18001da80((longlong *)(param_1 + 0x330),local_res10,(undefined8 *)pfVar8);
    uVar12 = 0;
    if (*(uint *)(param_1 + 0x360) == 0) {
      return;
    }
    while (iVar11 = (int)uVar12, *(uint *)(*(longlong *)(param_1 + 0x358) + uVar12 * 4) != param_2)
    {
      uVar12 = (ulonglong)(iVar11 + 1U);
      if (*(uint *)(param_1 + 0x360) <= iVar11 + 1U) {
        return;
      }
    }
    if (iVar11 == -1) {
      return;
    }
    if (7 < iVar11) {
      return;
    }
    (**(code **)(**(longlong **)(param_1 + 0x28) + 0xc0))
              (*(longlong **)(param_1 + 0x28),uVar12,param_3);
    return;
  }
  lVar3 = *(longlong *)(*(longlong *)(param_1 + 0x3f8) + (ulonglong)*(uint *)(param_1 + 0x408) * 8);
  uVar14 = 0;
  *(undefined1 *)((longlong)param_3 + 0x6d) = 1;
  uVar2 = *(uint *)(lVar3 + 0x4ac8);
  if (uVar2 != 0) {
    lVar4 = *(longlong *)(lVar3 + 0x4ac0);
    uVar13 = uVar2;
    do {
      uVar9 = uVar13 + uVar14 >> 1;
      uVar5 = *(ulonglong *)(lVar4 + (ulonglong)uVar9 * 0x80);
      uVar6 = uVar9;
      if (uVar5 <= uVar12) {
        if (uVar12 <= uVar5) break;
        uVar14 = uVar9 + 1;
        uVar6 = uVar13;
        uVar9 = uVar14;
      }
      uVar13 = uVar6;
    } while (uVar13 != uVar14);
    if (uVar9 != uVar2) {
      puVar1 = (ulonglong *)((ulonglong)uVar9 * 0x80 + lVar4);
      if ((*puVar1 == uVar12) && (((ulonglong)uVar9 * 0x80 | 0xc) + lVar4 != 0)) {
        uVar7 = (undefined1)puVar1[0xf];
        goto LAB_18001d67b;
      }
    }
  }
  uVar7 = 0;
LAB_18001d67b:
  *(undefined1 *)((longlong)param_3 + 0x6c) = uVar7;
  FUN_18001ddd0((longlong *)(lVar3 + 0x4ab8),local_res10,param_3);
  return;
}

