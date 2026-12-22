/*
 * FUN_10005a9c at 10005a9c
 * undefined __fastcall FUN_10005a9c(int param_1)
 * Address ranges: 10005a9c-10005b0d
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_10005a9c(int param_1)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  if ((*(char *)(param_1 + 0x62) == '\0') && (*(char *)(param_1 + 0x60) == '\0')) {
    puVar2 = *(undefined4 **)(param_1 + 0x58);
    puVar3 = *(undefined4 **)(param_1 + 0x50);
    if (*(int *)(param_1 + 0x5c) == *(int *)(param_1 + 0x54)) {
      FUN_10061af0(puVar2,puVar3,
                   (*(uint *)(param_1 + 0x34) >> 3) * *(int *)(param_1 + 0x1c) *
                   *(int *)(param_1 + 0x18));
    }
    else {
      for (uVar1 = 0; uVar1 < *(uint *)(param_1 + 0x1c); uVar1 = uVar1 + 1) {
        FUN_10061af0(puVar2,puVar3,(uint)(*(int *)(param_1 + 0x34) * *(int *)(param_1 + 0x18)) >> 3)
        ;
        puVar3 = (undefined4 *)((int)puVar3 + *(int *)(param_1 + 0x54));
        puVar2 = (undefined4 *)((int)puVar2 + *(int *)(param_1 + 0x5c));
      }
    }
  }
  *(undefined1 *)(param_1 + 0x62) = 1;
  return;
}

