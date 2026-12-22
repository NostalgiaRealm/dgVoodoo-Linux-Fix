/*
 * FUN_1005b8f0 at 1005b8f0
 * undefined FUN_1005b8f0(void)
 * Address ranges: 1005b8f0-1005ba07
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1005b8f0(int param_1,int param_2,undefined4 *param_3)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  code *extraout_w11;
  
  iVar4 = *(int *)(param_1 + 4);
  iVar2 = (*(code *)PTR_FUN_100c9164)(DAT_100d1a74);
  if (iVar2 == 0) {
    FUN_10001be0(0);
  }
  uVar3 = 0x80070057;
  if ((param_2 != 0) && (param_3 != (undefined4 *)0x0)) {
    *param_3 = 0;
    uVar1 = *(uint *)(iVar4 + 300);
    uVar3 = 0x887600ff;
    if (uVar1 != 0) {
      uVar5 = 0;
      do {
        iVar2 = *(int *)(*(int *)(*(int *)(iVar4 + 0x128) + uVar5 * 4) + 4);
        if ((*(int *)(iVar2 + 0xb0) != 0) && (*(int *)(iVar2 + 0x94) == param_2)) {
          uVar3 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
          iVar4 = (*extraout_w11)(uVar3,&DAT_100bf920,param_3,0);
          uVar3 = 0;
          if (iVar4 < 0) {
            uVar3 = 0x80004005;
          }
          break;
        }
        uVar5 = uVar5 + 1;
      } while (uVar5 < uVar1);
    }
  }
  (*(code *)PTR_FUN_100c9100)(DAT_100d1a74);
  return uVar3;
}

