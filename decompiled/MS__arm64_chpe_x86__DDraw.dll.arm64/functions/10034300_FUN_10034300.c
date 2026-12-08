/*
 * FUN_10034300 at 10034300
 * undefined FUN_10034300(void)
 * Address ranges: 10034300-10034353
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_10034300(int param_1,ulonglong param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  code *extraout_w11;
  
  puVar2 = (undefined4 *)(param_1 + 0x1c);
  uVar1 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)
                    (*(undefined4 *)(param_1 + 4),param_2,param_2 & 0xffffffff);
  uVar1 = (*extraout_w11)(uVar1,*puVar2);
  return uVar1;
}

