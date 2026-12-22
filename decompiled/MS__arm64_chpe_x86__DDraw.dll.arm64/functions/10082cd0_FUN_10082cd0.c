/*
 * FUN_10082cd0 at 10082cd0
 * undefined FUN_10082cd0(void)
 * Address ranges: 10082cd0-10082d9f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * FUN_10082cd0(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  code *extraout_w11;
  
  puVar1 = (undefined4 *)FUN_1009ec20(0x10);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = &PTR_FUN_100c1020;
    *(undefined8 *)(puVar1 + 1) = 0;
    puVar1[3] = 0;
    iVar2 = FUN_1009ed10(param_1);
    puVar1[2] = iVar2;
    if (iVar2 != 0) {
      puVar1[1] = param_1;
      FUN_1009f000(iVar2,param_2,param_1);
      (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
      (*extraout_w11)(puVar1);
      return puVar1;
    }
    *puVar1 = &PTR_FUN_100c1020;
    FUN_1009ed30(0);
    FUN_1009ecc0(puVar1,0x10);
  }
  return (undefined4 *)0x0;
}

