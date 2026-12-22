/*
 * FUN_1007d044 at 1007d044
 * undefined __fastcall FUN_1007d044(void * param_1)
 * Address ranges: 1007d044-1007d07a
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1007d044(void *param_1)

{
  int iVar1;
  
  iVar1 = *(int *)((int)param_1 + 0xc);
  FUN_10015db6(param_1);
  iVar1 = *(int *)(iVar1 + 0x737);
  if (*(int *)(*(int *)((int)param_1 + 0xc) + 0x94f) != iVar1) {
    *(int *)(*(int *)((int)param_1 + 0xc) + 0x94f) = iVar1;
    FUN_1007b758((int)param_1);
    return;
  }
  return;
}

