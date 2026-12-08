/*
 * FUN_10092385 at 10092385
 * undefined __fastcall FUN_10092385(int * param_1)
 * Address ranges: 10092385-100923c3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_10092385(int *param_1)

{
  uint uVar1;
  
  uVar1 = 0;
  if (param_1[0x19ab] != 0) {
    do {
      (**(code **)(**(int **)(param_1[0x19aa] + uVar1 * 4) + 4))
                (-(uint)(param_1 != (int *)0x0) & (uint)(param_1 + 0x19a9));
      uVar1 = uVar1 + 1;
    } while (uVar1 < (uint)param_1[0x19ab]);
  }
  FUN_10004427(param_1);
  return;
}

