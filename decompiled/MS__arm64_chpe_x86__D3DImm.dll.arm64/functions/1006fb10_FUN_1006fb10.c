/*
 * FUN_1006fb10 at 1006fb10
 * undefined FUN_1006fb10(void)
 * Address ranges: 1006fb10-1006fc57
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1006fb10(int param_1,int param_2,int param_3)

{
  int iVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  code *extraout_w11;
  
  uVar5 = 0x80070057;
  if (((param_2 != 0) && (iVar4 = *(int *)(param_2 + 4), iVar4 != 0)) && (param_3 == 0)) {
    iVar1 = *(int *)(param_1 + 4);
    iVar3 = (*(code *)PTR_FUN_100a9078)(DAT_100acc4c);
    if (iVar3 == 0) {
      FUN_1004f240(0);
    }
    uVar5 = 0x8876080e;
    if (*(int *)(iVar1 + 0xc) == 0) {
      uVar5 = 0x8876080c;
      if (*(char *)(iVar1 + 0x134) == '\0') {
        FUN_1006a8d0(iVar1);
        *(char *)(iVar1 + 0x134) = '\x01';
        iVar4 = FUN_100896b0(*(int *)(iVar4 + 0xa58) + 0x10,&DAT_100a4490,0x10);
        *(bool *)(iVar1 + 0x135) = iVar4 == 0;
        if (*(int *)(iVar1 + 300) != 0) {
          uVar5 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
          cVar2 = (*extraout_w11)(uVar5);
          if ((cVar2 == '\0') && (*(int *)(iVar1 + 0x80) == 0)) {
            iVar4 = *(int *)(iVar1 + 4);
            if (iVar4 != 0) {
              FUN_100895f0(*(undefined4 *)(iVar4 + -4));
            }
            *(int *)(iVar1 + 4) = 0;
          }
        }
        uVar5 = 0;
      }
    }
    (*(code *)PTR_FUN_100a9044)(DAT_100acc4c);
  }
  return uVar5;
}

