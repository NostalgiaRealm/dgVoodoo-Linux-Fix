/*
 * FUN_180162318 at 180162318
 * undefined FUN_180162318(void)
 * Address ranges: 180162318-18016247f;180162488-180162633;180162638-18016268f;1801626a4-1801626df;1801626e4-18016271f;180162728-180162aff
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Removing unreachable block (ram,0x000180162494) */
/* WARNING: Removing unreachable block (ram,0x0001801624a0) */
/* WARNING: Removing unreachable block (ram,0x0001801624cc) */
/* WARNING: Removing unreachable block (ram,0x00018016251c) */
/* WARNING: Removing unreachable block (ram,0x000180162514) */
/* WARNING: Removing unreachable block (ram,0x000180162520) */
/* WARNING: Removing unreachable block (ram,0x00018016253c) */
/* WARNING: Removing unreachable block (ram,0x000180162544) */
/* WARNING: Removing unreachable block (ram,0x00018016256c) */
/* WARNING: Removing unreachable block (ram,0x000180162584) */
/* WARNING: Removing unreachable block (ram,0x0001801625cc) */
/* WARNING: Removing unreachable block (ram,0x0001801625d0) */
/* WARNING: Removing unreachable block (ram,0x0001801625e4) */
/* WARNING: Removing unreachable block (ram,0x0001801625ec) */
/* WARNING: Removing unreachable block (ram,0x0001801625f0) */
/* WARNING: Removing unreachable block (ram,0x0001801625f8) */
/* WARNING: Removing unreachable block (ram,0x000180162600) */
/* WARNING: Removing unreachable block (ram,0x000180162610) */
/* WARNING: Removing unreachable block (ram,0x000180162624) */
/* WARNING: Removing unreachable block (ram,0x000180162638) */
/* WARNING: Removing unreachable block (ram,0x000180162644) */
/* WARNING: Removing unreachable block (ram,0x000180162650) */
/* WARNING: Removing unreachable block (ram,0x000180162668) */
/* WARNING: Removing unreachable block (ram,0x000180162674) */
/* WARNING: Removing unreachable block (ram,0x0001801626a4) */
/* WARNING: Removing unreachable block (ram,0x0001801626b8) */
/* WARNING: Removing unreachable block (ram,0x0001801626c4) */
/* WARNING: Removing unreachable block (ram,0x0001801626ec) */
/* WARNING: Removing unreachable block (ram,0x0001801626c8) */
/* WARNING: Removing unreachable block (ram,0x000180162728) */
/* WARNING: Removing unreachable block (ram,0x00018016273c) */
/* WARNING: Removing unreachable block (ram,0x000180162740) */

bool FUN_180162318(uint *param_1,uint *param_2,longlong param_3,undefined4 param_4)

