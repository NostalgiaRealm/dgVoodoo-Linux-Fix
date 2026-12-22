/*
 * FUN_10069d54 at 10069d54
 * undefined __stdcall FUN_10069d54(int param_1, int * param_2)
 * Address ranges: 10069d54-10069e03
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10069d54(int param_1,int *param_2)

{
  if (*(int *)(param_1 + 0x474) != -1) {
    FUN_100c490d((int *)(param_1 + 0x18),param_2,0x37);
    FUN_100c3ae1(param_1 + 0x18,*(uint *)(param_1 + 0x310));
    *(undefined4 *)(param_1 + 0x310) = 0;
  }
  return;
}

