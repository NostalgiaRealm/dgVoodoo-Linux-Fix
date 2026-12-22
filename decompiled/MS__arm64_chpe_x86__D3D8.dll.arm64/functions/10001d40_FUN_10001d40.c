/*
 * FUN_10001d40 at 10001d40
 * undefined FUN_10001d40(void)
 * Address ranges: 10001d40-1000201b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10001d40(int param_1,int param_2)

{
  uint *puVar1;
  int iVar2;
  code *pcVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  code *extraout_w11_02;
  code *extraout_w11_03;
  code *extraout_w11_04;
  code *extraout_w11_05;
  code *extraout_w11_06;
  uint uVar7;
  undefined1 auVar8 [16];
  
  uVar4 = DAT_1015cfec;
  pcVar3 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  uVar5 = (*extraout_w11)(uVar4,&DAT_10148090);
  if (uVar5 != 0) {
    (*pcVar3)();
    iVar6 = (*extraout_w11_00)(param_2);
    if (iVar6 == 0) {
      puVar1 = (uint *)&DAT_00000054;
      if (param_2 != 0) {
        puVar1 = (uint *)(param_2 + -0x1c);
      }
      if (((*puVar1 & 0x203) == 0) && (uVar7 = 0, uVar5 != 0)) {
        do {
          (*pcVar3)();
          iVar6 = (*extraout_w11_05)(uVar4,&DAT_10148090,uVar7);
          if (iVar6 != 0) {
            iVar2 = 0;
            if (*(int *)(param_1 + 0xacc) != 0) {
              iVar2 = *(int *)(param_1 + 0xacc) + 0x60;
            }
            auVar8 = (*pcVar3)(iVar6,iVar2);
            (*extraout_w11_06)(auVar8._0_8_ & 0xffffffff,auVar8._8_8_,param_2);
          }
          uVar7 = uVar7 + 1;
        } while (uVar7 < uVar5);
      }
    }
    else if (iVar6 == 1) {
      puVar1 = (uint *)&DAT_00000054;
      if (param_2 != 0) {
        puVar1 = (uint *)(param_2 + -0x1c);
      }
      if (((*puVar1 & 0x203) == 0) && (uVar7 = 0, uVar5 != 0)) {
        do {
          (*pcVar3)();
          iVar6 = (*extraout_w11_03)(uVar4,&DAT_10148090,uVar7);
          if (iVar6 != 0) {
            iVar2 = 0;
            if (*(int *)(param_1 + 0xacc) != 0) {
              iVar2 = *(int *)(param_1 + 0xacc) + 0x60;
            }
            auVar8 = (*pcVar3)(iVar6,iVar2);
            (*extraout_w11_04)(auVar8._0_8_ & 0xffffffff,auVar8._8_8_,param_2);
          }
          uVar7 = uVar7 + 1;
        } while (uVar7 < uVar5);
      }
    }
    else if (iVar6 == 2) {
      puVar1 = (uint *)&DAT_000000a4;
      if (param_2 != 0) {
        puVar1 = (uint *)(param_2 + -0x1c);
      }
      if (((*puVar1 >> 9 & 1) == 0) && (uVar7 = 0, uVar5 != 0)) {
        do {
          (*pcVar3)();
          iVar6 = (*extraout_w11_01)(uVar4,&DAT_10148090,uVar7);
          if (iVar6 != 0) {
            iVar2 = 0;
            if (*(int *)(param_1 + 0xacc) != 0) {
              iVar2 = *(int *)(param_1 + 0xacc) + 0x60;
            }
            auVar8 = (*pcVar3)(iVar6,iVar2);
            (*extraout_w11_02)(auVar8._0_8_ & 0xffffffff,auVar8._8_8_,param_2);
          }
          uVar7 = uVar7 + 1;
        } while (uVar7 < uVar5);
      }
    }
  }
  return;
}

