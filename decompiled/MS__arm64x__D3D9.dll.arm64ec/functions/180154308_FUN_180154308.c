/*
 * FUN_180154308 at 180154308
 * undefined FUN_180154308(void)
 * Address ranges: 180154308-18015440f;180154644-180154a4f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180154308(longlong param_1,undefined4 param_2,uint *param_3,longlong param_4,uint param_5,
                  int param_6,undefined1 param_7)

{
  ulonglong *puVar1;
  longlong lVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  bool bVar6;
  undefined *puVar7;
  undefined4 uVar8;
  undefined8 *puVar9;
  undefined8 uVar10;
  longlong lVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  uint uVar14;
  uint uVar15;
  longlong lVar16;
  uint uVar17;
  longlong lVar18;
  code *extraout_x11;
  code *extraout_x11_00;
  undefined8 *puVar19;
  longlong *plVar20;
  uint *puVar21;
  longlong local_88;
  longlong local_68;
  longlong local_60;
  undefined4 local_58;
  
  lVar16 = *(longlong *)(param_1 + 0xf6e0);
  FUN_18021af30(lVar16 + 0x12c0);
  if (*(char *)(lVar16 + 0x1500) == '\0') {
    bVar6 = false;
    puVar21 = param_3;
  }
  else {
    if (*param_3 != *(uint *)(param_1 + 0x100f0)) {
      *(uint *)(param_1 + 0x100f0) = *param_3;
      uVar15 = *(uint *)(param_1 + 0xf7c8);
      uVar14 = 0;
      if (uVar15 == 0) {
LAB_1801543f4:
        lVar16 = FUN_18021c090(0x254);
        if (lVar16 != 0) {
                    /* WARNING: Subroutine does not return */
          thunk_FUN_180101c48(lVar16,param_3,0x254);
        }
        uVar12 = 0;
      }
      else {
        uVar3 = *param_3;
        uVar17 = uVar15;
        do {
          uVar4 = uVar17 + uVar14 >> 1;
          uVar13 = (ulonglong)uVar4;
          uVar12 = *(ulonglong *)(*(longlong *)(param_1 + 0xf7c0) + uVar13 * 0x18);
          if (uVar12 <= uVar3) {
            if (uVar3 <= uVar12) break;
            uVar14 = uVar4 + 1;
            uVar13 = (ulonglong)uVar14;
            uVar4 = uVar17;
          }
          uVar17 = uVar4;
        } while (uVar17 != uVar14);
        if ((((uint)uVar13 == uVar15) ||
            (puVar1 = (ulonglong *)(*(longlong *)(param_1 + 0xf7c0) + uVar13 * 0x18),
            *puVar1 != (ulonglong)uVar3)) || (puVar1 == (ulonglong *)0xfffffffffffffff0))
        goto LAB_1801543f4;
        uVar12 = puVar1[2];
      }
      *(ulonglong *)(param_1 + 0x100f8) = uVar12;
    }
    bVar6 = true;
    puVar21 = *(uint **)(param_1 + 0x100f8);
  }
  uVar14 = param_3[3];
  iVar5 = uVar14 * param_6;
  if ((bVar6) && (iVar5 + 4U < 0x3f00)) {
    lVar16 = *(longlong *)(param_1 + 0xf6e0);
    lVar11 = lVar16 + 0x12c0;
    if (*(char *)(lVar16 + 0x1500) != '\0') {
      if (iVar5 == -4) {
        uVar15 = 0x20;
      }
      else {
        uVar15 = (iVar5 + 0xbU & 0xfffffff8) + 0x28;
      }
      puVar9 = (undefined8 *)FUN_18021af80(lVar11,(ulonglong)uVar15);
      if (puVar9 != (undefined8 *)0x0) {
        FUN_1801012e0(lVar16 + 0x1300);
        puVar9[1] = (ulonglong)uVar15;
        lVar2 = 2;
        if (iVar5 != -4) {
          lVar2 = 3;
        }
        plVar20 = puVar9 + lVar2;
        *plVar20 = param_1;
        *(undefined4 *)(plVar20 + 1) = param_2;
        *(uint **)((longlong)plVar20 + 0xc) = puVar21;
        *(uint *)((longlong)plVar20 + 0x14) = uVar14;
        *(int *)(plVar20 + 3) = param_6;
        *(undefined1 *)((longlong)plVar20 + 0x1c) = param_7;
        puVar19 = (undefined8 *)((lVar2 << 3 | 0x27U) + (longlong)puVar9 & 0xfffffffffffffff8);
        if (iVar5 != -4) {
          puVar9[2] = puVar19;
          FUN_180153d38(param_6,param_3[3],param_4,param_5,puVar19,param_3[3]);
          puVar19 = (undefined8 *)(((ulonglong)(iVar5 + 0xb) & 0xfffffff8) + (longlong)puVar19);
        }
        DataMemoryBarrier(2,3);
        *puVar19 = 0;
        *puVar9 = FUN_180154a58;
        *(undefined8 **)(lVar16 + (ulonglong)*(uint *)(lVar16 + 0x14fc) * 0x28 + 0x1390) = puVar19;
        if (*(char *)(lVar16 + 0x1501) != '\0') {
          FUN_18021b280(lVar11);
          uVar10 = *(undefined8 *)(lVar16 + 0x1380);
LAB_1801547c8:
          thunk_FUN_18021cf54(uVar10);
          return;
        }
        goto LAB_180154a34;
      }
      FUN_18021b280(lVar11);
      thunk_FUN_18021cea0(100);
      FUN_18021af30(lVar11);
    }
    plVar20 = *(longlong **)(lVar16 + 0x14e0);
    uVar12 = (ulonglong)(iVar5 != -4);
    uVar13 = uVar12 * 8;
    plVar20[uVar12] = param_1;
    *(undefined4 *)(plVar20 + uVar12 + 1) = param_2;
    *(uint **)((longlong)plVar20 + uVar13 + 0xc) = puVar21;
    *(uint *)((longlong)plVar20 + uVar13 + 0x14) = uVar14;
    *(int *)(plVar20 + uVar12 + 3) = param_6;
    *(undefined1 *)((longlong)plVar20 + uVar13 + 0x1c) = param_7;
    if (iVar5 != -4) {
      lVar16 = (uVar13 | 0x20) + (longlong)plVar20;
      *plVar20 = lVar16;
      FUN_180153d38(param_6,param_3[3],param_4,param_5,lVar16,param_3[3]);
    }
    (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
    (*extraout_x11)(plVar20);
  }
  else {
    lVar16 = 0;
    local_68 = 0;
    local_60 = 0;
    local_58 = 0;
    local_88 = param_4;
    if ((bVar6) &&
       (uVar12 = FUN_18020a498(*(longlong *)(param_1 + 0xf6e0) + 0x1830,iVar5,&local_68),
       lVar16 = local_68, (uVar12 & 1) != 0)) {
      FUN_180153d38(param_6,param_3[3],param_4,param_5,local_68,param_3[3]);
      param_5 = param_3[3];
      local_88 = lVar16;
    }
    uVar8 = local_58;
    lVar2 = local_60;
    lVar18 = *(longlong *)(param_1 + 0xf6e0);
    lVar11 = lVar18 + 0x12c0;
    if (*(char *)(lVar18 + 0x1500) != '\0') {
      puVar9 = (undefined8 *)FUN_18021af80(lVar11,0x40);
      if (puVar9 != (undefined8 *)0x0) {
        FUN_1801012e0(lVar18 + 0x1300);
        puVar9[1] = 0x40;
        puVar9[2] = param_1;
        *(undefined4 *)(puVar9 + 3) = param_2;
        *(uint **)((longlong)puVar9 + 0x1c) = puVar21;
        *(longlong *)((longlong)puVar9 + 0x24) = local_88;
        *(uint *)((longlong)puVar9 + 0x2c) = param_5;
        *(int *)(puVar9 + 6) = param_6;
        *(undefined1 *)((longlong)puVar9 + 0x34) = param_7;
        puVar9[7] = lVar16;
        puVar9[8] = lVar2;
        puVar19 = (undefined8 *)((longlong)puVar9 + 0x53U & 0xfffffffffffffff8);
        *(undefined4 *)(puVar9 + 9) = uVar8;
        DataMemoryBarrier(2,3);
        *puVar19 = 0;
        *puVar9 = FUN_180154ae0;
        *(undefined8 **)(lVar18 + (ulonglong)*(uint *)(lVar18 + 0x14fc) * 0x28 + 0x1390) = puVar19;
        if (*(char *)(lVar18 + 0x1501) != '\0') {
          FUN_18021b280(lVar11);
          uVar10 = *(undefined8 *)(lVar18 + 0x1380);
          goto LAB_1801547c8;
        }
        goto LAB_180154a34;
      }
      FUN_18021b280(lVar11);
      thunk_FUN_18021cea0(100);
      FUN_18021af30(lVar11);
    }
    plVar20 = *(longlong **)(lVar18 + 0x14e0);
    *plVar20 = param_1;
    *(undefined4 *)(plVar20 + 1) = param_2;
    *(uint **)((longlong)plVar20 + 0xc) = puVar21;
    *(longlong *)((longlong)plVar20 + 0x14) = local_88;
    *(uint *)((longlong)plVar20 + 0x1c) = param_5;
    *(int *)(plVar20 + 4) = param_6;
    *(undefined1 *)((longlong)plVar20 + 0x24) = param_7;
    puVar7 = __hybrid_os_arm64x_dispatch_icall;
    plVar20[5] = lVar16;
    plVar20[6] = lVar2;
    *(undefined4 *)(plVar20 + 7) = uVar8;
    (*(code *)puVar7)(0x18021e000);
    (*extraout_x11_00)();
  }
LAB_180154a34:
  FUN_18021b280(lVar11);
  return;
}

