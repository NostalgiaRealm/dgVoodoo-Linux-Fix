/*
 * FUN_10010d0b at 10010d0b
 * undefined __fastcall FUN_10010d0b(void * param_1)
 * Address ranges: 10010d0b-10010d52
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_10010d0b(void *param_1)

{
  bool bVar1;
  
  FUN_100106dd(param_1,param_1);
  FUN_100107e4(param_1,0);
  bVar1 = FUN_1004a8e9(*(void **)(*(int *)((int)param_1 + 4) + 0x2b14),*(int **)((int)param_1 + 8));
  if ((!bVar1) && (*(char *)(*(int *)(*(int *)((int)param_1 + 4) + 4) + 0x20) == '\0')) {
    FUN_100111b7(param_1);
  }
  return;
}

