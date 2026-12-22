/*
 * FUN_10040c70 at 10040c70
 * undefined FUN_10040c70(void)
 * Address ranges: 10040c70-10040cb7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined1
FUN_10040c70(int param_1,undefined4 param_2,undefined4 param_3,undefined1 param_4,undefined1 param_5
            )

{
  undefined1 uVar1;
  
  if ((*(uint *)(param_1 + 0x34) >> 4 & 1) == 0) {
    uVar1 = 1;
  }
  else {
    uVar1 = FUN_10040cc0(param_1,param_2,param_3,param_4,param_5);
  }
  return uVar1;
}

