/*
 * FUN_180141ef8 at 180141ef8
 * undefined FUN_180141ef8(void)
 * Address ranges: 180141ef8-180141fe3;180141fec-18014239f;1801423a4-1801423fb;180142410-18014244b;180142450-18014248b;180142494-18014282f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Removing unreachable block (ram,0x000180141ff8) */
/* WARNING: Removing unreachable block (ram,0x0001801420f8) */
/* WARNING: Removing unreachable block (ram,0x000180142128) */
/* WARNING: Removing unreachable block (ram,0x000180142178) */
/* WARNING: Removing unreachable block (ram,0x000180142170) */
/* WARNING: Removing unreachable block (ram,0x00018014217c) */
/* WARNING: Removing unreachable block (ram,0x000180142198) */
/* WARNING: Removing unreachable block (ram,0x0001801421a4) */
/* WARNING: Removing unreachable block (ram,0x0001801421f0) */
/* WARNING: Removing unreachable block (ram,0x000180142210) */
/* WARNING: Removing unreachable block (ram,0x000180142230) */
/* WARNING: Removing unreachable block (ram,0x000180142234) */
/* WARNING: Removing unreachable block (ram,0x0001801422ec) */
/* WARNING: Removing unreachable block (ram,0x000180142338) */
/* WARNING: Removing unreachable block (ram,0x00018014233c) */
/* WARNING: Removing unreachable block (ram,0x000180142350) */
/* WARNING: Removing unreachable block (ram,0x000180142358) */
/* WARNING: Removing unreachable block (ram,0x00018014235c) */
/* WARNING: Removing unreachable block (ram,0x000180142364) */
/* WARNING: Removing unreachable block (ram,0x00018014236c) */
/* WARNING: Removing unreachable block (ram,0x00018014237c) */
/* WARNING: Removing unreachable block (ram,0x000180142390) */
/* WARNING: Removing unreachable block (ram,0x0001801423a4) */
/* WARNING: Removing unreachable block (ram,0x0001801423b0) */
/* WARNING: Removing unreachable block (ram,0x0001801423bc) */
/* WARNING: Removing unreachable block (ram,0x0001801423d4) */
/* WARNING: Removing unreachable block (ram,0x0001801423e0) */
/* WARNING: Removing unreachable block (ram,0x000180142410) */
/* WARNING: Removing unreachable block (ram,0x000180142424) */
/* WARNING: Removing unreachable block (ram,0x000180142430) */
/* WARNING: Removing unreachable block (ram,0x000180142458) */
/* WARNING: Removing unreachable block (ram,0x000180142434) */
/* WARNING: Removing unreachable block (ram,0x000180142494) */
/* WARNING: Removing unreachable block (ram,0x000180142250) */

