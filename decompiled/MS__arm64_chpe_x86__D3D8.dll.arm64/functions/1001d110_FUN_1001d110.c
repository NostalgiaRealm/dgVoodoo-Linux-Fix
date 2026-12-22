/*
 * FUN_1001d110 at 1001d110
 * undefined FUN_1001d110(void)
 * Address ranges: 1001d110-1001d1bf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_1001d110(int param_1,undefined4 param_2,uint *param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  code *extraout_w11;
  uint uVar4;
  undefined8 local_40 [2];
  
  (*(code *)PTR_FUN_101541c8)(local_40);
  iVar1 = (*(code *)PTR_FUN_101542a8)(local_40[0]);
  uVar4 = 0;
  if (iVar1 != 0) {
    uVar2 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    iVar3 = (*extraout_w11)(uVar2);
    if (iVar1 == iVar3) {
      *(undefined4 *)(param_1 + -0x10) = param_2;
    }
    uVar4 = (uint)(iVar1 == iVar3);
  }
  *param_3 = uVar4;
  return 0;
}

