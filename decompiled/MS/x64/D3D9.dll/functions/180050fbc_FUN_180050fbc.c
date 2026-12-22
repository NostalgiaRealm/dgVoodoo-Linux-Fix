/*
 * FUN_180050fbc at 180050fbc
 * undefined __fastcall FUN_180050fbc(longlong param_1, uint * param_2)
 * Address ranges: 180050fbc-1800511bb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180050fbc(longlong param_1,uint *param_2)

{
  int *piVar1;
  longlong *plVar2;
  ulonglong uVar3;
  longlong lVar4;
  undefined8 uVar5;
  uint uVar6;
  undefined8 *puVar7;
  uint uVar8;
  undefined8 *puVar10;
  uint uVar11;
  uint uVar12;
  longlong lVar14;
  ulonglong uVar9;
  ulonglong uVar13;
  
  uVar6 = *(uint *)(param_1 + 0xf7c8);
  uVar12 = 0;
  uVar13 = (ulonglong)*param_2;
  if (uVar6 == 0) {
LAB_180051031:
    lVar14 = 0;
    if (uVar6 != 0) goto LAB_18005103d;
  }
  else {
    lVar14 = *(longlong *)(param_1 + 0xf7c0);
    uVar11 = uVar6;
    do {
      uVar8 = uVar11 + uVar12 >> 1;
      uVar9 = (ulonglong)uVar8;
      uVar3 = *(ulonglong *)(lVar14 + uVar9 * 0x18);
      if (uVar3 <= uVar13) {
        if (uVar13 <= uVar3) break;
        uVar12 = uVar8 + 1;
        uVar9 = (ulonglong)uVar12;
        uVar8 = uVar11;
      }
      uVar11 = uVar8;
    } while (uVar11 != uVar12);
    if ((((uint)uVar9 == uVar6) || (*(ulonglong *)(lVar14 + uVar9 * 0x18) != uVar13)) ||
       (plVar2 = (longlong *)(lVar14 + 0x10 + uVar9 * 0x18), plVar2 == (longlong *)0x0))
    goto LAB_180051031;
    lVar14 = *plVar2;
LAB_18005103d:
    uVar11 = 0;
    uVar12 = uVar6;
    do {
      uVar8 = uVar12 + uVar11 >> 1;
      uVar9 = (ulonglong)uVar8;
      uVar3 = *(ulonglong *)(*(longlong *)(param_1 + 0xf7c0) + uVar9 * 0x18);
      if (uVar3 <= uVar13) {
        if (uVar13 <= uVar3) break;
        uVar11 = uVar8 + 1;
        uVar9 = (ulonglong)uVar11;
        uVar8 = uVar12;
      }
      uVar12 = uVar8;
    } while (uVar12 != uVar11);
    if (((uint)uVar9 != uVar6) &&
       (*(ulonglong *)(*(longlong *)(param_1 + 0xf7c0) + uVar9 * 0x18) == uVar13)) {
      uVar12 = (uint)uVar9 + 1;
      if (uVar12 < uVar6) {
        do {
          uVar13 = (ulonglong)uVar12;
          lVar4 = *(longlong *)(param_1 + 0xf7c0);
          uVar6 = uVar12 - 1;
          uVar12 = uVar12 + 1;
          puVar7 = (undefined8 *)(lVar4 + uVar13 * 0x18);
          uVar5 = puVar7[1];
          puVar10 = (undefined8 *)(lVar4 + (ulonglong)uVar6 * 0x18);
          *puVar10 = *puVar7;
          puVar10[1] = uVar5;
          *(undefined8 *)(lVar4 + 0x10 + (ulonglong)uVar6 * 0x18) =
               *(undefined8 *)(lVar4 + 0x10 + uVar13 * 0x18);
        } while (uVar12 < *(uint *)(param_1 + 0xf7c8));
      }
      *(int *)(param_1 + 0xf7c8) = *(int *)(param_1 + 0xf7c8) + -1;
    }
  }
  lVar4 = *(longlong *)(param_1 + 0xf6e0);
  *(undefined4 *)(param_1 + 0x100f0) = 0;
  *(undefined8 *)(param_1 + 0x100f8) = 0;
  uVar6 = *param_2;
  piVar1 = (int *)(lVar4 + 0x12c0);
  FUN_1800f8b10(piVar1);
  if (*(char *)(lVar4 + 0x1500) != '\0') {
    puVar7 = (undefined8 *)FUN_1800f8b30((longlong)piVar1,0x18);
    if (puVar7 != (undefined8 *)0x0) {
      LOCK();
      *(int *)(lVar4 + 0x1300) = *(int *)(lVar4 + 0x1300) + 1;
      UNLOCK();
      puVar7[1] = 0x18;
      puVar7[2] = param_1;
      puVar10 = (undefined8 *)((longlong)puVar7 + 0x2bU & 0xfffffffffffffff8);
      puVar7[3] = lVar14;
      *(uint *)(puVar7 + 4) = uVar6;
      *puVar10 = 0;
      *puVar7 = FUN_1800511bc;
      *(undefined8 **)(lVar4 + 0x1390 + (ulonglong)*(uint *)(lVar4 + 0x14fc) * 0x28) = puVar10;
      if (*(char *)(lVar4 + 0x1501) != '\0') {
        FUN_1800f8c60(piVar1);
        SetEvent(*(HANDLE *)(lVar4 + 0x1380));
        return;
      }
      goto LAB_1800511a7;
    }
    FUN_1800f8c60(piVar1);
    Sleep(100);
    FUN_1800f8b10(piVar1);
  }
  plVar2 = *(longlong **)(lVar4 + 0x14e0);
  *plVar2 = param_1;
  plVar2[1] = lVar14;
  *(uint *)(plVar2 + 2) = uVar6;
  FUN_1800511bc(plVar2);
LAB_1800511a7:
  FUN_1800f8c60(piVar1);
  return;
}

