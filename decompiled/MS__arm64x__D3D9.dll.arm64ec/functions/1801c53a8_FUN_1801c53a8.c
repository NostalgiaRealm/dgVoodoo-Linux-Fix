/*
 * FUN_1801c53a8 at 1801c53a8
 * undefined FUN_1801c53a8(void)
 * Address ranges: 1801c53a8-1801c57a7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1801c53a8(longlong param_1,uint param_2,undefined8 *param_3)

{
  longlong *plVar1;
  ulonglong *puVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  uint uVar5;
  uint uVar6;
  bool bVar7;
  ulonglong uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  int iVar11;
  undefined8 uVar12;
  ulonglong uVar13;
  uint uVar14;
  uint uVar15;
  longlong lVar16;
  longlong lVar17;
  ulonglong uVar18;
  ulonglong uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  uint local_130 [2];
  longlong local_128;
  undefined4 local_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 local_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 local_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 local_ec;
  undefined4 uStack_e8;
  undefined4 local_e4;
  undefined8 local_e0;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 local_cc;
  undefined4 uStack_c8;
  undefined4 local_c4;
  undefined4 local_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined1 uStack_b4;
  undefined1 uStack_b3;
  undefined2 uStack_b2;
  undefined1 auStack_b0 [128];
  
  uVar8 = (ulonglong)param_2;
  if (param_3 == (undefined8 *)0x0) {
    return 0x8876086c;
  }
  if (((*(uint *)(param_1 + -0x59c0) >> 2 & 1) == 0) && (*(int *)(DAT_1802516c0 + 0x30) == 0)) {
    bVar7 = false;
    *(undefined4 *)(DAT_1802516c0 + 0x2c) = 1;
  }
  else {
    bVar7 = true;
    iVar11 = thunk_FUN_18021cdc4(DAT_1802516c0);
    if (iVar11 == 0) {
      FUN_180105a30();
    }
  }
  local_120 = *(undefined4 *)param_3;
  uVar12 = *param_3;
  uStack_104 = (undefined4)*(undefined8 *)((longlong)param_3 + 0x1c);
  uStack_100 = (undefined4)((ulonglong)*(undefined8 *)((longlong)param_3 + 0x1c) >> 0x20);
  local_10c = (undefined4)*(undefined8 *)((longlong)param_3 + 0x14);
  uStack_108 = (undefined4)((ulonglong)*(undefined8 *)((longlong)param_3 + 0x14) >> 0x20);
  uStack_114 = (undefined4)*(undefined8 *)((longlong)param_3 + 0xc);
  uStack_110 = (undefined4)((ulonglong)*(undefined8 *)((longlong)param_3 + 0xc) >> 0x20);
  uStack_11c = (undefined4)*(undefined8 *)((longlong)param_3 + 4);
  uStack_118 = (undefined4)((ulonglong)*(undefined8 *)((longlong)param_3 + 4) >> 0x20);
  uStack_f4 = (undefined4)*(undefined8 *)((longlong)param_3 + 0x2c);
  uStack_f0 = (undefined4)((ulonglong)*(undefined8 *)((longlong)param_3 + 0x2c) >> 0x20);
  local_fc = (undefined4)*(undefined8 *)((longlong)param_3 + 0x24);
  uStack_f8 = (undefined4)((ulonglong)*(undefined8 *)((longlong)param_3 + 0x24) >> 0x20);
  uStack_d4 = *(undefined4 *)((longlong)param_3 + 0x4c);
  uStack_d0 = *(undefined4 *)(param_3 + 10);
  local_ec = (undefined4)*(undefined8 *)((longlong)param_3 + 0x34);
  uStack_e8 = (undefined4)((ulonglong)*(undefined8 *)((longlong)param_3 + 0x34) >> 0x20);
  local_e4 = *(undefined4 *)((longlong)param_3 + 0x3c);
  local_cc = *(undefined4 *)((longlong)param_3 + 0x54);
  uVar21 = param_3[10];
  uStack_c8 = *(undefined4 *)(param_3 + 0xb);
  local_e0 = param_3[8];
  local_c4 = *(undefined4 *)((longlong)param_3 + 0x5c);
  uVar9 = param_3[0xb];
  local_c0 = *(undefined4 *)(param_3 + 0xc);
  uStack_d8 = *(undefined4 *)(param_3 + 9);
  uVar20 = param_3[9];
  uStack_bc = *(undefined4 *)((longlong)param_3 + 100);
  uVar10 = param_3[0xc];
  local_130[0] = param_2;
  if (*(char *)(param_1 + -0x642c) == '\0') {
    uVar12 = FUN_18011f600(param_1 + -0x6520,local_130,&local_120);
    uVar12 = FUN_180120100(uVar12,auStack_b0,&local_120);
    FUN_18011f3b0(param_1 + -0x6508,local_130,uVar12);
    FUN_18011dbf0(param_1 + -0x6838,param_2,&local_120);
    goto LAB_1801c5768;
  }
  lVar16 = *(longlong *)
            (*(longlong *)(param_1 + -0x6440) + (ulonglong)*(uint *)(param_1 + -0x6430) * 8);
  uStack_b3 = 1;
  uVar14 = 0;
  plVar1 = (longlong *)(lVar16 + 0x4ac0);
  uVar5 = *(uint *)(lVar16 + 0x4ac8);
  if (uVar5 == 0) {
LAB_1801c5540:
    uStack_b4 = 0;
  }
  else {
    lVar17 = *plVar1;
    uVar15 = uVar5;
    do {
      uVar6 = uVar15 + uVar14 >> 1;
      uVar13 = (ulonglong)uVar6;
      uVar19 = *(ulonglong *)(lVar17 + uVar13 * 0x80);
      if (uVar19 <= uVar8) {
        if (uVar8 <= uVar19) break;
        uVar14 = uVar6 + 1;
        uVar13 = (ulonglong)uVar14;
        uVar6 = uVar15;
      }
      uVar15 = uVar6;
    } while (uVar15 != uVar14);
    if ((uint)uVar13 == uVar5) goto LAB_1801c5540;
    uVar13 = uVar13 * 0x80;
    if ((*(ulonglong *)(lVar17 + uVar13) != uVar8) || (lVar17 + (uVar13 | 0xc) == 0))
    goto LAB_1801c5540;
    uStack_b4 = *(undefined1 *)(lVar17 + uVar13 + 0x78);
  }
  uVar5 = *(uint *)(lVar16 + 0x4ac8);
  uVar14 = 0;
  uVar13 = 0;
  if (uVar5 != 0) {
    uVar15 = uVar5;
    do {
      uVar6 = uVar15 + uVar14 >> 1;
      uVar13 = (ulonglong)uVar6;
      uVar19 = *(ulonglong *)(*(longlong *)(lVar16 + 0x4ac0) + uVar13 * 0x80);
      if (uVar19 <= uVar8) {
        if (uVar8 <= uVar19) break;
        uVar14 = uVar6 + 1;
        uVar13 = (ulonglong)uVar14;
        uVar6 = uVar15;
      }
      uVar15 = uVar6;
    } while (uVar15 != uVar14);
  }
  local_128 = lVar16;
  if (((uint)uVar13 == uVar5) || (puVar2 = (ulonglong *)(*plVar1 + uVar13 * 0x80), *puVar2 != uVar8)
     ) {
    uVar14 = *(uint *)(lVar16 + 0x4acc);
    if (uVar14 == uVar5) {
      local_130[0] = 0x10;
      if (uVar14 != 0) {
        local_130[0] = uVar14 << 1;
      }
      lVar17 = FUN_18021c090((ulonglong)local_130[0] << 7);
      if (lVar17 != 0) {
        uVar19 = 0;
        if (*(int *)(lVar16 + 0x4ac8) != 0) {
          do {
            uVar14 = (int)uVar19 + 1;
            puVar3 = (undefined8 *)(*plVar1 + uVar19 * 0x80);
            puVar4 = (undefined8 *)(lVar17 + uVar19 * 0x80);
            uVar12 = *puVar3;
            uVar21 = puVar3[3];
            uVar20 = puVar3[2];
            puVar4[1] = puVar3[1];
            *puVar4 = uVar12;
            puVar4[3] = uVar21;
            puVar4[2] = uVar20;
            uVar12 = puVar3[4];
            uVar21 = puVar3[7];
            uVar20 = puVar3[6];
            puVar4[5] = puVar3[5];
            puVar4[4] = uVar12;
            puVar4[7] = uVar21;
            puVar4[6] = uVar20;
            uVar12 = puVar3[8];
            uVar21 = puVar3[0xb];
            uVar20 = puVar3[10];
            puVar4[9] = puVar3[9];
            puVar4[8] = uVar12;
            puVar4[0xb] = uVar21;
            puVar4[10] = uVar20;
            uVar12 = puVar3[0xc];
            uVar21 = puVar3[0xf];
            uVar20 = puVar3[0xe];
            puVar4[0xd] = puVar3[0xd];
            puVar4[0xc] = uVar12;
            puVar4[0xf] = uVar21;
            puVar4[0xe] = uVar20;
            uVar19 = (ulonglong)uVar14;
          } while (uVar14 < *(uint *)(lVar16 + 0x4ac8));
        }
        FUN_18021c0c0(*(undefined8 *)(local_128 + 0x4ab8));
        *plVar1 = lVar17;
        *(longlong *)(local_128 + 0x4ab8) = lVar17;
        *(uint *)(lVar16 + 0x4acc) = local_130[0];
      }
    }
    uVar19 = (ulonglong)*(uint *)(lVar16 + 0x4ac8);
    if (*(uint *)(lVar16 + 0x4acc) != *(uint *)(lVar16 + 0x4ac8)) {
      while ((uint)uVar13 < (uint)uVar19) {
        uVar18 = (ulonglong)((uint)uVar19 - 1);
        puVar3 = (undefined8 *)(*plVar1 + uVar19 * 0x80);
        puVar4 = (undefined8 *)(*plVar1 + uVar18 * 0x80);
        uVar12 = *puVar4;
        uVar21 = puVar4[3];
        uVar20 = puVar4[2];
        puVar3[1] = puVar4[1];
        *puVar3 = uVar12;
        puVar3[3] = uVar21;
        puVar3[2] = uVar20;
        uVar12 = puVar4[4];
        uVar21 = puVar4[7];
        uVar20 = puVar4[6];
        puVar3[5] = puVar4[5];
        puVar3[4] = uVar12;
        puVar3[7] = uVar21;
        puVar3[6] = uVar20;
        uVar12 = puVar4[8];
        uVar21 = puVar4[0xb];
        uVar20 = puVar4[10];
        puVar3[9] = puVar4[9];
        puVar3[8] = uVar12;
        puVar3[0xb] = uVar21;
        puVar3[10] = uVar20;
        uVar12 = puVar4[0xc];
        uVar21 = puVar4[0xf];
        uVar20 = puVar4[0xe];
        puVar3[0xd] = puVar4[0xd];
        puVar3[0xc] = uVar12;
        puVar3[0xf] = uVar21;
        puVar3[0xe] = uVar20;
        uVar19 = uVar18;
      }
      lVar17 = uVar13 * 0x80;
      *(int *)(lVar16 + 0x4ac8) = *(int *)(lVar16 + 0x4ac8) + 1;
      *(uint *)(lVar17 + *plVar1 + 8) = param_2;
      lVar16 = lVar17 + *plVar1;
      *(ulonglong *)(lVar16 + 0x14) = CONCAT44(uStack_114,uStack_118);
      *(ulonglong *)(lVar16 + 0xc) = CONCAT44(uStack_11c,local_120);
      *(ulonglong *)(lVar16 + 0x24) = CONCAT44(uStack_104,uStack_108);
      *(ulonglong *)(lVar16 + 0x1c) = CONCAT44(local_10c,uStack_110);
      *(ulonglong *)(lVar16 + 0x34) = CONCAT44(uStack_f4,uStack_f8);
      *(ulonglong *)(lVar16 + 0x2c) = CONCAT44(local_fc,uStack_100);
      *(ulonglong *)(lVar16 + 0x44) = CONCAT44(local_e4,uStack_e8);
      *(ulonglong *)(lVar16 + 0x3c) = CONCAT44(local_ec,uStack_f0);
      *(ulonglong *)(lVar16 + 0x54) = CONCAT44(uStack_d4,uStack_d8);
      *(undefined8 *)(lVar16 + 0x4c) = local_e0;
      *(ulonglong *)(lVar16 + 100) = CONCAT44(local_c4,uStack_c8);
      *(ulonglong *)(lVar16 + 0x5c) = CONCAT44(local_cc,uStack_d0);
      *(ulonglong *)(lVar16 + 0x74) =
           CONCAT26(uStack_b2,CONCAT15(uStack_b3,CONCAT14(uStack_b4,uStack_b8)));
      *(ulonglong *)(lVar16 + 0x6c) = CONCAT44(uStack_bc,local_c0);
      *(ulonglong *)(*plVar1 + lVar17) = uVar8;
    }
  }
  else {
    *(ulonglong *)((longlong)puVar2 + 0x14) = CONCAT44(uStack_114,uStack_118);
    *(undefined8 *)((longlong)puVar2 + 0xc) = uVar12;
    *(ulonglong *)((longlong)puVar2 + 0x24) = CONCAT44(uStack_104,uStack_108);
    *(ulonglong *)((longlong)puVar2 + 0x1c) = CONCAT44(local_10c,uStack_110);
    *(ulonglong *)((longlong)puVar2 + 0x34) = CONCAT44(uStack_f4,uStack_f8);
    *(ulonglong *)((longlong)puVar2 + 0x2c) = CONCAT44(local_fc,uStack_100);
    *(ulonglong *)((longlong)puVar2 + 0x44) = CONCAT44(local_e4,uStack_e8);
    *(ulonglong *)((longlong)puVar2 + 0x3c) = CONCAT44(local_ec,uStack_f0);
    *(undefined8 *)((longlong)puVar2 + 0x54) = uVar20;
    *(undefined8 *)((longlong)puVar2 + 0x4c) = local_e0;
    *(undefined8 *)((longlong)puVar2 + 100) = uVar9;
    *(undefined8 *)((longlong)puVar2 + 0x5c) = uVar21;
    *(ulonglong *)((longlong)puVar2 + 0x74) =
         CONCAT26(uStack_b2,CONCAT15(1,CONCAT14(uStack_b4,uStack_b8)));
    *(undefined8 *)((longlong)puVar2 + 0x6c) = uVar10;
  }
LAB_1801c5768:
  if (bVar7) {
    thunk_FUN_18021cdec(DAT_1802516c0);
  }
  else {
    *(undefined4 *)(DAT_1802516c0 + 0x2c) = 0;
  }
  return 0;
}

