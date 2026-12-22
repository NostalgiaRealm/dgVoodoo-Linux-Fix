/*
 * FUN_100064eb at 100064eb
 * undefined __fastcall FUN_100064eb(void * param_1)
 * Address ranges: 100064eb-1000651e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_100064eb(void *param_1)

{
  undefined4 extraout_ECX;
  
  FUN_10006470((int)param_1);
  FUN_1000504d(param_1,*(HANDLE *)((int)param_1 + 0xc4),
               *(int *)((int)param_1 + 0x10) * 0x40 + 0xfffU & 0xfffff000,extraout_ECX,
               (void *)(uint)(*(char *)((int)param_1 + 0x48) == '\0'));
  return;
}

