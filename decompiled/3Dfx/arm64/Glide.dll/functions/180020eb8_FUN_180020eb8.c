/*
 * FUN_180020eb8 at 180020eb8
 * undefined __cdecl FUN_180020eb8(longlong param_1, undefined4 * param_2, undefined4 * param_3, undefined4 * param_4, byte param_5)
 * Address ranges: 180020eb8-180020f83
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180020eb8(longlong param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4,
                  byte param_5)

{
  FUN_180038698(*(undefined8 **)(param_1 + 0x3188),3,3);
  FUN_180020158(*(longlong *)(param_1 + 0x3188),param_2,1,param_5);
  FUN_180020158(*(longlong *)(param_1 + 0x3188),param_3,1,param_5);
  FUN_180020158(*(longlong *)(param_1 + 0x3188),param_4,1,param_5);
  **(int **)(*(longlong *)(param_1 + 0x3188) + 0x48) =
       *(int *)(*(longlong *)(param_1 + 0x3188) + 0x50) + -3;
  *(int *)(*(longlong *)(*(longlong *)(param_1 + 0x3188) + 0x48) + 4) =
       *(int *)(*(longlong *)(param_1 + 0x3188) + 0x50) + -2;
  *(int *)(*(longlong *)(*(longlong *)(param_1 + 0x3188) + 0x48) + 8) =
       *(int *)(*(longlong *)(param_1 + 0x3188) + 0x50) + -1;
  *(longlong *)(*(longlong *)(param_1 + 0x3188) + 0x48) =
       *(longlong *)(*(longlong *)(param_1 + 0x3188) + 0x48) + 0xc;
  return;
}

