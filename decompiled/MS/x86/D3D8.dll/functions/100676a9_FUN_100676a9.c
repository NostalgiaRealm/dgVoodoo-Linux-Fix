/*
 * FUN_100676a9 at 100676a9
 * undefined __fastcall FUN_100676a9(int param_1)
 * Address ranges: 100676a9-10067726
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_100676a9(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int local_14;
  int local_10;
  undefined4 *local_c;
  
  iVar1 = *(int *)(*(int *)(param_1 + 0x1cf24) + 0x1344);
  FUN_1009de12((void *)(*(int *)(param_1 + 0x1cfa0) + 0x38),&local_14,2,
               *(int *)(*(int *)(*(int *)(param_1 + 0x1cf24) + 0x1340) + 0xc),
               *(undefined4 *)(iVar1 + 0x938),*(undefined4 *)(iVar1 + 0x93c));
  if (local_c != (undefined4 *)0x0) {
    puVar2 = (undefined4 *)(param_1 + 0x1ce50);
    for (iVar1 = 0x30; iVar1 != 0; iVar1 = iVar1 + -1) {
      *local_c = *puVar2;
      puVar2 = puVar2 + 1;
      local_c = local_c + 1;
    }
    FUN_1009de5c(*(int *)(param_1 + 0x1cfa0) + 0x38);
    FUN_10099eb7(*(int *)(*(int *)(param_1 + 0x1cf24) + 0x1344),0,local_14,local_10);
  }
  return;
}

