/*
 * FUN_1005fb38 at 1005fb38
 * undefined FUN_1005fb38(void)
 * Address ranges: 1005fb38-1005fbcb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1005fb38(int param_1,int *param_2)

{
  uint uVar1;
  
  uVar1 = 0;
  if (param_2[1] != 0) {
    do {
      FUN_10060fa8(*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(*param_2 + uVar1 * 4));
      FUN_10083500(**(undefined4 **)(*param_2 + uVar1 * 4));
      FUN_10083500(*(undefined4 *)(*param_2 + uVar1 * 4));
      uVar1 = uVar1 + 1;
    } while (uVar1 < (uint)param_2[1]);
  }
  FUN_10083500(*param_2);
  FUN_10083490(param_2,0xc);
  return;
}

