/*
 * FUN_10001a40 at 10001a40
 * undefined FUN_10001a40(void)
 * Address ranges: 10001a40-10001d37
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

byte FUN_10001a40(int param_1,int param_2)

{
  uint *puVar1;
  int iVar2;
  code *pcVar3;
  undefined4 uVar4;
  byte bVar5;
  uint uVar6;
  int iVar7;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  code *extraout_w11_02;
  code *extraout_w11_03;
  code *extraout_w11_04;
  code *extraout_w11_05;
  code *extraout_w11_06;
  uint uVar8;
  byte bVar9;
  undefined1 auVar10 [16];
  
  uVar4 = DAT_1015cfec;
  pcVar3 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  bVar9 = 1;
  (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  uVar6 = (*extraout_w11)(uVar4,&DAT_10148090);
  if (uVar6 != 0) {
    (*pcVar3)();
    iVar7 = (*extraout_w11_00)(param_2);
    if (iVar7 == 0) {
      puVar1 = (uint *)&DAT_00000054;
      if (param_2 != 0) {
        puVar1 = (uint *)(param_2 + -0x1c);
      }
      if (((*puVar1 & 0x203) == 0) && (uVar8 = 0, uVar6 != 0)) {
        do {
          (*pcVar3)();
          iVar7 = (*extraout_w11_05)(uVar4,&DAT_10148090,uVar8);
          if (iVar7 != 0) {
            iVar2 = 0;
            if (*(int *)(param_1 + 0xacc) != 0) {
              iVar2 = *(int *)(param_1 + 0xacc) + 0x60;
            }
            auVar10 = (*pcVar3)(iVar7,iVar2);
            bVar5 = (*extraout_w11_06)(auVar10._0_8_ & 0xffffffff,auVar10._8_8_,param_2);
            bVar9 = bVar5 & bVar9;
          }
          uVar8 = uVar8 + 1;
        } while (uVar8 < uVar6);
      }
    }
    else if (iVar7 == 1) {
      puVar1 = (uint *)&DAT_00000054;
      if (param_2 != 0) {
        puVar1 = (uint *)(param_2 + -0x1c);
      }
      if (((*puVar1 & 0x203) == 0) && (uVar8 = 0, uVar6 != 0)) {
        do {
          (*pcVar3)();
          iVar7 = (*extraout_w11_03)(uVar4,&DAT_10148090,uVar8);
          if (iVar7 != 0) {
            iVar2 = 0;
            if (*(int *)(param_1 + 0xacc) != 0) {
              iVar2 = *(int *)(param_1 + 0xacc) + 0x60;
            }
            auVar10 = (*pcVar3)(iVar7,iVar2);
            bVar5 = (*extraout_w11_04)(auVar10._0_8_ & 0xffffffff,auVar10._8_8_,param_2);
            bVar9 = bVar5 & bVar9;
          }
          uVar8 = uVar8 + 1;
        } while (uVar8 < uVar6);
      }
    }
    else if (iVar7 == 2) {
      puVar1 = (uint *)&DAT_000000a4;
      if (param_2 != 0) {
        puVar1 = (uint *)(param_2 + -0x1c);
      }
      if (((*puVar1 >> 9 & 1) == 0) && (uVar8 = 0, uVar6 != 0)) {
        do {
          (*pcVar3)();
          iVar7 = (*extraout_w11_01)(uVar4,&DAT_10148090,uVar8);
          if (iVar7 != 0) {
            iVar2 = 0;
            if (*(int *)(param_1 + 0xacc) != 0) {
              iVar2 = *(int *)(param_1 + 0xacc) + 0x60;
            }
            auVar10 = (*pcVar3)(iVar7,iVar2);
            bVar5 = (*extraout_w11_02)(auVar10._0_8_ & 0xffffffff,auVar10._8_8_,param_2);
            bVar9 = bVar5 & bVar9;
          }
          uVar8 = uVar8 + 1;
        } while (uVar8 < uVar6);
      }
    }
  }
  return bVar9;
}

