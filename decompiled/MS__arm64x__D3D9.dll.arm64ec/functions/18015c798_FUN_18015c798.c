/*
 * FUN_18015c798 at 18015c798
 * undefined FUN_18015c798(void)
 * Address ranges: 18015c798-18015c87f;18015c898-18015c9ef;18015cc10-18015cd0b;18015cd48-18015d01b;18015d268-18015d2eb;18015d2f4-18015d4a3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18015c798(longlong param_1,int param_2,uint *param_3,undefined8 param_4,longlong param_5,
                  undefined4 param_6,int param_7,int param_8,byte param_9,undefined1 param_10)

{
  ulonglong *puVar1;
  uint uVar2;
  char cVar3;
  uint uVar4;
  uint uVar5;
  undefined *puVar6;
  bool bVar7;
  int iVar8;
  longlong lVar9;
  longlong *plVar10;
  undefined8 *puVar11;
  undefined8 uVar12;
  ulonglong uVar13;
  uint uVar14;
  ulonglong uVar15;
  undefined8 *puVar16;
  uint uVar17;
  code *extraout_x11;
  code *extraout_x11_00;
  longlong lVar18;
  longlong lVar19;
  longlong lVar20;
  int local_c0;
  undefined4 local_a8;
  longlong local_a0;
  uint local_98;
  uint local_94;
  undefined8 *local_90;
  ulonglong local_88;
  longlong local_80;
  undefined8 local_78;
  uint local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined4 local_50;
  
  local_88 = param_1 + 0x8000;
  cVar3 = *(char *)(*(longlong *)(param_1 + 0xf6e8) + 0x1b);
  local_c0 = param_7;
  local_80 = param_5;
  local_78 = param_4;
  if (param_2 == 6) {
    if (cVar3 != '\0') goto LAB_18015c89c;
    uVar12 = 0;
  }
  else {
    if ((cVar3 == '\0') && (lVar19 = *(longlong *)(param_1 + 0x10060), *(int *)(lVar19 + 0x30) == 1)
       ) {
      uVar2 = *(uint *)(lVar19 + 0x2c);
      uVar14 = 1;
      if (*(char *)(lVar19 + 0x5c) != '\0') {
        uVar14 = 2;
      }
      uVar4 = param_8 << (ulonglong)uVar14;
      if (uVar4 <= uVar2) {
        uVar17 = *(int *)(lVar19 + 0x58) + uVar4;
        if (uVar2 < uVar17) {
          *(undefined4 *)(lVar19 + 0x58) = 0;
        }
        local_a0 = 0;
        iVar8 = FUN_180144e20(lVar19 + 8,uVar2 < uVar17,1,&local_a0);
        if (iVar8 == 0) {
                    /* WARNING: Subroutine does not return */
          thunk_FUN_180101c48(local_a0 + (ulonglong)*(uint *)(lVar19 + 0x58),
                              local_80 + (ulonglong)(uint)(param_7 << (ulonglong)uVar14),uVar4);
        }
      }
      local_c0 = -1;
    }
