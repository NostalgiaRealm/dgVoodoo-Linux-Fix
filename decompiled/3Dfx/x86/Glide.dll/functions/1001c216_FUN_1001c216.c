/*
 * FUN_1001c216 at 1001c216
 * undefined __fastcall FUN_1001c216(void * param_1)
 * Address ranges: 1001c216-1001c25d
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1001c216(void *param_1)

{
  bool bVar1;
  
  FUN_1001bc06(param_1,param_1);
  FUN_1001bd0d(param_1,0);
  bVar1 = FUN_10044d64(*(void **)(*(int *)((int)param_1 + 4) + 0x295c),*(int **)((int)param_1 + 8));
  if ((!bVar1) && (*(char *)(*(int *)(*(int *)((int)param_1 + 4) + 4) + 0x20) == '\0')) {
    FUN_1001c659(param_1);
  }
  return;
}

