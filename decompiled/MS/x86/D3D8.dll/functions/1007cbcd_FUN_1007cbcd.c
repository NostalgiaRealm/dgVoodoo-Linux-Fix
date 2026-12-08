/*
 * FUN_1007cbcd at 1007cbcd
 * undefined __fastcall FUN_1007cbcd(void * param_1)
 * Address ranges: 1007cbcd-1007cc03
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1007cbcd(void *param_1)

{
  int iVar1;
  
  iVar1 = *(int *)((int)param_1 + 0xc);
  FUN_10015c94(param_1);
  iVar1 = *(int *)(iVar1 + 0x737);
  if (*(int *)(*(int *)((int)param_1 + 0xc) + 0x94f) != iVar1) {
    *(int *)(*(int *)((int)param_1 + 0xc) + 0x94f) = iVar1;
    FUN_1007b2f1((int)param_1);
    return;
  }
  return;
}

