/*
 * FUN_1001c4b5 at 1001c4b5
 * undefined __fastcall FUN_1001c4b5(int param_1)
 * Address ranges: 1001c4b5-1001c5e3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1001c4b5(int param_1)

{
  int iVar1;
  bool bVar2;
  
  iVar1 = *(int *)(*(int *)(param_1 + 0x3018) + 0x3688);
  if (*(char *)(param_1 + 0x3014) != '\0') {
    bVar2 = FUN_10044cd1(*(void **)(iVar1 + 0x1344),*(uint *)(param_1 + 0x3020),
                         (void *)(iVar1 + 0x1470),*(int *)(param_1 + 0x301c) << 2,
                         *(int *)(param_1 + 0x301c) * 5,(undefined4 *)(param_1 + 0x14));
    if (bVar2) {
      if (*(int *)(iVar1 + 4) == 0x10de) {
        FUN_1004329f(*(void **)(iVar1 + 0x1344),*(uint *)(param_1 + 0x3020),0,1,0);
      }
      *(undefined1 *)(param_1 + 0x3014) = 0;
    }
  }
  if (*(char *)(param_1 + 0x3015) != '\0') {
    bVar2 = FUN_10044cd1(*(void **)(iVar1 + 0x1344),*(uint *)(param_1 + 0x3020),
                         (void *)(iVar1 + 0x1470),*(int *)(param_1 + 0x301c) * 2,
                         *(int *)(param_1 + 0x301c) * 3,(undefined4 *)(param_1 + 0x1014));
    if (bVar2) {
      if (*(int *)(iVar1 + 4) == 0x10de) {
        FUN_1004329f(*(void **)(iVar1 + 0x1344),*(uint *)(param_1 + 0x3020),0,1,0);
      }
      *(undefined1 *)(param_1 + 0x3015) = 0;
    }
  }
  if (*(char *)(param_1 + 0x3016) != '\0') {
    bVar2 = FUN_10044cd1(*(void **)(iVar1 + 0x1344),*(uint *)(param_1 + 0x3020),
                         (void *)(iVar1 + 0x1470),*(int *)(param_1 + 0x301c) * 3,
                         *(int *)(param_1 + 0x301c) << 2,(undefined4 *)(param_1 + 0x2014));
    if (bVar2) {
      if (*(int *)(iVar1 + 4) == 0x10de) {
        FUN_1004329f(*(void **)(iVar1 + 0x1344),*(uint *)(param_1 + 0x3020),0,1,0);
      }
      *(undefined1 *)(param_1 + 0x3016) = 0;
    }
  }
  return;
}