{
  uint uVar1;
  byte bVar2;
  byte bVar3;
  uint uVar4;
  uint *puVar5;
  int iVar6;
  undefined8 *puVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  undefined1 *puVar10;
  undefined1 *puVar11;
  ulonglong uVar12;
  undefined1 *puVar13;
  ulonglong uVar14;
  uint uVar15;
  undefined8 *puVar16;
  uint uVar17;
  longlong extraout_x11;
  longlong extraout_x11_00;
  code *extraout_x11_01;
  longlong lVar18;
  longlong extraout_x12;
  longlong extraout_x12_00;
  uint *puVar19;
  uint *extraout_x15;
  uint *puVar20;
  uint *extraout_x15_00;
  undefined8 *puVar21;
  uint uVar22;
  uint *puVar23;
  longlong lVar24;
  undefined1 auVar25 [12];
  uint local_ba0 [2];
  uint *local_b98;
  undefined8 *local_b90;
  undefined4 local_b88;
  uint *local_b80;
  undefined8 *local_b78;
  undefined8 local_b70;
  longlong lStack_b68;
  undefined8 local_b60;
  undefined4 local_b58;
  undefined4 local_b54;
  undefined4 uStack_b50;
  undefined4 uStack_b4c;
  undefined4 uStack_b48;
  undefined4 uStack_b44;
  undefined4 uStack_b40;
  undefined4 uStack_b3c;
  undefined4 uStack_b38;
  undefined4 local_b34;
  undefined4 uStack_b30;
  undefined4 uStack_b2c;
  undefined4 uStack_b28;
  undefined4 uStack_b24;
  undefined4 uStack_b20;
  undefined4 uStack_b1c;
  undefined4 uStack_b18;
  undefined4 uStack_b14;
  undefined8 local_b10 [90];
  undefined1 auStack_840 [12];
  undefined1 local_834 [4];
  undefined1 local_830 [4];
  undefined1 local_82c [4];
  undefined1 local_828 [4];
  undefined1 local_824 [2020];
  
  local_b88 = param_4;
  thunk_FUN_18021cdd8(param_1 + 0x32);
  uVar22 = param_1[0x2c];
  uVar15 = 0;
  if (uVar22 == 0) {
LAB_180162444:
    puVar21 = (undefined8 *)0x0;
LAB_180162448:
    FUN_18021cd00(local_b10,0,0x2d0);
    puVar7 = (undefined8 *)FUN_18021c090(0x270);
    if (puVar7 != (undefined8 *)0x0) {
      *puVar7 = 0;
      puVar7[1] = 0;
      puVar7[2] = 0;
                    /* WARNING: Subroutine does not return */
      thunk_FUN_180101c48(puVar7 + 3,param_2,0x254);
    }
    local_b10[0] = 0;
  }
  else {
    uVar1 = *param_2;
    lVar18 = *(longlong *)(param_1 + 0x2a);
    uVar17 = uVar22;
    do {
      uVar4 = uVar17 + uVar15 >> 1;
      uVar14 = (ulonglong)uVar4;
      uVar12 = *(ulonglong *)(lVar18 + uVar14 * 0x2e0);
      if (uVar12 <= uVar1) {
        if (uVar1 <= uVar12) break;
        uVar15 = uVar4 + 1;
        uVar14 = (ulonglong)uVar15;
        uVar4 = uVar17;
      }
      uVar17 = uVar4;
    } while (uVar17 != uVar15);
    if (((uint)uVar14 == uVar22) || (*(ulonglong *)(uVar14 * 0x2e0 + lVar18) != (ulonglong)uVar1))
    goto LAB_180162444;
    puVar21 = (undefined8 *)((uVar14 * 0x2e0 | 0x10) + lVar18);
    if (puVar21 == (undefined8 *)0x0) goto LAB_180162448;
  }
  if (puVar21 == (undefined8 *)0x0) goto LAB_180162ad4;
  local_b98 = param_1;
  local_b90 = puVar21;
  local_b80 = param_2;
  local_b78 = puVar21 + 3;
  uVar15 = 0xffffffff;
  uVar12 = 0;
  puVar23 = (uint *)(puVar21 + 0x51);
  do {
    lVar18 = puVar21[uVar12 * 10 + 1];
    uVar22 = (uint)uVar12;
    if ((lVar18 == 0) ||
       (local_ba0[0] = *puVar23,
       (*(byte *)((longlong)local_ba0 + (longlong)((int)uVar22 >> 3)) >> (ulonglong)(uVar22 & 7) & 1
       ) == 0)) {
      if (uVar15 == 0xffffffff) {
        uVar15 = uVar22;
      }
    }
    else {
      iVar6 = FUN_18021ccb0(param_3,local_b78 + uVar12 * 10,0x40);
      if (iVar6 == 0) {
        local_b60 = local_b90[uVar12 * 10 + 2];
        puVar21 = local_b90;
        param_1 = local_b98;
        lStack_b68 = lVar18;
        goto LAB_18016296c;
      }
    }
    puVar5 = local_b80;
    param_1 = local_b98;
    uVar22 = uVar22 + 1;
    uVar12 = (ulonglong)uVar22;
  } while (uVar22 < 8);
  puVar21 = local_b90;
  if (uVar22 == 8) {
    if (uVar15 == 0xffffffff) {
      uVar15 = 0;
    }
    uVar12 = 0;
    local_ba0[0] = uVar15;
    if (local_b80[2] != 0) {
      puVar19 = local_b80 + 0x85;
      puVar13 = local_834;
      puVar11 = local_830;
      puVar10 = local_82c;
      puVar9 = local_828;
      puVar8 = local_824;
      local_b98 = puVar23;
      do {
        bVar3 = *(byte *)((longlong)puVar19 + uVar12);
        lVar18 = uVar12 * 0x20;
        bVar2 = *(byte *)((longlong)puVar5 + (ulonglong)bVar3 * 8 + 0x19);
        auVar25 = FUN_18018fe78(bVar2);
        uVar15 = puVar5[(ulonglong)bVar3 * 2 + 5];
        *(uint *)(extraout_x11 + lVar18) = bVar2 & 0xf;
        uVar22 = puVar5[(ulonglong)bVar3 * 2 + 6];
        *(longlong *)(extraout_x12 + lVar18) = auVar25._0_8_;
        *(int *)(puVar11 + lVar18) = (int)(char)uVar15;
        *(undefined4 *)(puVar13 + lVar18) =
             *(undefined4 *)(&DAT_180225190 + (ulonglong)(byte)uVar22 * 4);
        *(uint *)(puVar10 + lVar18) =
             (uint)*(byte *)((longlong)puVar5 + (ulonglong)bVar3 * 8 + 0x17) << 2;
        if (param_3 == 0) {
          iVar6 = 0;
        }
        else {
          iVar6 = *(int *)(param_3 + (ulonglong)(uint)(int)(char)uVar15 * 4);
        }
        uVar15 = (int)uVar12 + 1;
        uVar12 = (ulonglong)uVar15;
        *(uint *)(puVar9 + lVar18) = (uint)(iVar6 != 0);
        *(int *)(puVar8 + lVar18) = iVar6;
        puVar19 = extraout_x15;
        puVar23 = local_b98;
      } while (uVar15 < auVar25._8_4_);
    }
    puVar21 = local_b90;
    lStack_b68 = FUN_1801fcfc8(*(longlong *)(param_1 + -10) + (ulonglong)param_1[-8] * 0x1b00 +
                               0x2300,auStack_840);
    uVar12 = 0;
    puVar19 = (uint *)(puVar21 + (longlong)(int)local_ba0[0] * 10);
    *(longlong *)(puVar19 + 2) = lStack_b68;
    if (puVar5[0x97] != 0) {
      puVar20 = puVar5 + 0x11a;
      puVar13 = local_834;
      puVar11 = local_830;
      puVar10 = local_82c;
      puVar9 = local_828;
      puVar8 = local_824;
      local_b98 = puVar23;
      local_b90 = puVar21;
      local_b80 = puVar19;
      do {
        bVar3 = *(byte *)((longlong)puVar20 + uVar12);
        lVar18 = uVar12 * 0x20;
        bVar2 = *(byte *)((longlong)puVar5 + (ulonglong)bVar3 * 8 + 0x26d);
        auVar25 = FUN_18018fe78(bVar2);
        uVar15 = puVar5[(ulonglong)bVar3 * 2 + 0x9a];
        *(uint *)(extraout_x11_00 + lVar18) = bVar2 & 0xf;
        uVar22 = puVar5[(ulonglong)bVar3 * 2 + 0x9b];
        *(longlong *)(extraout_x12_00 + lVar18) = auVar25._0_8_;
        *(int *)(puVar11 + lVar18) = (int)(char)uVar15;
        *(undefined4 *)(puVar13 + lVar18) =
             *(undefined4 *)(&DAT_180225190 + (ulonglong)(byte)uVar22 * 4);
        *(uint *)(puVar10 + lVar18) =
             (uint)*(byte *)((longlong)puVar5 + (ulonglong)bVar3 * 8 + 0x26b) << 2;
        if (param_3 == 0) {
          iVar6 = 0;
        }
        else {
          iVar6 = *(int *)(param_3 + (ulonglong)(uint)(int)(char)uVar15 * 4);
        }
        uVar15 = (int)uVar12 + 1;
        uVar12 = (ulonglong)uVar15;
        *(uint *)(puVar9 + lVar18) = (uint)(iVar6 != 0);
        *(int *)(puVar8 + lVar18) = iVar6;
        puVar20 = extraout_x15_00;
        puVar21 = local_b90;
        puVar19 = local_b80;
        puVar23 = local_b98;
      } while (uVar15 < auVar25._8_4_);
    }
    local_b60 = FUN_1801fcfc8(*(longlong *)(param_1 + -10) + (ulonglong)param_1[-8] * 0x1b00 +
                              0x2300,auStack_840);
    *(undefined8 *)(puVar19 + 4) = local_b60;
    *(byte *)((longlong)puVar23 + (longlong)((int)local_ba0[0] >> 3)) =
         *(byte *)((longlong)puVar23 + (longlong)((int)local_ba0[0] >> 3)) |
         (byte)(1 << (ulonglong)(local_ba0[0] & 7));
  }
LAB_18016296c:
  local_b70 = *puVar21;
  local_b58 = local_b88;
  local_b54 = (undefined4)puVar21[0x52];
  uStack_b50 = (undefined4)((ulonglong)puVar21[0x52] >> 0x20);
  uStack_b4c = (undefined4)puVar21[0x53];
  uStack_b48 = (undefined4)((ulonglong)puVar21[0x53] >> 0x20);
  uStack_b44 = (undefined4)puVar21[0x54];
  uStack_b40 = (undefined4)((ulonglong)puVar21[0x54] >> 0x20);
  uStack_b3c = (undefined4)puVar21[0x55];
  uStack_b38 = (undefined4)((ulonglong)puVar21[0x55] >> 0x20);
  local_b34 = (undefined4)puVar21[0x56];
  uStack_b30 = (undefined4)((ulonglong)puVar21[0x56] >> 0x20);
  uStack_b2c = (undefined4)puVar21[0x57];
  uStack_b28 = (undefined4)((ulonglong)puVar21[0x57] >> 0x20);
  uStack_b24 = (undefined4)puVar21[0x58];
  uStack_b20 = (undefined4)((ulonglong)puVar21[0x58] >> 0x20);
  uStack_b1c = (undefined4)puVar21[0x59];
  uStack_b18 = (undefined4)((ulonglong)puVar21[0x59] >> 0x20);
  lVar24 = *(longlong *)(param_1 + -10) + (ulonglong)param_1[-8] * 0x1b00;
  lVar18 = lVar24 + 0x1bc0;
  FUN_18021af30(lVar18);
  if (*(char *)(lVar24 + 0x1e00) == '\0') {
LAB_180162a8c:
    puVar7 = *(undefined8 **)(lVar24 + 0x1de0);
    *puVar7 = param_1 + -0xc;
    puVar7[2] = lStack_b68;
    puVar7[1] = local_b70;
    puVar7[4] = CONCAT44(local_b54,local_b58);
    puVar7[3] = local_b60;
    puVar7[6] = CONCAT44(uStack_b44,uStack_b48);
    puVar7[5] = CONCAT44(uStack_b4c,uStack_b50);
    puVar7[8] = CONCAT44(local_b34,uStack_b38);
    puVar7[7] = CONCAT44(uStack_b3c,uStack_b40);
    puVar7[10] = CONCAT44(uStack_b24,uStack_b28);
    puVar7[9] = CONCAT44(uStack_b2c,uStack_b30);
    puVar7[0xc] = CONCAT44(uStack_b14,uStack_b18);
    puVar7[0xb] = CONCAT44(uStack_b1c,uStack_b20);
    (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
    (*extraout_x11_01)();
  }
  else {
    puVar7 = (undefined8 *)FUN_18021af80(lVar18,0x68);
    if (puVar7 == (undefined8 *)0x0) {
      FUN_18021b280(lVar18);
      thunk_FUN_18021cea0(100);
      FUN_18021af30(lVar18);
      goto LAB_180162a8c;
    }
    FUN_1801012e0(lVar24 + 0x1c00);
    puVar7[1] = 0x68;
    puVar7[2] = param_1 + -0xc;
    puVar7[4] = lStack_b68;
    puVar7[3] = local_b70;
    puVar7[6] = CONCAT44(local_b54,local_b58);
    puVar7[5] = local_b60;
    puVar7[8] = CONCAT44(uStack_b44,uStack_b48);
    puVar7[7] = CONCAT44(uStack_b4c,uStack_b50);
    puVar7[10] = CONCAT44(local_b34,uStack_b38);
    puVar7[9] = CONCAT44(uStack_b3c,uStack_b40);
    puVar7[0xc] = CONCAT44(uStack_b24,uStack_b28);
    puVar7[0xb] = CONCAT44(uStack_b2c,uStack_b30);
    puVar7[0xe] = CONCAT44(uStack_b14,uStack_b18);
    puVar7[0xd] = CONCAT44(uStack_b1c,uStack_b20);
    puVar16 = (undefined8 *)((longlong)puVar7 + 0x7fU & 0xfffffffffffffff8);
    DataMemoryBarrier(2,3);
    *puVar16 = 0;
    *puVar7 = &LAB_180162b08;
    *(undefined8 **)(lVar24 + (ulonglong)*(uint *)(lVar24 + 0x1dfc) * 0x28 + 0x1c90) = puVar16;
    if (*(char *)(lVar24 + 0x1e01) != '\0') {
      FUN_18021b280(lVar18);
      thunk_FUN_18021cf54(*(undefined8 *)(lVar24 + 0x1c80));
      goto LAB_180162ad4;
    }
  }
  FUN_18021b280(lVar18);
LAB_180162ad4:
  thunk_FUN_18021cdec(param_1 + 0x32);
  return puVar21 != (undefined8 *)0x0;
}

