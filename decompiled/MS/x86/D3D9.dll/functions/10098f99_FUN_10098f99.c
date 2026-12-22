/*
 * FUN_10098f99 at 10098f99
 * undefined __fastcall FUN_10098f99(int param_1)
 * Address ranges: 10098f99-10099018
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_10098f99(int param_1)

{
  void *pvVar1;
  int iVar2;
  uint uVar3;
  
  for (uVar3 = 0; uVar3 < *(uint *)(param_1 + 0xe10); uVar3 = uVar3 + 1) {
    pvVar1 = *(void **)(*(int *)(param_1 + 0xe0c) + uVar3 * 4);
    if (*(int *)((int)pvVar1 + 0x60) == 1) {
      FUN_10014905(pvVar1,(int)pvVar1 + 0x88);
    }
  }
  for (uVar3 = 0; uVar3 < *(uint *)(param_1 + 0xe04); uVar3 = uVar3 + 1) {
    pvVar1 = *(void **)(*(int *)(param_1 + 0xe00) + uVar3 * 4);
    if (*(int *)((int)pvVar1 + 0x60) == 1) {
      FUN_10014905(pvVar1,(int)pvVar1 + 0x88);
    }
  }
  for (uVar3 = 0; uVar3 < *(uint *)(param_1 + 0xe28); uVar3 = uVar3 + 1) {
    iVar2 = *(int *)(*(int *)(param_1 + 0xe24) + uVar3 * 4);
    if (*(int *)(iVar2 + 0x34) == 1) {
      *(undefined4 *)(*(int *)(iVar2 + 4) + 0xb0) = 0;
    }
  }
  return;
}

