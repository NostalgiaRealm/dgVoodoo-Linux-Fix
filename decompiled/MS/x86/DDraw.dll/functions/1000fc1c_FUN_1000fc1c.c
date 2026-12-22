/*
 * FUN_1000fc1c at 1000fc1c
 * undefined __fastcall FUN_1000fc1c(int param_1)
 * Address ranges: 1000fc1c-1000fc99
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1000fc1c(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int local_14;
  int local_10;
  undefined4 *local_c;
  
  iVar1 = *(int *)(*(int *)(param_1 + 0xcf24) + 0x1344);
  FUN_1004f79a((void *)(*(int *)(param_1 + 0xcfa0) + 0x38),&local_14,2,
               *(int *)(*(int *)(*(int *)(param_1 + 0xcf24) + 0x1340) + 0xc),
               *(undefined4 *)(iVar1 + 0x938),*(undefined4 *)(iVar1 + 0x93c));
  if (local_c != (undefined4 *)0x0) {
    puVar2 = (undefined4 *)(param_1 + 0xce50);
    for (iVar1 = 0x30; iVar1 != 0; iVar1 = iVar1 + -1) {
      *local_c = *puVar2;
      puVar2 = puVar2 + 1;
      local_c = local_c + 1;
    }
    FUN_1004f7e4(*(int *)(param_1 + 0xcfa0) + 0x38);
    FUN_100535e0(*(int *)(*(int *)(param_1 + 0xcf24) + 0x1344),0,local_14,local_10);
  }
  return;
}

