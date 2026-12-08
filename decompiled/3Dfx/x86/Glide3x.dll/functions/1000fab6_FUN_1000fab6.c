/*
 * FUN_1000fab6 at 1000fab6
 * undefined __fastcall FUN_1000fab6(void * param_1)
 * Address ranges: 1000fab6-1000fafd
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1000fab6(void *param_1)

{
  bool bVar1;
  
  FUN_1000f48c(param_1,param_1);
  FUN_1000f593(param_1,0);
  bVar1 = FUN_10046e28(*(void **)(*(int *)((int)param_1 + 4) + 0x29d8),*(int **)((int)param_1 + 8));
  if ((!bVar1) && (*(char *)(*(int *)(*(int *)((int)param_1 + 4) + 4) + 0x20) == '\0')) {
    FUN_1000fef9(param_1);
  }
  return;
}

