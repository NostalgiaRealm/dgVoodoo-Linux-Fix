/*
 * FUN_10067cd0 at 10067cd0
 * undefined FUN_10067cd0(void)
 * Address ranges: 10067cd0-10067e1b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_10067cd0(int param_1,undefined4 param_2,undefined4 *param_3,int param_4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  ulonglong uVar4;
  code *extraout_w11;
  undefined4 *local_40;
  undefined1 auStack_3c [12];
  
  iVar1 = (*(code *)PTR_FUN_100a9078)(DAT_100acc4c);
  if (iVar1 == 0) {
    FUN_1004f240(0);
  }
  FUN_1009e290(auStack_3c);
  iVar1 = -0x7ff8ffa9;
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = 0;
    iVar1 = -0x7ffbfef0;
    if (param_4 == 0) {
      iVar1 = -0x7ff8fff2;
      puVar2 = (undefined4 *)FUN_10052ce0(param_2,*(undefined4 *)(param_1 + 0x90));
      local_40 = puVar2;
      if (puVar2 != (undefined4 *)0x0) {
        iVar1 = FUN_10068fc0(puVar2,0);
        if ((iVar1 == 0) && (iVar1 = FUN_10068f20(puVar2,&DAT_100a4500,param_3), -1 < iVar1)) {
          uVar4 = FUN_10005970(param_1 + 0xb4,&local_40);
          if ((uVar4 & 1) == 0) {
            iVar1 = -0x7ff8fff2;
            uVar3 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
            (*extraout_w11)(uVar3);
            *param_3 = 0;
          }
          else {
            iVar1 = 0;
          }
        }
        else if (iVar1 < 0) {
          *puVar2 = &PTR_FUN_100a4a60;
          FUN_10089570(puVar2,0xa4);
        }
      }
    }
  }
  FUN_1009e1e0(auStack_3c);
  (*(code *)PTR_FUN_100a9044)(DAT_100acc4c);
  return iVar1;
}

