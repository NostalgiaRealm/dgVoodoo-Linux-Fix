/*
 * FUN_1002668e at 1002668e
 * undefined __fastcall FUN_1002668e(void * param_1)
 * Address ranges: 1002668e-100266c1
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1002668e(void *param_1)

{
  undefined4 extraout_ECX;
  
  FUN_10026638((int)param_1);
  FUN_100255af(param_1,*(HANDLE *)((int)param_1 + 0xb4),
               *(int *)((int)param_1 + 0x10) * 0x40 + 0xfffU & 0xfffff000,extraout_ECX,
               (void *)(uint)(*(char *)((int)param_1 + 0x48) == '\0'));
  return;
}

