/*
 * FUN_100914d8 at 100914d8
 * undefined FUN_100914d8(void)
 * Address ranges: 100914d8-100919db
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8
FUN_100914d8(undefined8 param_1,int param_2,int param_3,undefined4 param_4,ulonglong param_5)

{
  int iVar1;
  int iVar2;
  ushort uVar3;
  ushort uVar4;
  bool bVar5;
  bool bVar6;
  undefined4 uVar7;
  ulonglong uVar8;
  undefined8 uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  undefined4 *extraout_w11;
  undefined4 *extraout_w11_00;
  undefined4 *extraout_w11_01;
  uint *extraout_w12;
  uint *extraout_w12_00;
  uint *puVar13;
  uint uVar14;
  uint uVar15;
  ulonglong uVar16;
  int local_f0;
  undefined4 uStack_ec;
  undefined4 local_e8;
  undefined4 local_e4;
  undefined4 local_e0;
  undefined4 local_dc;
  uint local_d8;
  undefined4 uStack_d4;
  undefined4 local_c0;
  uint *local_bc;
  ushort *local_b8;
  ushort *local_b4;
  undefined4 local_b0;
  int local_ac;
  ushort *local_a8;
  ushort *local_a4;
  ushort *local_a0;
  ulonglong local_98;
  ulonglong local_90;
  undefined4 local_80;
  byte local_7c;
  undefined4 local_60 [8];
  
  local_90 = param_5 & 0xffffffffffff;
  uVar15 = 0;
  local_b0 = (undefined4)param_1;
  local_c0 = param_4;
  local_ac = param_2;
  local_98 = param_5;
  do {
    iVar1 = param_3 + uVar15 * 0x10;
    local_b8 = (ushort *)(iVar1 + 0xf4);
    uVar3 = *local_b8;
    if ((uVar3 != 0) || (*(short *)(iVar1 + 0x174) != 0)) {
      local_a0 = (ushort *)(iVar1 + 0x174);
      uVar4 = *local_a0;
      if (((uVar4 & 0xfeff) != uVar3) ||
         (uVar14 = 1, *(ushort *)(iVar1 + 0xf6) != (*(ushort *)(iVar1 + 0x176) & 0xfeff))) {
        uVar14 = 0;
      }
      local_b4 = (ushort *)(iVar1 + 0x178);
      local_a8 = (ushort *)(iVar1 + 0xf8);
      if ((*local_a8 == (*local_b4 & 0xfeff)) &&
         (*(ushort *)(iVar1 + 0xfa) == (*(ushort *)(iVar1 + 0x17a) & 0xfeff))) {
        uVar11 = 1;
        uVar12 = 1;
      }
      else {
        uVar11 = 0;
        uVar12 = 0;
      }
      local_a4 = (ushort *)(iVar1 + 0xfa);
      local_bc = (uint *)(local_ac + uVar15 * 4);
      uVar10 = *local_bc & 0x1f;
      if ((uVar10 < 0x1b) && (*(char *)(uVar10 + 0x10187270) != '\0')) {
        if ((*local_a8 != (*(ushort *)(iVar1 + 0x17a) & 0xfeff)) ||
           (uVar11 = 1, *local_a4 != (*local_b4 & 0xfeff))) {
          uVar11 = 0;
        }
        uVar11 = uVar11 | uVar12;
      }
      if (uVar10 != (*local_bc >> 5 & 0x1f)) {
        uVar14 = 0;
      }
      bVar5 = false;
      uVar12 = 0;
      do {
        bVar6 = true;
        if (bVar5) break;
        iVar2 = uVar12 * 2 + uVar15 * 0x10 + param_3;
        if (((*(ushort *)(iVar2 + 0xf6) & 0xf0) == 0x70 && uVar3 != 0) ||
           (bVar5 = false, (*(ushort *)(iVar2 + 0x176) & 0xf0) == 0x70 && uVar4 != 0)) {
          bVar5 = true;
        }
        uVar12 = uVar12 + 1;
        bVar6 = bVar5;
      } while (uVar12 < 3);
      uVar16 = 0;
      if (bVar6) {
        uVar7 = 0;
        if ((((uint)(local_90 >> ((ulonglong)(uVar15 * 3) & 0x3f)) & 7) - 5 < 2) &&
           ((local_98 >> 0x32 & 1) != 0)) {
          uVar7 = FUN_10142218(param_3,4,1);
        }
        uVar8 = FUN_10142218(param_3,4,1);
        uVar16 = uVar8 & 0xffffffff;
        local_e8 = CONCAT31(local_e8._1_3_,*(short *)(iVar1 + 0xfe) != 0);
        local_f0 = CONCAT31(local_f0._1_3_,*(short *)(iVar1 + 0xfc) != 0);
        FUN_1008d968(uVar8,param_3,uVar15,uVar15 + 5 | 0x410100,uVar16,uVar7,local_c0,local_98);
        param_1 = FUN_101422d8(param_3,uVar7);
      }
      uVar12 = 0;
      if ((((*local_bc & 0x1f) != 0x18) && ((*local_bc & 0x3e0) == 0x300)) &&
         ((*local_b8 == (*local_b4 & 0xf0) || (*local_b8 == (*(ushort *)(iVar1 + 0x17a) & 0xf0)))))
      {
        param_1 = FUN_10142218(param_3,4,1);
        uVar12 = ((uint)param_1 & 0x3f) << 10 | 0xb0;
      }
      if (uVar3 != 0) {
        uVar10 = uVar12;
        if (uVar12 == 0) {
          uVar10 = (uint)*local_b8;
        }
        local_d8 = CONCAT22(local_d8._2_2_,*local_a4);
        local_e0 = CONCAT22(local_e0._2_2_,*local_a8);
        local_e8 = CONCAT22(local_e8._2_2_,*(undefined2 *)(iVar1 + 0xf6));
        local_f0 = CONCAT22(local_f0._2_2_,*(undefined2 *)(param_3 + (uVar15 + 0x10) * 0x10));
        param_1 = FUN_1008e1f8(local_b0,param_3,local_c0,uVar15,*local_bc & 0x1f,uVar16,
                               (uVar14 & uVar11) << 3 | 7,uVar10);
      }
      if (((uVar14 & uVar11) == 0) && (uVar4 != 0)) {
        local_d8 = CONCAT22(local_d8._2_2_,*(undefined2 *)(iVar1 + 0x17a));
        local_e0 = CONCAT22(local_e0._2_2_,*local_b4);
        local_e8 = CONCAT22(local_e8._2_2_,*(undefined2 *)(iVar1 + 0x176));
        local_f0 = CONCAT22(local_f0._2_2_,*(undefined2 *)(param_3 + (uVar15 + 0x18) * 0x10));
        param_1 = FUN_1008e1f8(local_b0,param_3,local_c0,uVar15,*local_bc >> 5 & 0x1f,uVar16,8,
                               *local_a0);
      }
      uVar7 = local_c0;
      if (uVar12 != 0) {
        uVar9 = FUN_1008dd20(param_1,local_60,param_3,local_c0,*local_b8);
        FUN_1008de38(uVar9,&local_80,param_3,uVar7,0xffffffff,0xffffffff,uVar12,0);
        uStack_ec = uVar7;
        local_d8 = (uint)local_7c;
        uStack_d4 = 0;
        local_dc = local_80;
        local_e0 = 7;
        local_e4 = local_60[0];
        local_e8 = 0x36;
        local_f0 = param_3;
        FUN_10143768(&local_f0,0x20);
        FUN_101422d8(param_3,0);
      }
      puVar13 = (uint *)(param_3 + 0x204);
      uVar14 = *puVar13 & (0x1010101 << (ulonglong)(uVar15 & 0x1f) ^ 0xffffffffU);
      *puVar13 = uVar14;
      if (((uVar14 & 0xff) == 0) && ((*(uint *)(param_3 + 0x214) & 0x3f00) == 0)) {
        FUN_101422d8(param_3,*(uint *)(param_3 + 0x214));
        *extraout_w11 = 0;
        puVar13 = extraout_w12;
      }
      if ((*puVar13 & 0xff0000) == 0) {
        FUN_101422d8(param_3,*(undefined4 *)(param_3 + 0x210));
        *extraout_w11_00 = 0;
        puVar13 = extraout_w12_00;
      }
      if ((*puVar13 & 0xff000000) == 0) {
        FUN_101422d8(param_3,*(undefined4 *)(param_3 + 0x20c));
        *extraout_w11_01 = 0;
      }
      param_1 = FUN_101422d8(param_3,uVar16);
    }
    uVar15 = uVar15 + 1;
    if (7 < uVar15) {
      return 1;
    }
  } while( true );
}

