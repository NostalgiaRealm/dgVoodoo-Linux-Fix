/*
 * FUN_10138b08 at 10138b08
 * undefined FUN_10138b08(void)
 * Address ranges: 10138b08-10138b9b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10138b08(int param_1,int *param_2)

{
  uint uVar1;
  
  uVar1 = 0;
  if (param_2[1] != 0) {
    do {
      FUN_1013a768(*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(*param_2 + uVar1 * 4));
      FUN_10156270(**(undefined4 **)(*param_2 + uVar1 * 4));
      FUN_10156270(*(undefined4 *)(*param_2 + uVar1 * 4));
      uVar1 = uVar1 + 1;
    } while (uVar1 < (uint)param_2[1]);
  }
  FUN_10156270(*param_2);
  FUN_10156200(param_2,0xc);
  return;
}

