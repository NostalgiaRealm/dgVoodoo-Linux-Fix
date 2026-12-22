/*
 * FUN_10067fd0 at 10067fd0
 * undefined FUN_10067fd0(void)
 * Address ranges: 10067fd0-10068123
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_10067fd0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4,int param_5)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  ulonglong uVar4;
  code *extraout_w11;
  uint local_50;
  undefined1 auStack_4c [12];
  
  iVar1 = (*(code *)PTR_FUN_100a9078)(DAT_100acc4c);
  if (iVar1 == 0) {
    FUN_1004f240(0);
  }
  FUN_1009e290(auStack_4c);
  iVar1 = -0x7ff8ffa9;
  if (param_4 != (undefined4 *)0x0) {
    *param_4 = 0;
    iVar1 = -0x7ffbfef0;
    if (param_5 == 0) {
      iVar1 = -0x7ff8fff2;
      uVar2 = FUN_10052f90(param_3,*(undefined4 *)(param_1 + 0x90));
      local_50 = uVar2;
      if (uVar2 != 0) {
        iVar1 = FUN_1006bf70(uVar2,0);
        if (-1 < iVar1) {
          iVar1 = FUN_1006b8e0(uVar2,param_2,param_4);
          if (-1 < iVar1) {
            uVar4 = FUN_10005970(param_1 + 0xa8,&local_50);
            if ((uVar4 & 1) == 0) {
              iVar1 = -0x7ff8fff2;
              uVar3 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
              (*extraout_w11)(uVar3);
              *param_4 = 0;
            }
            else {
              iVar1 = 0;
            }
            goto LAB_100680f0;
          }
          FUN_1006b5c0(uVar2);
        }
        FUN_1006b570(uVar2);
        FUN_10089570(uVar2,0xd4);
      }
    }
  }
LAB_100680f0:
  FUN_1009e1e0(auStack_4c);
  (*(code *)PTR_FUN_100a9044)(DAT_100acc4c);
  return iVar1;
}

