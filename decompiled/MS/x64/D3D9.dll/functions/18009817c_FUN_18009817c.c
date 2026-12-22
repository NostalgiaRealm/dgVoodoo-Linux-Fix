/*
 * FUN_18009817c at 18009817c
 * undefined __fastcall FUN_18009817c(longlong param_1, int param_2, int param_3, int param_4, int param_5, longlong param_6, longlong param_7, longlong * param_8)
 * Address ranges: 18009817c-180098542
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18009817c(longlong param_1,int param_2,int param_3,int param_4,int param_5,longlong param_6
                  ,longlong param_7,longlong *param_8)

{
  longlong lVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  uint uVar5;
  bool bVar6;
  bool bVar7;
  char cVar8;
  int *piVar9;
  int *piVar10;
  int *piVar11;
  uint uVar12;
  int iVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  longlong *plVar16;
  longlong *plVar17;
  undefined8 in_stack_fffffffffffffed0;
  undefined8 in_stack_fffffffffffffee0;
  byte bVar18;
  byte bVar19;
  longlong local_f8;
  longlong lStack_f0;
  longlong local_e8;
  longlong lStack_e0;
  int local_d8;
  int local_d4;
  int local_d0;
  int local_cc;
  int local_c8;
  int local_c4;
  undefined8 local_c0;
  undefined8 local_b8;
  undefined8 local_b0;
  undefined8 local_a8;
  undefined8 local_a0;
  undefined8 local_98;
  undefined8 local_90;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined4 local_68;
  longlong local_58;
  longlong lStack_50;
  longlong local_48;
  longlong lStack_40;
  
  iVar4 = *(int *)(param_6 + 8);
  plVar17 = (longlong *)(-(ulonglong)(param_7 != 0) & param_7 - 0x100U);
  piVar9 = (int *)&DAT_0000003c;
  if (param_6 == 0) {
    piVar11 = (int *)&DAT_0000002c;
    plVar16 = (longlong *)0x0;
  }
  else {
    piVar9 = (int *)(param_6 + -0xc4);
    piVar11 = (int *)(param_6 + -0xd4);
    plVar16 = (longlong *)(param_6 + -0x100);
  }
  (**(code **)(*plVar17 + 0xb0))(plVar17,param_4,param_5,0);
  (**(code **)(*plVar16 + 0xb0))(plVar16,param_2,param_3,0);
  if ((((*(char *)((longlong)param_8 + 0x2c) != '\0') && ((char)param_8[5] == '\0')) &&
      (*(char *)((longlong)param_8 + 0x2b) == '\0')) &&
     (FUN_180094b60(0,&local_f8,plVar16,plVar17,(byte)param_2,in_stack_fffffffffffffed0,
                    (byte)param_4,in_stack_fffffffffffffee0,(int *)param_8,(int *)(param_8 + 2)),
     local_d4 == local_d0)) {
    piVar10 = (int *)(param_7 + -0xd4);
    if (param_7 == 0) {
      piVar10 = (int *)&DAT_0000002c;
    }
    if (*piVar10 == *piVar11) {
      if (local_b0._4_4_ - local_b8._4_4_ == local_c0._4_4_ - local_c4) {
        if ((int)local_a8 - (int)local_b0 == (int)local_b8 - (int)local_c0) {
          bVar6 = false;
          if (local_a0._3_1_ == '\0') {
            bVar7 = bVar6;
            if (local_cc == local_c8) {
              cVar8 = local_a0._2_1_;
              if ((local_c8 != 1) || (local_a8._4_1_ != local_a8._5_1_))
              goto joined_r0x0001800982fe;
LAB_180098300:
              bVar7 = true;
            }
            else if (local_c8 == 1) {
              cVar8 = local_a0._1_1_;
joined_r0x0001800982fe:
              if (cVar8 != '\0') goto LAB_180098300;
            }
            if ((char)local_a0 == '\0') {
              bVar6 = bVar7;
            }
            if (bVar6) {
LAB_18009841f:
              FUN_180094d28(param_1,param_2,param_3,param_4,param_5,plVar16,plVar17,&local_f8,
                            param_8);
              goto LAB_1800984ff;
            }
          }
          else if ((local_cc == local_c8) &&
                  ((local_a0._2_1_ != '\0' ||
                   ((*(char *)((ulonglong)*(uint *)(param_1 + 0x68) * 0x20 + 0x6ea +
                              *(longlong *)(param_1 + 0x1cf60)) != '\0' &&
                    (local_a8._4_1_ == local_a8._5_1_)))))) goto LAB_18009841f;
        }
      }
    }
  }
  piVar11 = (int *)(param_7 + -0xc4);
  if (param_7 == 0) {
    piVar11 = (int *)&DAT_0000003c;
  }
  uVar15 = 0;
  local_d0 = param_3 * *piVar9 + param_2;
  local_c4 = param_5 * *piVar11 + param_4;
  uVar14 = uVar15;
  if (*(char *)((longlong)param_8 + 0x2c) == '\0') {
    bVar19 = *(byte *)((longlong)param_8 + 0x2b);
    local_f8 = *param_8;
    lStack_f0 = param_8[1];
    bVar18 = *(byte *)((longlong)param_8 + 0x2a);
    bVar2 = *(byte *)((longlong)param_8 + 0x29);
    bVar3 = *(byte *)(param_8 + 5);
    uVar12 = *(uint *)((longlong)param_8 + 0x24);
    uVar5 = *(uint *)(param_8 + 4);
    local_e8 = param_8[2];
    lStack_e0 = param_8[3];
    param_8 = (longlong *)0x0;
  }
  else {
    do {
      uVar12 = (int)uVar14 + 1;
      *(float *)((longlong)&local_48 + (longlong)((int)uVar14 * 4)) =
           (float)*(int *)((longlong)param_8 + uVar14 * 4 + 0x10);
      uVar14 = (ulonglong)uVar12;
    } while (uVar12 < 4);
    do {
      iVar13 = (int)uVar15;
      lVar1 = uVar15 * 4;
      uVar12 = iVar13 + 1;
      uVar15 = (ulonglong)uVar12;
      *(float *)((longlong)&local_58 + (longlong)(iVar13 * 4)) =
           (float)*(int *)((longlong)param_8 + lVar1);
    } while (uVar12 < 4);
    bVar19 = *(byte *)((longlong)param_8 + 0x2b);
    bVar18 = *(byte *)((longlong)param_8 + 0x2a);
    bVar2 = *(byte *)((longlong)param_8 + 0x29);
    bVar3 = *(byte *)(param_8 + 5);
    uVar12 = *(uint *)((longlong)param_8 + 0x24);
    uVar5 = *(uint *)(param_8 + 4);
    local_f8 = local_58;
    lStack_f0 = lStack_50;
    local_e8 = local_48;
    lStack_e0 = lStack_40;
  }
  local_c8 = param_5;
  local_b8 = 0;
  local_c0 = 0;
  local_a0 = 0;
  local_98 = 0;
  local_80 = 0;
  local_70 = 0;
  local_68 = 0;
  local_b0 = 0;
  local_a8 = 0;
  local_90 = 0;
  local_88 = 0;
  local_78 = 0;
  local_d8 = param_2;
  local_d4 = param_3;
  local_cc = param_4;
  FUN_1800950e0(param_1,(float *)&local_f8,plVar16,plVar17,iVar4 == 0,param_8,uVar5,uVar12,bVar3,
                bVar2,bVar18,bVar19);
LAB_1800984ff:
  (**(code **)(*plVar17 + 0xb8))(plVar17,param_4,param_5);
                    /* WARNING: Could not recover jumptable at 0x00018009853c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*plVar16 + 0xb8))(plVar16,param_2,param_3);
  return;
}

