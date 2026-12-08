/*
 * FUN_100caa90 at 100caa90
 * undefined FUN_100caa90(void)
 * Address ranges: 100caa90-100caac3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_100caa90(int param_1,int param_2,int param_3)

{
  return *(int *)(*(int *)(*(int *)(param_1 + 0x5c) + param_2 * 0x10 + 4) + param_3 * 0x1c) +
         *(int *)(param_1 + 0x44);
}

