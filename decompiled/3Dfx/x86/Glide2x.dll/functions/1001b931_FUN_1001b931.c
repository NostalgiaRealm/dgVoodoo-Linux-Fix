/*
 * FUN_1001b931 at 1001b931
 * undefined __fastcall FUN_1001b931(void * param_1)
 * Address ranges: 1001b931-1001b978
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1001b931(void *param_1)

{
  bool bVar1;
  
  FUN_1001b315(param_1,param_1);
  FUN_1001b41c(param_1,0);
  bVar1 = FUN_10044330(*(void **)(*(int *)((int)param_1 + 4) + 0x295c),*(int **)((int)param_1 + 8));
  if ((!bVar1) && (*(char *)(*(int *)(*(int *)((int)param_1 + 4) + 4) + 0x20) == '\0')) {
    FUN_1001bd74(param_1);
  }
  return;
}

