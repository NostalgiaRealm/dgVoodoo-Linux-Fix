/*
 * FUN_1005d578 at 1005d578
 * undefined FUN_1005d578(void)
 * Address ranges: 1005d578-1005d60b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1005d578(int param_1,int *param_2)

{
  uint uVar1;
  
  uVar1 = 0;
  if (param_2[1] != 0) {
    do {
      FUN_1005e950(*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(*param_2 + uVar1 * 4));
      FUN_10083f80(**(undefined4 **)(*param_2 + uVar1 * 4));
      FUN_10083f80(*(undefined4 *)(*param_2 + uVar1 * 4));
      uVar1 = uVar1 + 1;
    } while (uVar1 < (uint)param_2[1]);
  }
  FUN_10083f80(*param_2);
  FUN_10083f10(param_2,0xc);
  return;
}

