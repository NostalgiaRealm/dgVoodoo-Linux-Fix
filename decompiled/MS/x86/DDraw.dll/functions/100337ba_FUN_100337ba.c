/*
 * FUN_100337ba at 100337ba
 * undefined __fastcall FUN_100337ba(int param_1)
 * Address ranges: 100337ba-10033800
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_100337ba(int param_1)

{
  uint *puVar1;
  int *piVar2;
  
  puVar1 = (uint *)(*(int *)(param_1 + 4) + 200);
  *puVar1 = *puVar1 | 4;
  *(undefined1 *)(*(int *)(param_1 + 4) + 0xaf) = 1;
  if ((((*(uint *)(param_1 + 0x1b8) & 0x208) != 0) &&
      (piVar2 = *(int **)(param_1 + 0x110), piVar2 != (int *)0x0)) &&
     (piVar2[0x42] == *(int *)(param_1 + 0x108))) {
                    /* WARNING: Could not recover jumptable at 0x100337fa. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*piVar2 + 0x58))();
    return;
  }
  return;
}

