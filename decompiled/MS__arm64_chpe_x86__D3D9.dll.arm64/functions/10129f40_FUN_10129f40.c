/*
 * FUN_10129f40 at 10129f40
 * undefined FUN_10129f40(void)
 * Address ranges: 10129f40-1012a05f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10129f40(int param_1,int param_2,undefined8 param_3,uint param_4,int param_5,int param_6,
                 int param_7)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  ulonglong uVar4;
  uint uVar5;
  code *extraout_w11;
  undefined1 auVar6 [16];
  
  param_1 = param_1 + param_2 * 0x1510;
  uVar4 = 0;
  uVar3 = 0;
  uVar5 = 0;
  if (param_4 != 0) {
    do {
      piVar1 = (int *)(param_1 + 0x704 + uVar5 * 4);
      iVar2 = *(int *)(param_5 + uVar5 * 4);
      if (((*piVar1 != iVar2) ||
          (*(int *)(param_1 + 0x744 + uVar5 * 4) != *(int *)(param_6 + uVar5 * 4))) ||
         (*(int *)(param_1 + 0x784 + uVar5 * 4) != *(int *)(param_7 + uVar5 * 4))) {
        *piVar1 = iVar2;
        *(undefined4 *)(param_1 + 0x744 + uVar5 * 4) = *(undefined4 *)(param_6 + uVar5 * 4);
        *(undefined4 *)(param_1 + 0x784 + uVar5 * 4) = *(undefined4 *)(param_7 + uVar5 * 4);
        if ((int)uVar4 == 0) {
          uVar4 = 1;
          uVar3 = uVar5;
        }
        else {
          uVar4 = (ulonglong)((uVar5 - uVar3) + 1);
        }
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < param_4);
    if ((int)uVar4 != 0) {
      auVar6 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
      (*extraout_w11)(auVar6._0_8_ & 0xffffffff,auVar6._8_8_ & 0xffffffff,uVar4 & 0xffffffff);
    }
  }
  return;
}

