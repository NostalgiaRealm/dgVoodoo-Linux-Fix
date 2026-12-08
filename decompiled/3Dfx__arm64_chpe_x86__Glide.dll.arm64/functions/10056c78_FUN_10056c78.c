/*
 * FUN_10056c78 at 10056c78
 * undefined FUN_10056c78(void)
 * Address ranges: 10056c78-10056d0b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10056c78(int param_1,int *param_2)

{
  uint uVar1;
  
  uVar1 = 0;
  if (param_2[1] != 0) {
    do {
      FUN_100580e8(*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(*param_2 + uVar1 * 4));
      FUN_1007a5c0(**(undefined4 **)(*param_2 + uVar1 * 4));
      FUN_1007a5c0(*(undefined4 *)(*param_2 + uVar1 * 4));
      uVar1 = uVar1 + 1;
    } while (uVar1 < (uint)param_2[1]);
  }
  FUN_1007a5c0(*param_2);
  FUN_1007a550(param_2,0xc);
  return;
}

