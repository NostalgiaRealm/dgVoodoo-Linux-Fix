/*
 * FUN_10023c4d at 10023c4d
 * undefined4 __fastcall FUN_10023c4d(int param_1)
 * Address ranges: 10023c4d-10023c77
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __fastcall FUN_10023c4d(int param_1)

{
  int *piVar1;
  
  piVar1 = (int *)FUN_1000ef75(*(int *)(param_1 + 0x10) + 0x20);
  *(int **)(param_1 + 4) = piVar1;
  if (piVar1 != (int *)0x0) {
    piVar1 = FUN_100aedcc(piVar1,0,*(uint *)(param_1 + 0x10));
    return CONCAT31((int3)((uint)piVar1 >> 8),1);
  }
  return 0;
}

