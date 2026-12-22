/*
 * FUN_1001be7d at 1001be7d
 * undefined __fastcall FUN_1001be7d(void * param_1)
 * Address ranges: 1001be7d-1001bec4
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1001be7d(void *param_1)

{
  bool bVar1;
  
  FUN_1001b86d(param_1,param_1);
  FUN_1001b974(param_1,0);
  bVar1 = FUN_100449d7(*(void **)(*(int *)((int)param_1 + 4) + 0x295c),*(int **)((int)param_1 + 8));
  if ((!bVar1) && (*(char *)(*(int *)(*(int *)((int)param_1 + 4) + 4) + 0x20) == '\0')) {
    FUN_1001c2c0(param_1);
  }
  return;
}

