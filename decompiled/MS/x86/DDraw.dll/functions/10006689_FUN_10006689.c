/*
 * FUN_10006689 at 10006689
 * undefined4 __fastcall FUN_10006689(void * param_1)
 * Address ranges: 10006689-100066cd
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __fastcall FUN_10006689(void *param_1)

{
  undefined4 uVar1;
  undefined4 extraout_ECX;
  
  FUN_100065d8((int)param_1);
  if ((*(uint *)((int)param_1 + 0x34) >> 4 & 1) != 0) {
    uVar1 = FUN_1000518b(param_1,*(HANDLE *)((int)param_1 + 0xc4),
                         *(int *)((int)param_1 + 0x10) * 0x40 + 0xfffU & 0xfffff000,
                         CONCAT31((int3)((uint)extraout_ECX >> 8),*(char *)((int)param_1 + 0x48)),
                         (void *)(uint)(*(char *)((int)param_1 + 0x48) == '\0'));
    return uVar1;
  }
  return CONCAT31((uint3)(*(uint *)((int)param_1 + 0x34) >> 0xc),1);
}

