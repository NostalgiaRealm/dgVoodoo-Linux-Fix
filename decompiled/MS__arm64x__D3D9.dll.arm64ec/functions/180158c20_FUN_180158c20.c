/*
 * FUN_180158c20 at 180158c20
 * undefined FUN_180158c20(void)
 * Address ranges: 180158c20-180158e87
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180158c20(longlong param_1,uint *param_2)

{
  ulonglong *puVar1;
  longlong lVar2;
  uint uVar3;
  uint uVar4;
  undefined *puVar5;
  ulonglong uVar6;
  undefined8 *puVar7;
  longlong *plVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  uint uVar11;
  undefined8 *puVar12;
  ulonglong uVar13;
  ulonglong uVar14;
  code *extraout_x11;
  longlong lVar15;
  undefined8 uVar16;
  
  uVar9 = (ulonglong)*param_2;
  uVar10 = 0;
  uVar3 = *(uint *)(param_1 + 0xf7c8);
  if (uVar3 == 0) {
LAB_180158cbc:
    uVar10 = 0;
    if (uVar3 != 0) goto LAB_180158cc4;
  }
  else {
    uVar11 = uVar3;
    do {
      uVar4 = uVar11 + (int)uVar10 >> 1;
      uVar6 = (ulonglong)uVar4;
      uVar13 = *(ulonglong *)(*(longlong *)(param_1 + 0xf7c0) + uVar6 * 0x18);
      if (uVar13 <= uVar9) {
        if (uVar9 <= uVar13) break;
        uVar6 = (ulonglong)(uVar4 + 1);
        uVar10 = uVar6;
        uVar4 = uVar11;
      }
      uVar11 = uVar4;
    } while (uVar11 != (uint)uVar10);
    if ((((uint)uVar6 == uVar3) ||
        (puVar1 = (ulonglong *)(*(longlong *)(param_1 + 0xf7c0) + uVar6 * 0x18), *puVar1 != uVar9))
       || (puVar1 = puVar1 + 2, puVar1 == (ulonglong *)0x0)) goto LAB_180158cbc;
    uVar10 = *puVar1;
LAB_180158cc4:
    uVar6 = 0;
    uVar11 = uVar3;
    do {
      uVar4 = uVar11 + (int)uVar6 >> 1;
      uVar13 = (ulonglong)uVar4;
      uVar14 = *(ulonglong *)(*(longlong *)(param_1 + 0xf7c0) + uVar13 * 0x18);
      if (uVar14 <= uVar9) {
        if (uVar9 <= uVar14) break;
        uVar13 = (ulonglong)(uVar4 + 1);
        uVar6 = uVar13;
        uVar4 = uVar11;
      }
      uVar11 = uVar4;
    } while (uVar11 != (uint)uVar6);
    if (((uint)uVar13 != uVar3) &&
       (*(ulonglong *)(*(longlong *)(param_1 + 0xf7c0) + uVar13 * 0x18) == uVar9)) {
      uVar11 = (uint)uVar13 + 1;
      if (uVar11 < uVar3) {
        do {
          uVar9 = (ulonglong)uVar11;
          puVar7 = (undefined8 *)(*(longlong *)(param_1 + 0xf7c0) + (ulonglong)(uVar11 - 1) * 0x18);
          uVar11 = uVar11 + 1;
          puVar12 = (undefined8 *)(*(longlong *)(param_1 + 0xf7c0) + uVar9 * 0x18);
          uVar16 = *puVar12;
          puVar7[1] = puVar12[1];
          *puVar7 = uVar16;
          puVar7[2] = puVar12[2];
        } while (uVar11 < *(uint *)(param_1 + 0xf7c8));
      }
      *(int *)(param_1 + 0xf7c8) = *(int *)(param_1 + 0xf7c8) + -1;
    }
  }
  *(undefined4 *)(param_1 + 0x100f0) = 0;
  *(undefined8 *)(param_1 + 0x100f8) = 0;
  uVar3 = *param_2;
  lVar15 = *(longlong *)(param_1 + 0xf6e0);
  lVar2 = lVar15 + 0x12c0;
  FUN_18021af30(lVar2);
  if (*(char *)(lVar15 + 0x1500) != '\0') {
    puVar7 = (undefined8 *)FUN_18021af80(lVar2,0x18);
    if (puVar7 != (undefined8 *)0x0) {
      FUN_1801012e0(lVar15 + 0x1300);
      puVar7[1] = 0x18;
      puVar7[2] = param_1;
      puVar7[3] = uVar10;
      puVar12 = (undefined8 *)((longlong)puVar7 + 0x2bU & 0xfffffffffffffff8);
      *(uint *)(puVar7 + 4) = uVar3;
      DataMemoryBarrier(2,3);
      *puVar12 = 0;
      *puVar7 = &LAB_180158e90;
      *(undefined8 **)(lVar15 + (ulonglong)*(uint *)(lVar15 + 0x14fc) * 0x28 + 0x1390) = puVar12;
      if (*(char *)(lVar15 + 0x1501) != '\0') {
        FUN_18021b280(lVar2);
        thunk_FUN_18021cf54(*(undefined8 *)(lVar15 + 0x1380));
        return;
      }
      goto LAB_180158e68;
    }
    FUN_18021b280(lVar2);
    thunk_FUN_18021cea0(100);
    FUN_18021af30(lVar2);
  }
  puVar5 = __hybrid_os_arm64x_dispatch_icall;
  plVar8 = *(longlong **)(lVar15 + 0x14e0);
  *plVar8 = param_1;
  plVar8[1] = uVar10;
  *(uint *)(plVar8 + 2) = uVar3;
  (*(code *)puVar5)(0x18021e000);
  (*extraout_x11)();
LAB_180158e68:
  FUN_18021b280(lVar2);
  return;
}

