/*
 * FUN_10015de0 at 10015de0
 * undefined FUN_10015de0(void)
 * Address ranges: 10015de0-10015e47
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10015de0(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + -0x80);
  if (iVar1 != 0) {
    if (param_2 == 0) {
      FUN_1009f030(iVar1,0,0x400);
    }
    else {
      FUN_1009f000(iVar1,param_2,0x400);
    }
    *(undefined1 *)(param_1 + 0x51) = 1;
    FUN_100139c0(param_1 + -0x88,0);
  }
  return;
}

