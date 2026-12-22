/*
 * FUN_100bdcdd at 100bdcdd
 * uint __thiscall FUN_100bdcdd(void * this, int * param_1, uint param_2, uint param_3, void * param_4, int * param_5, undefined1[16] * param_6, uint param_7)
 * Address ranges: 100bdcdd-100be368
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint __thiscall
FUN_100bdcdd(void *this,int *param_1,uint param_2,uint param_3,void *param_4,int *param_5,
            undefined1 (*param_6) [16],uint param_7)

{
  undefined1 auVar1 [16];
  int iVar2;
  uint uVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [13];
  undefined1 auVar6 [13];
  undefined1 auVar7 [13];
  undefined1 auVar8 [16];
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  undefined1 auVar13 [13];
  ulonglong *puVar14;
  ulonglong uVar15;
  ulonglong uVar16;
  ulonglong uVar17;
  ulonglong uVar18;
  bool bVar19;
  uint in_EAX;
  int iVar20;
  uint uVar21;
  undefined1 (*pauVar22) [16];
  undefined1 (*pauVar23) [16];
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  uint uVar24;
  uint uVar25;
  undefined4 *puVar26;
  undefined1 (*pauVar27) [16];
  uint uVar28;
  ulonglong uVar29;
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined8 uVar32;
  undefined1 local_d0 [16];
  int *local_c0;
  undefined4 local_bc;
  uint local_b8;
  undefined4 local_b4;
  undefined4 local_b0 [8];
  uint local_90 [3];
  int local_84;
  int local_80;
  undefined8 local_7c;
  int local_74;
  uint local_70;
  undefined4 local_6c;
  uint local_68;
  uint local_5c;
  ulonglong *local_58;
  uint local_54;
  uint local_50;
  int local_4c;
  uint local_48;
  uint local_44;
  uint local_38;
  uint local_34;
  uint local_30;
  uint local_2c;
  uint local_28;
  uint local_24;
  ulonglong *local_20;
  undefined1 (*local_1c) [16];
  char local_15;
  ulonglong *local_14;
  
  local_34 = in_EAX & 0xffffff00;
  if (*(int *)((int)this + 0x8e0) != 0) {
    local_20 = this;
    iVar20 = (**(code **)(*param_1 + 0x28))(param_1,local_d0);
    local_14 = *(ulonglong **)(iVar20 + 0x20);
    local_2c = FUN_100bae41(local_14);
    local_24 = FUN_100baeea(extraout_EDX);
    local_5c = FUN_100baf6c(extraout_EDX_00);
    local_30 = (uint)(param_5[4] - param_5[1]) / local_5c;
    *(int *)((int)this + 0x634) = *(int *)((int)this + 0x634) + 1;
    FUN_100bbb53(this,(uint)param_1,param_2,0,0x800);
    if ((local_14 == (ulonglong *)0x2c) || (local_14 == (ulonglong *)0x2d)) {
      local_38 = (param_5[3] - *param_5) + 0xffU & 0xffffff00;
      local_68 = (param_5[3] - *param_5) * 4 + 0xffU & 0xffffff00;
      local_1c = (undefined1 (*) [16])((param_5[5] - param_5[2]) * local_68 * local_30);
      local_24 = (param_5[5] - param_5[2]) * local_38 * local_30 + 0x200 + (int)local_1c;
      bVar19 = FUN_100c137e(param_4,local_24,(int *)&local_58);
      if (bVar19) {
        local_34 = 1;
        FUN_100bbb53(this,local_54,0,1,0x400);
        puVar14 = local_20;
        FUN_100bbb53(local_20,(uint)param_1,param_3,0,0x800);
        FUN_100bb447((int)puVar14);
        local_c0 = param_1;
        local_b8 = param_2;
        local_bc = 0;
        local_b4 = 0;
        puVar26 = local_b0;
        for (iVar20 = 6; iVar20 != 0; iVar20 = iVar20 + -1) {
          *puVar26 = 0;
          puVar26 = puVar26 + 1;
        }
        local_90[0] = local_54;
        local_84 = ((local_4c - local_44) - (uint)(local_50 < local_48)) +
                   (uint)(0xfffffe00 < local_50 - local_48);
        local_90[2] = (local_50 - local_48) + 0x1ff & 0xfffffe00;
        local_7c = CONCAT44((int)((ulonglong)*(undefined8 *)(param_5 + 3) >> 0x20) -
                            (int)((ulonglong)*(undefined8 *)param_5 >> 0x20),
                            (int)*(undefined8 *)(param_5 + 3) - (int)*(undefined8 *)param_5);
        local_74 = param_5[5] - param_5[2];
        local_70 = local_68;
        local_90[1] = 1;
        local_6c = 0;
        local_80 = 0x2a;
        (**(code **)(**(int **)((int)local_20 + 0x638) + 0x40))
                  (*(int **)((int)local_20 + 0x638),local_90,0,0,0,&local_c0,param_5);
        puVar14 = local_20;
        uVar21 = ((int)local_1c - local_48) + local_50;
        local_b8 = param_3;
        local_84 = (-(uint)(local_1c < local_48) - local_44) + local_4c +
                   (uint)CARRY4((int)local_1c - local_48,local_50) + (uint)(0xfffffe00 < uVar21);
        local_90[2] = uVar21 + 0x1ff & 0xfffffe00;
        local_70 = local_38;
        local_80 = 0x3e;
        (**(code **)(**(int **)((int)local_20 + 0x638) + 0x40))
                  (*(int **)((int)local_20 + 0x638),local_90,0,0,0,&local_c0,param_5);
        uVar32 = FUN_100bbe25((int)puVar14);
        local_2c = (uint)((ulonglong)uVar32 >> 0x20);
        local_14 = (ulonglong *)uVar32;
        uVar21 = FUN_100bbad4((void *)((int)puVar14 + 4),'\x01');
        local_15 = (char)uVar21;
        FUN_100c156a(param_4,local_24,local_50,local_4c,local_48,local_44,
                     *(int **)(*(int *)((int)puVar14 + 0x8e0) + 0xc),*(uint *)((int)puVar14 + 0x938)
                     ,*(undefined4 *)((int)puVar14 + 0x93c));
        if ((local_15 == '\0') || ((local_2c == 0 && (local_14 == (ulonglong *)0x0)))) {
          FUN_100c23cd(*(void **)((int)local_20 + 0x8e4),local_54,0);
        }
        else {
          FUN_100bbe4f(local_20,(uint)local_14,local_2c);
        }
        iVar20 = param_5[3];
        iVar2 = *param_5;
        local_20 = local_58;
        uVar21 = param_5[2];
        local_1c = (undefined1 (*) [16])((int)local_58 + (int)local_1c + 0x1ffU & 0xfffffe00);
        if (uVar21 < (uint)param_5[5]) {
          do {
            if (local_30 != 0) {
              uVar24 = (uint)(iVar20 - iVar2) >> 4;
              uVar28 = iVar20 - iVar2 & 0xf;
              local_5c = local_30;
              uVar25 = uVar24;
              pauVar23 = param_6;
              puVar14 = local_20;
              pauVar27 = local_1c;
              pauVar22 = param_6;
              do {
                for (; uVar25 != 0; uVar25 = uVar25 - 1) {
                  auVar1 = *pauVar27;
                  uVar15 = puVar14[2];
                  uVar9 = *(uint *)((int)puVar14 + 0x14);
                  uVar16 = puVar14[3];
                  uVar10 = *(uint *)((int)puVar14 + 0x1c);
                  uVar17 = puVar14[4];
                  uVar11 = *(uint *)((int)puVar14 + 0x24);
                  uVar18 = puVar14[5];
                  uVar12 = *(uint *)((int)puVar14 + 0x2c);
                  uVar29 = (ulonglong)
                           CONCAT14(auVar1[5],(uint)CONCAT12(auVar1[5],(ushort)auVar1[4])) &
                           0xffffffff0000ffff;
                  auVar31._0_8_ = puVar14[6] & 0xffffff00ffffff;
                  auVar31._8_4_ = (uint)puVar14[7] & 0xffffff;
                  auVar31._12_4_ = *(uint *)((int)puVar14 + 0x3c) & 0xffffff;
                  uVar3 = CONCAT13(0,CONCAT12(auVar1[9],(ushort)auVar1[8]));
                  auVar5._10_2_ = 0;
                  auVar5._0_10_ = (unkuint10)CONCAT12(auVar1[0xd],(ushort)auVar1[0xc]) << 0x40;
                  auVar5[0xc] = auVar1[0xb];
                  auVar6._10_3_ = auVar5._10_3_;
                  auVar6._0_10_ = (unkuint10)auVar1[10] << 0x40;
                  auVar13._5_8_ = 0;
                  auVar13._0_5_ = auVar6._8_5_;
                  auVar7[4] = auVar1[9];
                  auVar7._0_4_ = uVar3;
                  auVar7[5] = 0;
                  auVar7._6_7_ = SUB137(auVar13 << 0x40,6);
                  auVar4[7] = auVar1[0xd];
                  auVar4._0_7_ = (uint7)auVar1[0xc] << 0x18;
                  auVar4._8_3_ = 0;
                  auVar4[0xb] = auVar1[0xe];
                  auVar4._12_3_ = 0;
                  auVar4[0xf] = auVar1[0xf];
                  auVar30._0_8_ = *puVar14 & 0xffffff00ffffff;
                  auVar30._8_4_ = (uint)puVar14[1] & 0xffffff;
                  auVar30._12_4_ = *(uint *)((int)puVar14 + 0xc) & 0xffffff;
                  auVar8._1_3_ = 0;
                  auVar8[0] = auVar1[0];
                  auVar8[4] = auVar1[1];
                  auVar8._5_3_ = 0;
                  auVar8[8] = auVar1[2];
                  auVar8._9_3_ = 0;
                  auVar8[0xc] = auVar1[3];
                  auVar8._13_3_ = 0;
                  *pauVar23 = auVar30 | auVar8 << 0x18;
                  *(uint *)pauVar23[1] = (uint)uVar15 & 0xffffff | (int)uVar29 << 0x18;
                  *(uint *)(pauVar23[1] + 4) = uVar9 & 0xffffff | (int)(uVar29 >> 0x20) << 0x18;
                  *(uint *)(pauVar23[1] + 8) = (uint)uVar16 & 0xffffff | (uint)auVar1[6] << 0x18;
                  *(uint *)(pauVar23[1] + 0xc) = uVar10 & 0xffffff | (uint)auVar1[7] << 0x18;
                  *(uint *)pauVar23[2] = (uint)uVar17 & 0xffffff | uVar3 << 0x18;
                  *(uint *)(pauVar23[2] + 4) = uVar11 & 0xffffff | auVar7._4_4_ << 0x18;
                  *(uint *)(pauVar23[2] + 8) = (uint)uVar18 & 0xffffff | auVar6._8_4_ << 0x18;
                  *(uint *)(pauVar23[2] + 0xc) =
                       uVar12 & 0xffffff | (uint)(uint3)(auVar5._10_3_ >> 0x10) << 0x18;
                  pauVar23[3] = auVar31 | auVar4;
                  pauVar23 = pauVar23 + 4;
                  puVar14 = puVar14 + 8;
                  pauVar27 = pauVar27 + 1;
                }
                uVar25 = 0;
                if (uVar28 != 0) {
                  do {
                    *(uint *)(*pauVar23 + uVar25 * 4) =
                         (uint)(byte)(*pauVar27)[uVar25] << 0x18 |
                         *(uint *)((int)puVar14 + uVar25 * 4) & 0xffffff;
                    uVar25 = uVar25 + 1;
                  } while (uVar25 < uVar28);
                }
                local_20 = (ulonglong *)((int)local_20 + local_68);
                local_1c = (undefined1 (*) [16])(*local_1c + local_38);
                pauVar23 = (undefined1 (*) [16])(*pauVar22 + param_7);
                local_5c = local_5c - 1;
                uVar25 = uVar24;
                puVar14 = local_20;
                pauVar27 = local_1c;
                pauVar22 = pauVar23;
              } while (local_5c != 0);
            }
            uVar21 = uVar21 + 1;
          } while (uVar21 < (uint)param_5[5]);
        }
      }
    }
    else {
      local_28 = FUN_100baf2f(local_14);
      uVar21 = local_2c;
      if (local_24 != 0) {
        uVar21 = local_24;
      }
      local_28 = (uVar21 * (param_5[3] - *param_5)) / local_28;
      local_1c = (undefined1 (*) [16])(local_28 + 0xff & 0xffffff00);
      local_24 = (param_5[5] - param_5[2]) * (int)local_1c * local_30;
      bVar19 = FUN_100c137e(param_4,local_24,(int *)&local_58);
      puVar14 = local_20;
      if (bVar19) {
        local_34 = 1;
        FUN_100bbb53(local_20,local_54,0,1,0x400);
        FUN_100bb447((int)puVar14);
        local_90[2] = local_50 - local_48;
        local_90[0] = local_54;
        local_7c = CONCAT44((int)((ulonglong)*(undefined8 *)(param_5 + 3) >> 0x20) -
                            (int)((ulonglong)*(undefined8 *)param_5 >> 0x20),
                            (int)*(undefined8 *)(param_5 + 3) - (int)*(undefined8 *)param_5);
        local_84 = (local_4c - local_44) - (uint)(local_50 < local_48);
        local_80 = (int)local_14;
        local_74 = param_5[5] - param_5[2];
        local_70 = (uint)local_1c;
        local_c0 = param_1;
        local_b8 = param_2;
        local_bc = 0;
        local_b4 = 0;
        puVar26 = local_b0;
        for (iVar20 = 6; iVar20 != 0; iVar20 = iVar20 + -1) {
          *puVar26 = 0;
          puVar26 = puVar26 + 1;
        }
        local_90[1] = 1;
        local_6c = 0;
        (**(code **)(**(int **)((int)puVar14 + 0x638) + 0x40))
                  (*(int **)((int)puVar14 + 0x638),local_90,0,0,0,&local_c0,param_5);
        uVar32 = FUN_100bbe25((int)puVar14);
        local_2c = (uint)((ulonglong)uVar32 >> 0x20);
        local_14 = (ulonglong *)uVar32;
        uVar21 = FUN_100bbad4((void *)((int)puVar14 + 4),'\x01');
        local_15 = (char)uVar21;
        FUN_100c156a(param_4,local_24,local_50,local_4c,local_48,local_44,
                     *(int **)(*(int *)((int)puVar14 + 0x8e0) + 0xc),*(uint *)((int)puVar14 + 0x938)
                     ,*(undefined4 *)((int)puVar14 + 0x93c));
        if ((local_15 == '\0') || ((local_2c == 0 && (local_14 == (ulonglong *)0x0)))) {
          FUN_100c23cd(*(void **)((int)local_20 + 0x8e4),local_54,0);
        }
        else {
          FUN_100bbe4f(local_20,(uint)local_14,local_2c);
        }
        pauVar23 = local_1c;
        if (((undefined1 (*) [16])param_7 == local_1c) && (local_28 == param_7)) {
          if ((uint)param_5[2] < (uint)param_5[5]) {
            iVar20 = (int)local_1c * local_30;
            local_1c = (undefined1 (*) [16])param_5[2];
            do {
              local_14 = local_58;
              FUN_100d1540((undefined4 *)param_6,(undefined4 *)local_58,
                           ((param_5[4] - param_5[1]) * local_28) / local_5c);
              local_58 = (ulonglong *)((int)local_14 + iVar20);
              local_1c = (undefined1 (*) [16])((int)local_1c + 1);
            } while (local_1c < (uint)param_5[5]);
          }
        }
        else {
          local_38 = param_5[2];
          local_1c = (undefined1 (*) [16])local_58;
          if (local_38 < (uint)param_5[5]) {
            local_24 = 0;
            uVar21 = local_30;
            do {
              pauVar27 = local_1c;
              local_14 = (ulonglong *)uVar21;
              if (local_24 < uVar21) {
                do {
                  FUN_100d1540((undefined4 *)param_6,(undefined4 *)pauVar27,local_28);
                  pauVar27 = (undefined1 (*) [16])((int)pauVar27 + (int)pauVar23);
                  local_14 = (ulonglong *)((int)local_14 - 1);
                  uVar21 = local_30;
                } while (local_14 != (ulonglong *)0x0);
              }
              local_1c = pauVar27;
              local_38 = local_38 + 1;
            } while (local_38 < (uint)param_5[5]);
          }
        }
      }
    }
  }
  return local_34;
}

