/*
 * FUN_100213a0 at 100213a0
 * undefined FUN_100213a0(void)
 * Address ranges: 100213a0-10021843
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100213a0(int param_1,float param_2,int param_3,int param_4,int param_5,int param_6,
                 int param_7,float *param_8)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  bool bVar6;
  code *pcVar7;
  undefined8 uVar8;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  code *extraout_w11_02;
  float local_c0;
  float fStack_bc;
  float local_b8;
  float fStack_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  float local_a0;
  int local_9c;
  int local_98;
  int local_94;
  int local_90;
  int local_8c;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined4 local_58;
  float *local_50;
  float *local_4c;
  
  pcVar7 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  iVar5 = *(int *)(param_6 + 4);
  iVar1 = 0;
  if (param_7 != 0) {
    iVar1 = param_7 + -0xc0;
  }
  iVar2 = 0;
  if (param_6 != 0) {
    iVar2 = param_6 + -0xc0;
  }
  iVar3 = param_6 + -0xc0;
  if (iVar5 == 0) {
    iVar3 = iVar2;
  }
  (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  (*extraout_w11)(iVar1,param_4,param_5,0);
  (*pcVar7)();
  uVar8 = (*extraout_w11_00)(iVar3,param_2,param_3,0);
  local_4c = param_8 + 0xb;
  if (((*(char *)local_4c != '\0') && (*(char *)(param_8 + 10) == '\0')) &&
     (*(char *)((int)param_8 + 0x2b) == '\0')) {
    local_50 = param_8 + 4;
    FUN_1001c428(uVar8,&local_c0,iVar3,iVar1,param_2);
    if (local_ac == local_a8) {
      piVar4 = (int *)&DAT_0000001c;
      if (param_7 != 0) {
        piVar4 = (int *)(param_7 + -0xa4);
      }
      if ((*piVar4 == *(int *)(iVar3 + 0x1c)) && (local_88._4_4_ - local_8c == local_94 - local_9c))
      {
        if ((int)local_80 - (int)local_88 == local_90 - local_98) {
          if (local_78._3_1_ == '\0') {
            if (local_a4 == local_a0) {
              if ((local_a0 != 1.4013e-45 || local_80._4_1_ != local_80._5_1_) &&
                 (local_78._2_1_ == '\0')) goto LAB_10021598;
LAB_1002156c:
              bVar6 = true;
            }
            else {
              if ((local_a0 == 1.4013e-45) && (local_78._1_1_ != '\0')) goto LAB_1002156c;
LAB_10021598:
              bVar6 = false;
            }
            if ((char)local_78 != '\0') {
              bVar6 = false;
            }
          }
          else if ((local_a4 == local_a0) &&
                  ((local_78._2_1_ != '\0' ||
                   (*(char *)(*(int *)(param_1 + 0xcf20) + *(int *)(param_1 + 0x34) * 0x18 + 0x532)
                    != '\0' && local_80._4_1_ == local_80._5_1_)))) {
            bVar6 = true;
          }
          else {
            bVar6 = false;
          }
          if (bVar6) {
            FUN_1001c5d0(param_1,param_2,param_3,param_4,param_5,iVar3,iVar1,&local_c0,param_8);
            goto LAB_100217cc;
          }
        }
      }
    }
  }
  local_68 = 0;
  uStack_60 = 0;
  local_58 = 0;
  local_88 = 0;
  local_80 = 0;
  local_78 = 0;
  uStack_70 = 0;
  piVar4 = (int *)&DAT_0000002c;
  if (param_7 != 0) {
    piVar4 = (int *)(param_7 + -0x94);
  }
  local_8c = param_4 + *piVar4 * param_5;
  local_98 = (int)param_2 + *(int *)(iVar3 + 0x2c) * param_3;
  local_a0 = param_2;
  local_9c = param_3;
  local_94 = param_4;
  local_90 = param_5;
  if (*(char *)local_4c == '\0') {
    fStack_bc = param_8[1];
    local_c0 = *param_8;
    local_b8 = param_8[2];
    fStack_b4 = param_8[3];
    local_b0 = param_8[4];
    local_ac = param_8[5];
    local_a4 = param_8[7];
    local_a8 = param_8[6];
    FUN_1001cc70(param_1,&local_c0,iVar3,iVar1,iVar5 == 0,0,param_8[8],param_8[9],
                 *(undefined1 *)(param_8 + 10));
  }
  else {
    local_c0 = (float)(int)*param_8;
    fStack_bc = (float)(int)param_8[1];
    local_b8 = (float)(int)param_8[2];
    fStack_b4 = (float)(int)param_8[3];
    local_b0 = (float)(int)param_8[4];
    local_ac = (float)(int)param_8[5];
    local_a4 = (float)(int)param_8[7];
    local_a8 = (float)(int)param_8[6];
    FUN_1001cc70(param_1,&local_c0,iVar3,iVar1,iVar5 == 0,param_8,param_8[8],param_8[9],
                 *(undefined1 *)(param_8 + 10));
  }
LAB_100217cc:
  (*pcVar7)();
  (*extraout_w11_01)(iVar1,param_4,param_5);
  (*pcVar7)();
  (*extraout_w11_02)(iVar3,param_2,param_3);
  return;
}