LAB_18015c89c:
    uVar12 = 1;
  }
  FUN_180159668(param_1,param_3,uVar12);
  local_98 = (uint)param_9;
  local_94 = (uint)param_9 * 2 + 2;
  local_70 = local_94 * param_8;
  if (((param_2 == 6) && (*(char *)(*(longlong *)(param_1 + 0xf6e8) + 0x1b) == '\0')) &&
     (lVar19 = *(longlong *)(param_1 + 0xf6e0), local_70 <= *(int *)(lVar19 + 0x14f0) - 0x400U)) {
    FUN_18021af30(lVar19 + 0x12c0);
    if (*(char *)(lVar19 + 0x1500) != '\0') {
      if (*param_3 != *(uint *)(param_1 + 0x100f0)) {
        uVar2 = *(uint *)(param_1 + 0xf7c8);
        *(uint *)(param_1 + 0x100f0) = *param_3;
        uVar14 = 0;
        if (uVar2 == 0) {
LAB_18015c9d4:
          local_a0 = FUN_18021c090(0x254);
          if (local_a0 != 0) {
                    /* WARNING: Subroutine does not return */
            thunk_FUN_180101c48(local_a0,param_3,0x254);
          }
          uVar13 = 0;
        }
        else {
          uVar4 = *param_3;
          uVar17 = uVar2;
          do {
            uVar5 = uVar17 + uVar14 >> 1;
            uVar15 = (ulonglong)uVar5;
            uVar13 = *(ulonglong *)(*(longlong *)(param_1 + 0xf7c0) + uVar15 * 0x18);
            if (uVar13 <= uVar4) {
              if (uVar4 <= uVar13) break;
              uVar14 = uVar5 + 1;
              uVar15 = (ulonglong)uVar14;
              uVar5 = uVar17;
            }
            uVar17 = uVar5;
          } while (uVar17 != uVar14);
          if ((((uint)uVar15 == uVar2) ||
              (puVar1 = (ulonglong *)(*(longlong *)(param_1 + 0xf7c0) + uVar15 * 0x18),
              *puVar1 != (ulonglong)uVar4)) || (puVar1 == (ulonglong *)0xfffffffffffffff0))
          goto LAB_18015c9d4;
          uVar13 = puVar1[2];
        }
        *(ulonglong *)(param_1 + 0x100f8) = uVar13;
      }
      local_a0 = *(longlong *)(param_1 + 0x100f8);
      bVar7 = *(int *)(param_1 + 0x10100) != 0;
      lVar18 = *(longlong *)(param_1 + 0xf6e0);
      lVar19 = lVar18 + 0x12c0;
      lVar20 = local_80 + (ulonglong)(local_94 * local_c0);
      if (*(char *)(lVar18 + 0x1500) != '\0') {
        local_88 = CONCAT44(local_88._4_4_,local_70);
        local_94 = local_70 + 7;
        local_90 = (undefined8 *)CONCAT44(local_90._4_4_,(local_94 & 0xfffffff8) + 0x38);
        lVar9 = FUN_18021af80(lVar19);
        if (lVar9 != 0) {
          FUN_1801012e0(lVar18 + 0x1300);
          *(ulonglong *)(lVar9 + 8) = (ulonglong)local_90 & 0xffffffff;
          *(longlong *)(lVar9 + 0x18) = param_1;
          *(undefined4 *)(lVar9 + 0x20) = 6;
          *(longlong *)(lVar9 + 0x24) = local_a0;
          *(undefined8 *)(lVar9 + 0x2c) = local_78;
          *(undefined4 *)(lVar9 + 0x34) = param_6;
          *(int *)(lVar9 + 0x38) = param_8;
          *(undefined1 *)(lVar9 + 0x3c) = (undefined1)local_98;
          *(undefined1 *)(lVar9 + 0x40) = param_10;
          uVar13 = lVar9 + 0x4fU & 0xfffffffffffffff8;
          *(bool *)(lVar9 + 0x44) = bVar7;
          *(ulonglong *)(lVar9 + 0x10) = uVar13;
                    /* WARNING: Subroutine does not return */
          thunk_FUN_180101c48(uVar13,lVar20,local_88 & 0xffffffff);
        }
        FUN_18021b280(lVar19);
        thunk_FUN_18021cea0(100);
        FUN_18021af30(lVar19);
      }
      plVar10 = *(longlong **)(lVar18 + 0x14e0);
      *plVar10 = lVar20;
      plVar10[1] = param_1;
      *(undefined4 *)(plVar10 + 2) = 6;
      *(longlong *)((longlong)plVar10 + 0x14) = local_a0;
      *(undefined8 *)((longlong)plVar10 + 0x1c) = local_78;
      *(undefined4 *)((longlong)plVar10 + 0x24) = param_6;
      *(int *)(plVar10 + 5) = param_8;
      *(undefined1 *)((longlong)plVar10 + 0x2c) = (undefined1)local_98;
      *(undefined1 *)(plVar10 + 6) = param_10;
      puVar6 = __hybrid_os_arm64x_dispatch_icall;
      *(bool *)((longlong)plVar10 + 0x34) = bVar7;
      (*(code *)puVar6)(0x18021e000);
      (*extraout_x11)();
      goto LAB_18015d488;
    }
    lVar20 = *(longlong *)(param_1 + 0xf6e0);
    bVar7 = *(int *)(param_1 + 0x10100) != 0;
    lVar19 = lVar20 + 0x12c0;
    if (*(char *)(lVar20 + 0x1500) != '\0') {
      puVar11 = (undefined8 *)FUN_18021af80(lVar19,0x40);
      if (puVar11 != (undefined8 *)0x0) {
        FUN_1801012e0(lVar20 + 0x1300);
        puVar11[1] = 0x40;
        puVar11[2] = param_1;
        *(undefined4 *)(puVar11 + 3) = 6;
        *(uint **)((longlong)puVar11 + 0x1c) = param_3;
        *(undefined8 *)((longlong)puVar11 + 0x24) = local_78;
        *(longlong *)((longlong)puVar11 + 0x2c) = local_80;
        *(undefined4 *)((longlong)puVar11 + 0x34) = param_6;
        *(int *)(puVar11 + 7) = local_c0;
        *(int *)((longlong)puVar11 + 0x3c) = param_8;
        *(byte *)(puVar11 + 8) = param_9;
        *(undefined1 *)((longlong)puVar11 + 0x44) = param_10;
        puVar16 = (undefined8 *)((longlong)puVar11 + 0x53U & 0xfffffffffffffff8);
        *(bool *)(puVar11 + 9) = bVar7;
        DataMemoryBarrier(2,3);
        *puVar16 = 0;
        *puVar11 = FUN_18015d4f8;
        *(undefined8 **)(lVar20 + (ulonglong)*(uint *)(lVar20 + 0x14fc) * 0x28 + 0x1390) = puVar16;
        if (*(char *)(lVar20 + 0x1501) != '\0') {
          FUN_18021b280(lVar19);
          uVar12 = *(undefined8 *)(lVar20 + 0x1380);
          goto LAB_18015cd50;
        }
        goto LAB_18015d488;
      }
      FUN_18021b280(lVar19);
      thunk_FUN_18021cea0(100);
      FUN_18021af30(lVar19);
    }
    plVar10 = *(longlong **)(lVar20 + 0x14e0);
    *plVar10 = param_1;
    *(undefined4 *)(plVar10 + 1) = 6;
    *(uint **)((longlong)plVar10 + 0xc) = param_3;
    *(undefined8 *)((longlong)plVar10 + 0x14) = local_78;
    *(longlong *)((longlong)plVar10 + 0x1c) = local_80;
    *(undefined4 *)((longlong)plVar10 + 0x24) = param_6;
    *(int *)(plVar10 + 5) = local_c0;
    *(int *)((longlong)plVar10 + 0x2c) = param_8;
    *(undefined1 *)(plVar10 + 6) = (undefined1)local_98;
    *(undefined1 *)((longlong)plVar10 + 0x34) = param_10;
    *(bool *)(plVar10 + 7) = bVar7;
  }
  else {
    uVar12 = 0;
    local_68 = 0;
    local_60 = 0;
    local_58 = 0;
    local_a8 = 0;
    local_50 = 0;
    local_a0 = local_80;
    lVar19 = *(longlong *)(param_1 + 0xf6e0);
    FUN_18021af30(lVar19 + 0x12c0);
    if (*(char *)(lVar19 + 0x1500) != '\0') {
      if (*param_3 != *(uint *)(param_1 + 0x100f0)) {
        *(uint *)(param_1 + 0x100f0) = *param_3;
        uVar2 = *(uint *)(param_1 + 0xf7c8);
        uVar14 = 0;
        if (uVar2 == 0) {
LAB_18015d000:
          local_90 = (undefined8 *)FUN_18021c090(0x254);
          if (local_90 != (undefined8 *)0x0) {
                    /* WARNING: Subroutine does not return */
            thunk_FUN_180101c48(local_90,param_3,0x254);
          }
          uVar13 = 0;
          local_90 = (undefined8 *)0x0;
        }
        else {
          uVar4 = *param_3;
          uVar17 = uVar2;
          do {
            uVar5 = uVar17 + uVar14 >> 1;
            uVar13 = (ulonglong)uVar5;
            uVar15 = *(ulonglong *)(*(longlong *)(param_1 + 0xf7c0) + uVar13 * 0x18);
            if (uVar15 <= uVar4) {
              if (uVar4 <= uVar15) break;
              uVar14 = uVar5 + 1;
              uVar13 = (ulonglong)uVar14;
              uVar5 = uVar17;
            }
            uVar17 = uVar5;
          } while (uVar17 != uVar14);
          if ((((uint)uVar13 == uVar2) ||
              (puVar1 = (ulonglong *)(*(longlong *)(param_1 + 0xf7c0) + uVar13 * 0x18),
              *puVar1 != (ulonglong)uVar4)) || (puVar1 == (ulonglong *)0xfffffffffffffff0))
          goto LAB_18015d000;
          uVar13 = puVar1[2];
        }
        *(ulonglong *)(param_1 + 0x100f8) = uVar13;
      }
      uVar14 = local_70;
      param_3 = *(uint **)(param_1 + 0x100f8);
      if ((param_3 != (uint *)0x0 && param_2 == 6) &&
         (*(char *)(*(longlong *)(param_1 + 0xf6e8) + 0x1b) == '\0')) {
        uVar13 = FUN_18020a498(*(longlong *)(param_1 + 0xf6e0) + 0x1830,local_70,&local_60);
        if ((uVar13 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
          thunk_FUN_180101c48(local_60,local_80 + (ulonglong)(local_94 * local_c0),uVar14);
        }
        local_a8 = local_50;
        local_68 = local_58;
        uVar12 = local_60;
      }
    }
    bVar7 = *(int *)(param_1 + 0x10100) != 0;
    lVar20 = *(longlong *)(param_1 + 0xf6e0);
    lVar19 = lVar20 + 0x12c0;
    if (*(char *)(lVar20 + 0x1500) != '\0') {
      local_90 = (undefined8 *)FUN_18021af80(lVar19,0x50);
      if (local_90 != (undefined8 *)0x0) {
        FUN_1801012e0(lVar20 + 0x1300);
        local_90[1] = 0x50;
        local_90[2] = param_1;
        *(int *)(local_90 + 3) = param_2;
        *(uint **)((longlong)local_90 + 0x1c) = param_3;
        *(undefined8 *)((longlong)local_90 + 0x24) = local_78;
        *(longlong *)((longlong)local_90 + 0x2c) = local_a0;
        *(undefined4 *)((longlong)local_90 + 0x34) = param_6;
        *(int *)(local_90 + 7) = local_c0;
        *(int *)((longlong)local_90 + 0x3c) = param_8;
        *(undefined1 *)(local_90 + 8) = (undefined1)local_98;
        *(undefined1 *)((longlong)local_90 + 0x44) = param_10;
        *(bool *)(local_90 + 9) = bVar7;
        *(undefined8 *)((longlong)local_90 + 0x4c) = uVar12;
        *(undefined8 *)((longlong)local_90 + 0x54) = local_68;
        *(undefined4 *)((longlong)local_90 + 0x5c) = local_a8;
        puVar11 = (undefined8 *)((longlong)local_90 + 0x67U & 0xfffffffffffffff8);
        DataMemoryBarrier(2,3);
        *puVar11 = 0;
        *local_90 = FUN_18015d550;
        *(undefined8 **)(lVar20 + (ulonglong)*(uint *)(lVar20 + 0x14fc) * 0x28 + 0x1390) = puVar11;
        if (*(char *)(lVar20 + 0x1501) != '\0') {
          FUN_18021b280(lVar19);
          uVar12 = *(undefined8 *)(lVar20 + 0x1380);
LAB_18015cd50:
          thunk_FUN_18021cf54(uVar12);
          return;
        }
        goto LAB_18015d488;
      }
      FUN_18021b280(lVar19);
      thunk_FUN_18021cea0(100);
      FUN_18021af30(lVar19);
    }
    plVar10 = *(longlong **)(lVar20 + 0x14e0);
    *plVar10 = param_1;
    *(int *)(plVar10 + 1) = param_2;
    *(uint **)((longlong)plVar10 + 0xc) = param_3;
    *(undefined8 *)((longlong)plVar10 + 0x14) = local_78;
    *(longlong *)((longlong)plVar10 + 0x1c) = local_a0;
    *(undefined4 *)((longlong)plVar10 + 0x24) = param_6;
    *(int *)(plVar10 + 5) = local_c0;
    *(int *)((longlong)plVar10 + 0x2c) = param_8;
    *(undefined1 *)(plVar10 + 6) = (undefined1)local_98;
    *(undefined1 *)((longlong)plVar10 + 0x34) = param_10;
    *(bool *)(plVar10 + 7) = bVar7;
    *(undefined8 *)((longlong)plVar10 + 0x3c) = uVar12;
    *(undefined8 *)((longlong)plVar10 + 0x44) = local_68;
    *(undefined4 *)((longlong)plVar10 + 0x4c) = local_a8;
  }
  (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
  (*extraout_x11_00)();
LAB_18015d488:
  FUN_18021b280(lVar19);
  return;
}

