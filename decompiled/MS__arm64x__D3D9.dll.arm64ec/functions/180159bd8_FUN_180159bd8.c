/*
 * FUN_180159bd8 at 180159bd8
 * undefined FUN_180159bd8(void)
 * Address ranges: 180159bd8-180159cdb;180159f10-18015a30f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180159bd8(longlong param_1,undefined4 param_2,uint *param_3,undefined8 param_4,
                  undefined8 param_5,uint param_6,int param_7)

{
  ulonglong *puVar1;
  longlong lVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  bool bVar6;
  undefined *puVar7;
  undefined8 uVar8;
  undefined4 uVar9;
  undefined8 *puVar10;
  undefined8 uVar11;
  longlong *plVar12;
  ulonglong uVar13;
  ulonglong uVar14;
  uint uVar15;
  uint uVar16;
  longlong lVar17;
  uint uVar18;
  code *extraout_x11;
  code *extraout_x11_00;
  undefined8 *puVar19;
  longlong lVar20;
  longlong *plVar21;
  uint *puVar22;
  undefined8 local_90;
  undefined8 local_68;
  undefined8 local_60;
  undefined4 local_58;
  
  lVar17 = *(longlong *)(param_1 + 0xf6e0);
  FUN_18021af30(lVar17 + 0x12c0);
  if (*(char *)(lVar17 + 0x1500) == '\0') {
    bVar6 = false;
    puVar22 = param_3;
  }
  else {
    if (*param_3 != *(uint *)(param_1 + 0x100f0)) {
      *(uint *)(param_1 + 0x100f0) = *param_3;
      uVar16 = *(uint *)(param_1 + 0xf7c8);
      uVar15 = 0;
      if (uVar16 == 0) {
LAB_180159cc0:
        lVar17 = FUN_18021c090(0x254);
        if (lVar17 != 0) {
                    /* WARNING: Subroutine does not return */
          thunk_FUN_180101c48(lVar17,param_3,0x254);
        }
        uVar13 = 0;
      }
      else {
        uVar3 = *param_3;
        uVar18 = uVar16;
        do {
          uVar4 = uVar18 + uVar15 >> 1;
          uVar14 = (ulonglong)uVar4;
          uVar13 = *(ulonglong *)(*(longlong *)(param_1 + 0xf7c0) + uVar14 * 0x18);
          if (uVar13 <= uVar3) {
            if (uVar3 <= uVar13) break;
            uVar15 = uVar4 + 1;
            uVar14 = (ulonglong)uVar15;
            uVar4 = uVar18;
          }
          uVar18 = uVar4;
        } while (uVar18 != uVar15);
        if ((((uint)uVar14 == uVar16) ||
            (puVar1 = (ulonglong *)(*(longlong *)(param_1 + 0xf7c0) + uVar14 * 0x18),
            *puVar1 != (ulonglong)uVar3)) || (puVar1 == (ulonglong *)0xfffffffffffffff0))
        goto LAB_180159cc0;
        uVar13 = puVar1[2];
      }
      *(ulonglong *)(param_1 + 0x100f8) = uVar13;
    }
    bVar6 = true;
    puVar22 = *(uint **)(param_1 + 0x100f8);
  }
  uVar15 = param_3[3];
  iVar5 = uVar15 * param_7;
  if ((bVar6) && (iVar5 + 4U < 0x3f00)) {
    lVar20 = *(longlong *)(param_1 + 0xf6e0);
    lVar17 = lVar20 + 0x12c0;
    if (*(char *)(lVar20 + 0x1500) != '\0') {
      if (iVar5 == -4) {
        uVar16 = 0x28;
      }
      else {
        uVar16 = (iVar5 + 0xbU & 0xfffffff8) + 0x30;
      }
      puVar10 = (undefined8 *)FUN_18021af80(lVar17,(ulonglong)uVar16);
      if (puVar10 != (undefined8 *)0x0) {
        FUN_1801012e0(lVar20 + 0x1300);
        puVar10[1] = (ulonglong)uVar16;
        lVar2 = 2;
        if (iVar5 != -4) {
          lVar2 = 3;
        }
        plVar12 = puVar10 + lVar2;
        *plVar12 = param_1;
        *(undefined4 *)(plVar12 + 1) = param_2;
        *(uint **)((longlong)plVar12 + 0xc) = puVar22;
        *(undefined8 *)((longlong)plVar12 + 0x14) = param_4;
        *(uint *)((longlong)plVar12 + 0x1c) = uVar15;
        *(int *)(plVar12 + 4) = param_7;
        puVar19 = (undefined8 *)((longlong)plVar12 + 0x2bU & 0xfffffffffffffff8);
        if (iVar5 != -4) {
          puVar10[2] = puVar19;
          FUN_180153d38(param_7,param_3[3],param_5,param_6,puVar19,param_3[3]);
          puVar19 = (undefined8 *)(((ulonglong)(iVar5 + 0xb) & 0xfffffff8) + (longlong)puVar19);
        }
        DataMemoryBarrier(2,3);
        *puVar19 = 0;
        *puVar10 = &LAB_18015a318;
        *(undefined8 **)(lVar20 + (ulonglong)*(uint *)(lVar20 + 0x14fc) * 0x28 + 0x1390) = puVar19;
        if (*(char *)(lVar20 + 0x1501) != '\0') {
          FUN_18021b280(lVar17);
          uVar11 = *(undefined8 *)(lVar20 + 0x1380);
LAB_18015a08c:
          thunk_FUN_18021cf54(uVar11);
          return;
        }
        goto LAB_18015a2f4;
      }
      FUN_18021b280(lVar17);
      thunk_FUN_18021cea0(100);
      FUN_18021af30(lVar17);
    }
    plVar21 = *(longlong **)(lVar20 + 0x14e0);
    plVar12 = plVar21 + (iVar5 != -4);
    *plVar12 = param_1;
    *(undefined4 *)(plVar12 + 1) = param_2;
    *(uint **)((longlong)plVar12 + 0xc) = puVar22;
    *(undefined8 *)((longlong)plVar12 + 0x14) = param_4;
    *(uint *)((longlong)plVar12 + 0x1c) = uVar15;
    *(int *)(plVar12 + 4) = param_7;
    if (iVar5 != -4) {
      lVar20 = ((ulonglong)(iVar5 != -4) << 3 | 0x24) + (longlong)plVar21;
      *plVar21 = lVar20;
      FUN_180153d38(param_7,param_3[3],param_5,param_6,lVar20,param_3[3]);
    }
    (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
    (*extraout_x11)(plVar21);
  }
  else {
    uVar11 = 0;
    local_68 = 0;
    local_60 = 0;
    local_58 = 0;
    local_90 = param_5;
    if ((bVar6) &&
       (uVar13 = FUN_18020a498(*(longlong *)(param_1 + 0xf6e0) + 0x1830,iVar5,&local_68),
       uVar11 = local_68, (uVar13 & 1) != 0)) {
      FUN_180153d38(param_7,param_3[3],param_5,param_6,local_68,param_3[3]);
      param_6 = param_3[3];
      local_90 = uVar11;
    }
    uVar9 = local_58;
    uVar8 = local_60;
    lVar20 = *(longlong *)(param_1 + 0xf6e0);
    lVar17 = lVar20 + 0x12c0;
    if (*(char *)(lVar20 + 0x1500) != '\0') {
      puVar10 = (undefined8 *)FUN_18021af80(lVar17,0x40);
      if (puVar10 != (undefined8 *)0x0) {
        FUN_1801012e0(lVar20 + 0x1300);
        puVar10[1] = 0x40;
        puVar10[2] = param_1;
        *(undefined4 *)(puVar10 + 3) = param_2;
        *(uint **)((longlong)puVar10 + 0x1c) = puVar22;
        *(undefined8 *)((longlong)puVar10 + 0x24) = param_4;
        *(undefined8 *)((longlong)puVar10 + 0x2c) = local_90;
        *(uint *)((longlong)puVar10 + 0x34) = param_6;
        *(int *)(puVar10 + 7) = param_7;
        *(undefined8 *)((longlong)puVar10 + 0x3c) = uVar11;
        *(undefined8 *)((longlong)puVar10 + 0x44) = uVar8;
        puVar19 = (undefined8 *)((longlong)puVar10 + 0x57U & 0xfffffffffffffff8);
        *(undefined4 *)((longlong)puVar10 + 0x4c) = uVar9;
        DataMemoryBarrier(2,3);
        *puVar19 = 0;
        *puVar10 = FUN_18015a338;
        *(undefined8 **)(lVar20 + (ulonglong)*(uint *)(lVar20 + 0x14fc) * 0x28 + 0x1390) = puVar19;
        if (*(char *)(lVar20 + 0x1501) != '\0') {
          FUN_18021b280(lVar17);
          uVar11 = *(undefined8 *)(lVar20 + 0x1380);
          goto LAB_18015a08c;
        }
        goto LAB_18015a2f4;
      }
      FUN_18021b280(lVar17);
      thunk_FUN_18021cea0(100);
      FUN_18021af30(lVar17);
    }
    plVar12 = *(longlong **)(lVar20 + 0x14e0);
    *plVar12 = param_1;
    *(undefined4 *)(plVar12 + 1) = param_2;
    *(uint **)((longlong)plVar12 + 0xc) = puVar22;
    *(undefined8 *)((longlong)plVar12 + 0x14) = param_4;
    *(undefined8 *)((longlong)plVar12 + 0x1c) = local_90;
    *(uint *)((longlong)plVar12 + 0x24) = param_6;
    *(int *)(plVar12 + 5) = param_7;
    *(undefined8 *)((longlong)plVar12 + 0x2c) = uVar11;
    *(undefined8 *)((longlong)plVar12 + 0x34) = uVar8;
    puVar7 = __hybrid_os_arm64x_dispatch_icall;
    *(undefined4 *)((longlong)plVar12 + 0x3c) = uVar9;
    (*(code *)puVar7)(0x18021e000);
    (*extraout_x11_00)();
  }
LAB_18015a2f4:
  FUN_18021b280(lVar17);
  return;
}

