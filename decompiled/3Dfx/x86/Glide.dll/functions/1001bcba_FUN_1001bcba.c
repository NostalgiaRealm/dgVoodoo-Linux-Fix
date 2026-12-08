/*
 * FUN_1001bcba at 1001bcba
 * undefined __fastcall FUN_1001bcba(void * param_1)
 * Address ranges: 1001bcba-1001bd01
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1001bcba(void *param_1)

{
  bool bVar1;
  
  FUN_1001b69e(param_1,param_1);
  FUN_1001b7a5(param_1,0);
  bVar1 = FUN_100446c0(*(void **)(*(int *)((int)param_1 + 4) + 0x295c),*(int **)((int)param_1 + 8));
  if ((!bVar1) && (*(char *)(*(int *)(*(int *)((int)param_1 + 4) + 4) + 0x20) == '\0')) {
    FUN_1001c0fd(param_1);
  }
  return;
}

