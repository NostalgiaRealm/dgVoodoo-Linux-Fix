/*
 * FUN_1000fa33 at 1000fa33
 * undefined __fastcall FUN_1000fa33(void * param_1)
 * Address ranges: 1000fa33-1000fa7a
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1000fa33(void *param_1)

{
  bool bVar1;
  
  FUN_1000f40d(param_1,param_1);
  FUN_1000f514(param_1,0);
  bVar1 = FUN_1004759b(*(void **)(*(int *)((int)param_1 + 4) + 0x29d8),*(int **)((int)param_1 + 8));
  if ((!bVar1) && (*(char *)(*(int *)(*(int *)((int)param_1 + 4) + 4) + 0x20) == '\0')) {
    FUN_1000fe76(param_1);
  }
  return;
}

