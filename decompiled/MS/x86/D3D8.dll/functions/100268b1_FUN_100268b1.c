/*
 * FUN_100268b1 at 100268b1
 * undefined __fastcall FUN_100268b1(void * param_1)
 * Address ranges: 100268b1-100268e6
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_100268b1(void *param_1)

{
  undefined4 extraout_ECX;
  
  FUN_1002685b((int)param_1);
  FUN_100257e7(param_1,*(HANDLE *)((int)param_1 + 0xb4),
               *(int *)((int)param_1 + 0x10) * 0x40 + 0xfffU & 0xfffff000,extraout_ECX,
               (void *)(uint)(*(char *)((int)param_1 + 0x48) == '\0'));
  return;
}

