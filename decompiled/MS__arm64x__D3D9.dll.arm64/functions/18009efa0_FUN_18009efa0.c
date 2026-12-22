/*
 * FUN_18009efa0 at 18009efa0
 * undefined FUN_18009efa0(void)
 * Address ranges: 18009efa0-18009f3df
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_18009efa0(undefined8 param_1,uint *param_2,undefined8 param_3,undefined4 param_4,
                 undefined8 param_5,int param_6,int param_7,uint param_8)

{
  uint uVar1;
  uint uVar2;
  undefined1 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  ulonglong uVar8;
  uint uVar9;
  undefined1 uVar10;
  int iVar11;
  int iVar12;
  uint in_stack_ffffffffffffff60;
  
  if ((param_7 == 0) || (iVar11 = param_7, (*param_2 >> 0x11 & 1) == 0)) {
    iVar11 = 0;
  }
  iVar4 = FUN_18009d928(param_1,param_2,param_3,param_4,iVar11);
  iVar11 = iVar4;
  if (iVar4 == param_7) goto LAB_18009f3b0;
  uVar2 = (param_8 ^ 1) << 3 | 7;
  uVar9 = (param_8 ^ 1) + 3;
  uVar8 = (ulonglong)uVar9;
  uVar1 = (uint)(*(char *)((longlong)param_2 + 5) != '\0') |
          (uint)(*(char *)((longlong)param_2 + 6) != '\0') << 1;
  uVar10 = (undefined1)uVar9;
  uVar3 = (undefined1)uVar2;
  iVar7 = param_7;
  iVar12 = iVar4;
  if (uVar1 - 1 < 2) {
    uVar9 = uVar1;
    uVar6 = FUN_1800eff78(param_2 + 4,uVar10,1);
    uVar5 = 0x55;
    if (uVar9 != 1) {
      uVar5 = 0xaa;
    }
    FUN_18009ecc0(param_1,param_2,iVar4,uVar5,1,uVar6,param_8);
    FUN_18009ecc0(param_1,param_2,iVar4,0,1,iVar4,param_8);
    if (param_7 != 0 && param_6 == 1) {
      iVar12 = param_7;
    }
    uVar10 = 0;
    if (uVar1 != 1) {
      uVar10 = 0x55;
    }
    FUN_18009d0b0(param_1,param_2,iVar12,uVar2,uVar6,iVar4,uVar6,param_4,uVar10);
    func_0x00018020c028(param_2 + 4,uVar6);
    if (param_7 == 0 || param_6 != 1) {
      if (param_7 == 0) {
        iVar7 = iVar4;
      }
      if (param_6 == 0) {
        FUN_1800f1318(param_2 + 4,param_1,0x38,iVar7,uVar3,iVar4,0x1e4,param_2[0x19],0xe4,0x3b808081
                      ,0x3b808081,0x3b808081,0x3b808081,0);
      }
      else {
LAB_18009f310:
        if (param_6 == 2) {
          FUN_1800f1318(param_2 + 4,param_1,0x1c,iVar7,uVar3,iVar4,0x1e4,0);
        }
      }
    }
LAB_18009f37c:
    if (iVar12 != param_7) goto LAB_18009f3b0;
    func_0x00018020c028(param_2 + 4,iVar4);
  }
  else {
    if (uVar1 != 0) {
      if (uVar1 != 3) goto LAB_18009f3b0;
      uVar5 = FUN_1800eff78(param_2 + 4,uVar10,1);
      uVar6 = FUN_1800eff78(param_2 + 4,uVar8 & 0xff,1);
      FUN_18009ecc0(param_1,param_2,iVar4,0x55,1,uVar5,param_8);
      FUN_18009ecc0(param_1,param_2,iVar4,0,1,uVar6,param_8);
      in_stack_ffffffffffffff60 = in_stack_ffffffffffffff60 & 0xffffff00;
      FUN_18009d0b0(param_1,param_2,uVar5,uVar2,uVar5,uVar6,uVar5,param_4,in_stack_ffffffffffffff60)
      ;
      FUN_18009ecc0(param_1,param_2,iVar4,0xff,1,uVar6,param_8);
      FUN_18009ecc0(param_1,param_2,iVar4,0xaa,1,iVar4,param_8);
      FUN_18009d0b0(param_1,param_2,iVar4,uVar2,uVar6,iVar4,uVar6,param_4,
                    in_stack_ffffffffffffff60 & 0xffffff00);
      func_0x00018020c028(param_2 + 4,uVar6);
      if (param_7 != 0 && param_6 == 1) {
        iVar12 = param_7;
      }
      FUN_18009d0b0(param_1,param_2,iVar4,uVar2,iVar4,uVar5,iVar4,param_4,0x55);
      func_0x00018020c028(param_2 + 4,uVar5);
      if (param_7 == 0 || param_6 != 1) {
        if (param_7 == 0) {
          iVar7 = iVar4;
        }
        if (param_6 != 0) goto LAB_18009f310;
        FUN_1800f1318(param_2 + 4,param_1,0x38,iVar7,uVar3,iVar4,0x1e4,param_2[0x19],0xe4,0x3b808081
                      ,0x3b808081,0x3b808081,0x3b808081,0);
      }
      goto LAB_18009f37c;
    }
    if (param_7 == 0) {
      param_7 = iVar4;
    }
    FUN_18009ecc0(param_1,param_2,iVar4,0,param_6,param_7,param_8);
  }
  iVar11 = param_7;
  if (param_7 != iVar4) {
    func_0x00018020c028(param_2 + 4,iVar4);
  }
LAB_18009f3b0:
  func_0x00018020c028(param_2 + 4,param_4);
  return iVar11;
}

