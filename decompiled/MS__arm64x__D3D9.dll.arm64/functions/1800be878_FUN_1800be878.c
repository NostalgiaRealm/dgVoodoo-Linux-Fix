/*
 * FUN_1800be878 at 1800be878
 * undefined FUN_1800be878(void)
 * Address ranges: 1800be878-1800beb77
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800be878(longlong param_1,ulonglong *param_2)

{
  ulonglong *puVar1;
  int iVar2;
  undefined1 auVar3 [16];
  bool bVar4;
  uint uVar5;
  longlong *plVar6;
  undefined8 *puVar7;
  uint uVar8;
  ulonglong uVar9;
  undefined8 *puVar10;
  uint uVar11;
  uint uVar12;
  longlong lVar13;
  uint uVar14;
  ulonglong uVar15;
  ulonglong uVar16;
  ulonglong uVar17;
  longlong *local_50 [2];
  
  uVar12 = *(uint *)(param_1 + 0x10);
  uVar11 = 0;
  if (uVar12 == 0) {
LAB_1800be910:
    plVar6 = (longlong *)FUN_1800ffaf8(0x10);
    if (plVar6 == (longlong *)0x0) {
      plVar6 = (longlong *)0x0;
    }
    else {
      *plVar6 = 0;
      plVar6[1] = 0;
      uVar11 = *(uint *)(param_1 + 0x10);
      uVar17 = param_2[0x46];
      uVar15 = 0;
      uVar9 = 0;
      local_50[0] = plVar6;
      if (uVar11 != 0) {
        uVar12 = uVar11;
        do {
          uVar14 = uVar12 + (int)uVar15 >> 1;
          uVar9 = (ulonglong)uVar14;
          uVar16 = *(ulonglong *)(*(longlong *)(param_1 + 8) + uVar9 * 0x18);
          if (uVar16 <= uVar17) {
            if (uVar17 <= uVar16) break;
            uVar9 = (ulonglong)(uVar14 + 1);
            uVar15 = uVar9;
            uVar14 = uVar12;
          }
          uVar12 = uVar14;
        } while (uVar12 != (uint)uVar15);
        if (((uint)uVar9 != uVar11) &&
           (puVar1 = (ulonglong *)(*(longlong *)(param_1 + 8) + uVar9 * 0x18), *puVar1 == uVar17)) {
          puVar1[2] = (ulonglong)plVar6;
          goto LAB_1800be9b8;
        }
      }
      FUN_1800bed08(param_1,uVar9,uVar17,param_2 + 0x46,local_50);
      plVar6 = local_50[0];
    }
  }
  else {
    uVar15 = param_2[0x46];
    uVar14 = uVar12;
    do {
      uVar8 = uVar14 + uVar11 >> 1;
      uVar9 = (ulonglong)uVar8;
      uVar17 = *(ulonglong *)(*(longlong *)(param_1 + 8) + uVar9 * 0x18);
      if (uVar17 <= uVar15) {
        if (uVar15 <= uVar17) break;
        uVar11 = uVar8 + 1;
        uVar9 = (ulonglong)uVar11;
        uVar8 = uVar14;
      }
      uVar14 = uVar8;
    } while (uVar14 != uVar11);
    if ((((uint)uVar9 == uVar12) ||
        (puVar1 = (ulonglong *)(*(longlong *)(param_1 + 8) + uVar9 * 0x18), *puVar1 != uVar15)) ||
       (puVar1 = puVar1 + 2, puVar1 == (ulonglong *)0x0)) goto LAB_1800be910;
    plVar6 = (longlong *)*puVar1;
  }
LAB_1800be9b8:
  if (plVar6 != (longlong *)0x0) {
    iVar2 = *(int *)((longlong)plVar6 + 0xc);
    if ((int)plVar6[1] == iVar2) {
      uVar11 = iVar2 << 1;
      if (iVar2 == 0) {
        uVar11 = 0x10;
      }
      uVar15 = CONCAT44(0,uVar11);
      lVar13 = uVar15 * 0x238;
      auVar3._8_8_ = 0;
      auVar3._0_8_ = uVar15;
      if (SUB168(auVar3 * ZEXT816(0x238),8) != 0) {
        lVar13 = -1;
      }
      puVar7 = (undefined8 *)thunk_FUN_1800ffaf8(lVar13);
      if (puVar7 != (undefined8 *)0x0) {
        puVar10 = puVar7;
        if (uVar11 != 0) {
          do {
            *puVar10 = 0;
            puVar10[1] = 0;
            puVar10[2] = 0;
            uVar15 = uVar15 - 1;
            *(undefined4 *)((longlong)puVar10 + 0x224) = 0;
            puVar10[0x45] = 0;
            puVar10[0x46] = 0;
            puVar10 = puVar10 + 0x47;
          } while (uVar15 != 0);
        }
        thunk_FUN_1800013f0(puVar7,*plVar6,(ulonglong)*(uint *)((longlong)plVar6 + 0xc) * 0x238);
        thunk_FUN_1800ffb38(*plVar6);
        *plVar6 = (longlong)puVar7;
        *(uint *)((longlong)plVar6 + 0xc) = uVar11;
        goto LAB_1800bea48;
      }
      bVar4 = true;
    }
    else {
LAB_1800bea48:
      thunk_FUN_1800013f0(*plVar6 + (ulonglong)*(uint *)(plVar6 + 1) * 0x238,param_2,0x238);
      *(int *)(plVar6 + 1) = (int)plVar6[1] + 1;
      bVar4 = false;
    }
    (**(code **)(*(longlong *)param_2[1] + 8))((longlong *)param_2[1],0);
    if (!bVar4) goto LAB_1800beab4;
  }
  puVar7 = (undefined8 *)param_2[1];
  if (puVar7 != (undefined8 *)0x0) {
    (**(code **)*puVar7)(puVar7,1);
  }
  thunk_FUN_1800ffb38(param_2[0x45]);
  FUN_1800ffb38(param_2[2],0x1270);
LAB_1800beab4:
  uVar12 = *(uint *)(param_1 + 0x30);
  uVar11 = 0;
  if (uVar12 != 0) {
    uVar15 = *param_2;
    uVar14 = uVar12;
    do {
      uVar8 = uVar14 + uVar11 >> 1;
      uVar9 = *(ulonglong *)(*(longlong *)(param_1 + 0x28) + (ulonglong)uVar8 * 0x248);
      uVar5 = uVar8;
      if (uVar9 <= uVar15) {
        if (uVar15 <= uVar9) break;
        uVar11 = uVar8 + 1;
        uVar8 = uVar11;
        uVar5 = uVar14;
      }
      uVar14 = uVar5;
    } while (uVar14 != uVar11);
    if ((uVar8 != uVar12) &&
       (*(ulonglong *)(*(longlong *)(param_1 + 0x28) + (ulonglong)uVar8 * 0x248) == uVar15)) {
      uVar8 = uVar8 + 1;
      if (uVar8 < uVar12) {
        do {
          thunk_FUN_1800013f0(*(longlong *)(param_1 + 0x28) + (ulonglong)(uVar8 - 1) * 0x248,
                              *(longlong *)(param_1 + 0x28) + (ulonglong)uVar8 * 0x248,0x248);
          uVar8 = uVar8 + 1;
        } while (uVar8 < *(uint *)(param_1 + 0x30));
      }
      *(int *)(param_1 + 0x30) = *(int *)(param_1 + 0x30) + -1;
    }
  }
  return;
}

