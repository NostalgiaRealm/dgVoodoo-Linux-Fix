/*
 * FUN_1000a460 at 1000a460
 * undefined FUN_1000a460(void)
 * Address ranges: 1000a460-1000a4bb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1000a460(int param_1,undefined4 *param_2,ulonglong param_3)

{
  undefined4 uVar1;
  
  uVar1 = 0x88760868;
  if (*(char *)(param_1 + 0x669d) == '\0') {
    if ((param_3 & 1) == 0) {
      *param_2 = 1;
      uVar1 = 0;
    }
    else {
      uVar1 = FUN_1002ab60(param_1,8,param_2,0x8876081d);
    }
  }
  return uVar1;
}

