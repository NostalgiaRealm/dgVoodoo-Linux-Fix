/*
 * FUN_10077e60 at 10077e60
 * undefined FUN_10077e60(void)
 * Address ranges: 10077e60-10077f2f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * FUN_10077e60(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  code *extraout_w11;
  
  puVar1 = (undefined4 *)FUN_10091510(0x10);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = &PTR_FUN_100b2f90;
    *(undefined8 *)(puVar1 + 1) = 0;
    puVar1[3] = 0;
    iVar2 = FUN_10091600(param_1);
    puVar1[2] = iVar2;
    if (iVar2 != 0) {
      puVar1[1] = param_1;
      FUN_100918f0(iVar2,param_2,param_1);
      (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
      (*extraout_w11)(puVar1);
      return puVar1;
    }
    *puVar1 = &PTR_FUN_100b2f90;
    FUN_10091620(0);
    FUN_100915b0(puVar1,0x10);
  }
  return (undefined4 *)0x0;
}

