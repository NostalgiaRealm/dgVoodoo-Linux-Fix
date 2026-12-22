/*
 * FUN_10046cf8 at 10046cf8
 * undefined FUN_10046cf8(void)
 * Address ranges: 10046cf8-100471ab
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8
FUN_10046cf8(undefined8 param_1,int param_2,int param_3,undefined4 param_4,undefined8 param_5)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  ushort uVar4;
  ushort uVar5;
  bool bVar6;
  bool bVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined8 uVar10;
  uint uVar11;
  uint uVar12;
  undefined4 *extraout_w11;
  undefined4 *extraout_w11_00;
  undefined4 *extraout_w11_01;
  uint *extraout_w12;
  uint *extraout_w12_00;
  uint *puVar13;
  uint uVar14;
  int local_e0;
  undefined4 uStack_dc;
  undefined4 local_d8;
  undefined4 local_d4;
  undefined4 local_d0;
  undefined4 local_cc;
  uint local_c8;
  undefined4 uStack_c4;
  undefined4 local_b0;
  undefined4 uStack_ac;
  ushort *local_a8;
  uint local_a4;
  ushort *local_a0;
  int local_9c;
  ushort *local_98;
  ushort *local_94;
  ushort *local_90;
  undefined8 local_88;
  undefined4 local_80;
  byte local_7c;
  undefined4 local_60 [8];
  
  uVar14 = 0;
  uStack_ac = (undefined4)param_1;
  local_b0 = param_4;
  local_9c = param_2;
  local_88 = param_5;
  do {
    iVar1 = param_3 + uVar14 * 0x10;
    local_a8 = (ushort *)(iVar1 + 0xe4);
    uVar4 = *local_a8;
    if ((uVar4 != 0) || (*(short *)(iVar1 + 0x164) != 0)) {
      local_90 = (ushort *)(iVar1 + 0x164);
      uVar5 = *local_90;
      if (((uVar5 & 0xfeff) != uVar4) ||
         (local_a4 = 1, *(ushort *)(iVar1 + 0xe6) != (*(ushort *)(iVar1 + 0x166) & 0xfeff))) {
        local_a4 = 0;
      }
      local_a0 = (ushort *)(iVar1 + 0x168);
      local_98 = (ushort *)(iVar1 + 0xe8);
      if ((*local_98 == (*local_a0 & 0xfeff)) &&
         (*(ushort *)(iVar1 + 0xea) == (*(ushort *)(iVar1 + 0x16a) & 0xfeff))) {
        uVar11 = 1;
        uVar12 = 1;
      }
      else {
        uVar11 = 0;
        uVar12 = 0;
      }
      local_94 = (ushort *)(iVar1 + 0xea);
      puVar13 = (uint *)(local_9c + uVar14 * 4);
      uVar3 = *puVar13 & 0x1f;
      if ((uVar3 < 0x1b) && (*(char *)(uVar3 + 0x100a6260) != '\0')) {
        if ((*local_98 != (*(ushort *)(iVar1 + 0x16a) & 0xfeff)) ||
           (uVar11 = 1, *local_94 != (*local_a0 & 0xfeff))) {
          uVar11 = 0;
        }
        uVar11 = uVar11 | uVar12;
      }
      if (uVar3 != (*puVar13 >> 5 & 0x1f)) {
        local_a4 = 0;
      }
      local_a4 = local_a4 & uVar11;
      bVar6 = false;
      uVar11 = 0;
      do {
        bVar7 = true;
        if (bVar6) break;
        iVar2 = uVar11 * 2 + uVar14 * 0x10 + param_3;
        if (((*(ushort *)(iVar2 + 0xe6) & 0xf0) == 0x70 && uVar4 != 0) ||
           (bVar6 = false, (*(ushort *)(iVar2 + 0x166) & 0xf0) == 0x70 && uVar5 != 0)) {
          bVar6 = true;
        }
        uVar11 = uVar11 + 1;
        bVar7 = bVar6;
      } while (uVar11 < 3);
      uVar9 = 0;
      if (bVar7) {
        uVar9 = FUN_1007e930(param_3,4,1);
        local_d8 = CONCAT31(local_d8._1_3_,*(short *)(iVar1 + 0xee) != 0);
        local_e0 = CONCAT31(local_e0._1_3_,*(short *)(iVar1 + 0xec) != 0);
        FUN_10043db8(uStack_ac,param_3,uVar14,uVar14 + 5 | 0x410100,uVar9);
        param_1 = FUN_1007ea50(param_3,0);
      }
      uVar11 = 0;
      if ((((*puVar13 & 0x1f) != 0x18) && ((*puVar13 & 0x3e0) == 0x300)) &&
         ((*local_a8 == (*local_a0 & 0xf0) || (*local_a8 == (*(ushort *)(iVar1 + 0x16a) & 0xf0)))))
      {
        param_1 = FUN_1007e930(param_3,4,1);
        uVar11 = ((uint)param_1 & 0x3f) << 10 | 0xb0;
      }
      if (uVar4 != 0) {
        uVar12 = uVar11;
        if (uVar11 == 0) {
          uVar12 = (uint)*local_a8;
        }
        local_c8 = CONCAT22(local_c8._2_2_,*local_94);
        local_d0 = CONCAT22(local_d0._2_2_,*local_98);
        local_d8 = CONCAT22(local_d8._2_2_,*(undefined2 *)(iVar1 + 0xe6));
        local_e0 = CONCAT22(local_e0._2_2_,*(undefined2 *)(param_3 + (uVar14 + 0xf) * 0x10));
        param_1 = FUN_100444e0(uStack_ac,param_3,local_b0,uVar14,*puVar13 & 0x1f,uVar9,
                               (local_a4 & 0x1f) << 3 | 7,uVar12);
      }
      if ((local_a4 == 0) && (uVar5 != 0)) {
        local_c8 = CONCAT22(local_c8._2_2_,*(undefined2 *)(iVar1 + 0x16a));
        local_d0 = CONCAT22(local_d0._2_2_,*local_a0);
        local_d8 = CONCAT22(local_d8._2_2_,*(undefined2 *)(iVar1 + 0x166));
        local_e0 = CONCAT22(local_e0._2_2_,*(undefined2 *)(param_3 + (uVar14 + 0x17) * 0x10));
        param_1 = FUN_100444e0(uStack_ac,param_3,local_b0,uVar14,*puVar13 >> 5 & 0x1f,uVar9,8,
                               *local_90);
      }
      uVar8 = local_b0;
      if (uVar11 != 0) {
        uVar10 = FUN_100440f0(param_1,local_60,param_3,local_b0,*local_a8);
        FUN_100441a0(uVar10,&local_80,param_3,uVar8);
        uStack_dc = uVar8;
        local_c8 = (uint)local_7c;
        uStack_c4 = 0;
        local_cc = local_80;
        local_d0 = 7;
        local_d4 = local_60[0];
        local_d8 = 0x36;
        local_e0 = param_3;
        FUN_1007fc50(&local_e0,0x20);
        FUN_1007ea50(param_3,0);
      }
      puVar13 = (uint *)(param_3 + 500);
      uVar11 = *puVar13 & (0x1010101 << (ulonglong)(uVar14 & 0x1f) ^ 0xffffffffU);
      *puVar13 = uVar11;
      if (((uVar11 & 0xff) == 0) && ((*(uint *)(param_3 + 0x204) & 0x3f00) == 0)) {
        FUN_1007ea50(param_3,*(uint *)(param_3 + 0x204));
        *extraout_w11 = 0;
        puVar13 = extraout_w12;
      }
      if ((*puVar13 & 0xff0000) == 0) {
        FUN_1007ea50(param_3,*(undefined4 *)(param_3 + 0x200));
        *extraout_w11_00 = 0;
        puVar13 = extraout_w12_00;
      }
      if ((*puVar13 & 0xff000000) == 0) {
        FUN_1007ea50(param_3,*(undefined4 *)(param_3 + 0x1fc));
        *extraout_w11_01 = 0;
      }
      param_1 = FUN_1007ea50(param_3,uVar9);
    }
    uVar14 = uVar14 + 1;
    if (7 < uVar14) {
      return 1;
    }
  } while( true );
}

