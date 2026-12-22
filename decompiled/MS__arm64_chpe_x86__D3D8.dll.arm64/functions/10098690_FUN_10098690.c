/*
 * FUN_10098690 at 10098690
 * undefined FUN_10098690(void)
 * Address ranges: 10098690-1009873f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_10098690(int param_1)

{
  undefined4 local_30 [8];
  
  if (*(int *)(param_1 + 0x74) == 0) {
    FUN_100c0c30(param_1,local_30);
    FUN_10096610(param_1 + 0x68,*(undefined4 *)(param_1 + 0x14),*(undefined4 *)(param_1 + 0x18),
                 *(undefined4 *)(param_1 + 0x20),*(undefined4 *)(param_1 + 0x24),1,local_30[0],0,0);
    FUN_10098010(param_1);
  }
  return *(int *)(param_1 + 0x74) != 0;
}

