/*
 * FUN_1002e16c at 1002e16c
 * undefined __fastcall FUN_1002e16c(void * param_1)
 * Address ranges: 1002e16c-1002e1a1
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1002e16c(void *param_1)

{
  undefined4 extraout_ECX;
  
  FUN_1002e116((int)param_1);
  FUN_1002cea1(param_1,*(HANDLE *)((int)param_1 + 0xb4),
               *(int *)((int)param_1 + 0x10) * 0x40 + 0xfffU & 0xfffff000,extraout_ECX,
               (void *)(uint)(*(char *)((int)param_1 + 0x48) == '\0'));
  return;
}

