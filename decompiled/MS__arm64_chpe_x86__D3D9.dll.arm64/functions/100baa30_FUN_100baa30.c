/*
 * FUN_100baa30 at 100baa30
 * undefined FUN_100baa30(void)
 * Address ranges: 100baa30-100baadf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_100baa30(int param_1)

{
  undefined4 local_30 [8];
  
  if (*(int *)(param_1 + 0x74) == 0) {
    FUN_100e3dd0(param_1,local_30);
    FUN_100b8760(param_1 + 0x68,*(undefined4 *)(param_1 + 0x14),*(undefined4 *)(param_1 + 0x18),
                 *(undefined4 *)(param_1 + 0x20),*(undefined4 *)(param_1 + 0x24),1,local_30[0],0,0);
    FUN_100ba448(param_1);
  }
  return *(int *)(param_1 + 0x74) != 0;
}

