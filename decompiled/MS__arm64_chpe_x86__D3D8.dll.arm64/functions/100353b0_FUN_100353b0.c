/*
 * FUN_100353b0 at 100353b0
 * undefined FUN_100353b0(void)
 * Address ranges: 100353b0-100353fb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined1
FUN_100353b0(int param_1,undefined4 param_2,undefined4 param_3,undefined1 param_4,undefined1 param_5
            )

{
  undefined1 uVar1;
  
  if ((*(uint *)(param_1 + 0x34) >> 4 & 1) == 0) {
    uVar1 = 1;
  }
  else {
    uVar1 = FUN_10035400(param_1,param_2,param_3,param_4,param_5);
  }
  return uVar1;
}