bool FUN_180141ef8(ulonglong *param_1,uint *param_2,longlong param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  int iVar4;
  undefined8 *puVar5;
  uint *puVar6;
  undefined1 *puVar7;
  ulonglong uVar8;
  undefined1 *puVar9;
  ulonglong uVar10;
  uint uVar11;
  ulonglong *puVar12;
  uint uVar13;
  ulonglong *puVar14;
  code *extraout_x11;
  code *extraout_x11_00;
  longlong extraout_x11_01;
  code *extraout_x11_02;
  longlong extraout_x11_03;
  code *extraout_x11_04;
  longlong extraout_x12;
  longlong extraout_x12_00;
  longlong extraout_x15;
  longlong extraout_x15_00;
  uint uVar15;
  ulonglong *puVar16;
  longlong lVar17;
  undefined1 auVar18 [12];
  uint local_bb8 [2];
  ulonglong *local_bb0;
  ulonglong *local_ba8;
  uint *local_ba0;
  ulonglong *local_b98;
  code *local_b90;
  undefined4 local_b88;
  ulonglong local_b80;
  ulonglong uStack_b78;
  undefined8 local_b20 [92];
  undefined8 local_840;
  uint local_838 [4];
  undefined1 local_828 [4];
  undefined1 local_824 [2020];
  
  local_b88 = param_4;
  thunk_FUN_18021cdd8(param_1 + 0x17);
  uVar15 = (uint)param_1[0x14];
  uVar11 = 0;
  local_b90 = (code *)__hybrid_os_arm64x_dispatch_icall;
  if (uVar15 == 0) {
LAB_180141fa8:
    puVar12 = (ulonglong *)0x0;
LAB_180141fac:
    FUN_18021cd00(local_b20,0,0x2e0);
    puVar5 = (undefined8 *)FUN_18021c090(0x270);
    if (puVar5 != (undefined8 *)0x0) {
      *puVar5 = 0;
      puVar5[1] = 0;
      puVar5[2] = 0;
                    /* WARNING: Subroutine does not return */
      thunk_FUN_180101c48(puVar5 + 3,param_2,0x254);
    }
    local_b20[0] = 0;
    if (puVar12 == (ulonglong *)0x0) goto LAB_180142804;
  }
  else {
    uVar1 = *param_2;
    uVar13 = uVar15;
    do {
      uVar2 = uVar13 + uVar11 >> 1;
      uVar10 = (ulonglong)uVar2;
      uVar8 = *(ulonglong *)(param_1[0x13] + uVar10 * 0x2f0);
      if (uVar8 <= uVar1) {
        if (uVar1 <= uVar8) break;
        uVar11 = uVar2 + 1;
        uVar10 = (ulonglong)uVar11;
        uVar2 = uVar13;
      }
      uVar13 = uVar2;
    } while (uVar13 != uVar11);
    if (((uint)uVar10 == uVar15) ||
       (puVar12 = (ulonglong *)(param_1[0x13] + uVar10 * 0x2f0), *puVar12 != (ulonglong)uVar1))
    goto LAB_180141fa8;
    puVar12 = puVar12 + 2;
    if (puVar12 == (ulonglong *)0x0) goto LAB_180141fac;
  }
  local_ba0 = param_2;
  local_b98 = puVar12 + 0x53;
  local_bb0 = param_1;
  local_ba8 = puVar12 + 5;
  uVar11 = 0xffffffff;
  uVar8 = 0;
  do {
    uVar10 = puVar12[uVar8 * 10 + 3];
    uVar15 = (uint)uVar8;
    if ((uVar10 == 0) ||
       (local_bb8[0] = (uint)puVar12[0x53],
       (*(byte *)((longlong)local_bb8 + (longlong)((int)uVar15 >> 3)) >> (ulonglong)(uVar15 & 7) & 1
       ) == 0)) {
      if (uVar11 == 0xffffffff) {
        uVar11 = uVar15;
      }
    }
    else {
      iVar4 = FUN_18021ccb0(param_3,local_ba8 + uVar8 * 10,0x40);
      if (iVar4 == 0) {
        local_bb0[0x10] = uVar10;
        local_bb0[0x11] = puVar12[uVar8 * 10 + 4];
        param_1 = local_bb0;
        goto LAB_1801427d8;
      }
    }
    puVar3 = local_ba0;
    param_1 = local_bb0;
    uVar15 = uVar15 + 1;
    uVar8 = (ulonglong)uVar15;
  } while (uVar15 < 8);
  if (uVar15 == 8) {
    if (uVar11 == 0xffffffff) {
      uVar11 = 0;
    }
    puVar16 = puVar12 + (longlong)(int)uVar11 * 10;
    uVar8 = puVar16[3];
    local_bb8[0] = uVar11;
    if (uVar8 != 0) {
      uVar10 = local_bb0[-5];
      lVar17 = uVar10 + (ulonglong)(uint)local_bb0[-4] * 0x18c0;
      local_bb0 = puVar16;
      thunk_FUN_18021cdd8(uVar10 + 0x620);
      if (uVar8 == *(ulonglong *)(lVar17 + 0xba0)) {
        *(undefined8 *)(lVar17 + 0xba0) = 0;
      }
      (*local_b90)();
      (*extraout_x11)(uVar8);
      thunk_FUN_18021cdec(uVar10 + 0x620);
      uVar10 = param_1[-5];
      uVar8 = local_bb0[4];
      lVar17 = uVar10 + (ulonglong)(uint)param_1[-4] * 0x18c0;
      thunk_FUN_18021cdd8(uVar10 + 0x620);
      if (uVar8 == *(ulonglong *)(lVar17 + 0xba0)) {
        *(undefined8 *)(lVar17 + 0xba0) = 0;
      }
      (*local_b90)();
      (*extraout_x11_00)(uVar8);
      thunk_FUN_18021cdec(uVar10 + 0x620);
      puVar16 = local_bb0;
    }
    local_bb0 = puVar16;
    uVar8 = 0;
    puVar16 = (ulonglong *)(param_1[-5] + (ulonglong)(uint)param_1[-4] * 0x18c0);
    puVar6 = (uint *)puVar16[0xd6];
    if (puVar3[2] != 0) {
      puVar9 = local_828;
      puVar7 = local_824;
      local_ba8 = puVar16;
      local_ba0 = (uint *)puVar16[0xd6];
      local_b80 = (ulonglong)(uint)puVar12[2];
      uStack_b78 = puVar12[1];
      do {
        lVar17 = uVar8 << 5;
        puVar6 = puVar3 + (ulonglong)*(byte *)((longlong)puVar3 + uVar8 + 0x214) * 2;
        uVar15 = (uint)*(byte *)((longlong)puVar6 + 0x19);
        auVar18 = FUN_18018fe78(*(byte *)((longlong)puVar6 + 0x19));
        uVar11 = puVar6[5];
        *(uint *)((longlong)local_838 + lVar17) = uVar15 & 0xf;
        uVar15 = puVar6[6];
        *(longlong *)((longlong)&local_840 + lVar17) = auVar18._0_8_;
        *(int *)(extraout_x12 + lVar17) = (int)(char)uVar11;
        *(undefined4 *)(extraout_x15 + lVar17) =
             *(undefined4 *)(&DAT_180225190 + (ulonglong)(byte)uVar15 * 4);
        *(uint *)(extraout_x11_01 + lVar17) = (uint)*(byte *)((longlong)puVar6 + 0x17) << 2;
        if (param_3 == 0) {
          iVar4 = 0;
        }
        else {
          iVar4 = *(int *)(param_3 + (ulonglong)(uint)(int)(char)uVar11 * 4);
        }
        uVar11 = (int)uVar8 + 1;
        uVar8 = (ulonglong)uVar11;
        *(uint *)(puVar9 + lVar17) = (uint)(iVar4 != 0);
        *(int *)(puVar7 + lVar17) = iVar4;
        puVar6 = local_ba0;
        puVar16 = local_ba8;
      } while (uVar11 < auVar18._8_4_);
    }
    (*local_b90)();
    (*extraout_x11_02)(puVar6,&local_840);
    uVar10 = 0;
    param_1[0x10] = 0;
    local_bb0[3] = 0;
    uVar8 = puVar16[0xd6];
    if (puVar3[0x97] != 0) {
      puVar9 = local_828;
      puVar7 = local_824;
      local_ba8 = (ulonglong *)puVar12[1];
      local_b80 = (ulonglong)(uint)puVar12[2];
      uStack_b78 = puVar16[0xd6];
      do {
        lVar17 = uVar10 << 5;
        puVar6 = puVar3 + (ulonglong)*(byte *)((longlong)puVar3 + uVar10 + 0x468) * 2;
        uVar15 = (uint)*(byte *)((longlong)puVar6 + 0x26d);
        auVar18 = FUN_18018fe78(*(byte *)((longlong)puVar6 + 0x26d));
        uVar11 = puVar6[0x9a];
        *(uint *)((longlong)local_838 + lVar17) = uVar15 & 0xf;
        uVar15 = puVar6[0x9b];
        *(longlong *)((longlong)&local_840 + lVar17) = auVar18._0_8_;
        *(int *)(extraout_x12_00 + lVar17) = (int)(char)uVar11;
        *(undefined4 *)(extraout_x15_00 + lVar17) =
             *(undefined4 *)(&DAT_180225190 + (ulonglong)(byte)uVar15 * 4);
        *(uint *)(extraout_x11_03 + lVar17) = (uint)*(byte *)((longlong)puVar6 + 0x26b) << 2;
        if (param_3 == 0) {
          iVar4 = 0;
        }
        else {
          iVar4 = *(int *)(param_3 + (ulonglong)(uint)(int)(char)uVar11 * 4);
        }
        uVar11 = (int)uVar10 + 1;
        uVar10 = (ulonglong)uVar11;
        *(uint *)(puVar9 + lVar17) = (uint)(iVar4 != 0);
        *(int *)(puVar7 + lVar17) = iVar4;
        uVar8 = uStack_b78;
      } while (uVar11 < auVar18._8_4_);
    }
    (*local_b90)();
    (*extraout_x11_04)(uVar8,&local_840);
    param_1[0x11] = 0;
    local_bb0[4] = 0;
    *(byte *)((longlong)local_b98 + (longlong)((int)local_bb8[0] >> 3)) =
         *(byte *)((longlong)local_b98 + (longlong)((int)local_bb8[0] >> 3)) |
         (byte)(1 << (ulonglong)(local_bb8[0] & 7));
  }
LAB_1801427d8:
  param_1[-3] = *puVar12;
  *(undefined4 *)(param_1 + 7) = local_b88;
  iVar4 = 8;
  puVar16 = (ulonglong *)((longlong)param_1 + 0x3c);
  puVar14 = puVar12 + 0x54;
  do {
    iVar4 = iVar4 + -1;
    *puVar16 = *puVar14;
    puVar16 = puVar16 + 1;
    puVar14 = puVar14 + 1;
  } while (iVar4 != 0);
LAB_180142804:
  thunk_FUN_18021cdec(param_1 + 0x17);
  return puVar12 != (ulonglong *)0x0;
}

