/*
 * FUN_10040660 at 10040660
 * undefined FUN_10040660(void)
 * Address ranges: 10040660-10040747
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_10040660(int param_1,undefined4 param_2,undefined4 *param_3)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  code *extraout_w11;
  uint uVar4;
  
  iVar2 = (*(code *)PTR_FUN_100c9164)(DAT_100d1a74);
  if (iVar2 == 0) {
    FUN_10001be0(0);
  }
  uVar4 = 0x80070057;
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = 0;
    piVar1 = (int *)(param_1 + 0xf4);
    while ((iVar2 = *piVar1, iVar2 != 0 && ((*(uint *)(*(int *)(iVar2 + 4) + 200) >> 1 & 1) == 0)))
    {
      piVar1 = (int *)(iVar2 + 0x110);
    }
    uVar4 = 0x887600ff;
    if (iVar2 != 0) {
      uVar3 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
      iVar2 = (*extraout_w11)(uVar3,param_2,param_3,0);
      uVar4 = iVar2 >> 0x1f & 0x80004005;
    }
  }
  (*(code *)PTR_FUN_100c9100)(DAT_100d1a74);
  return uVar4;
}

