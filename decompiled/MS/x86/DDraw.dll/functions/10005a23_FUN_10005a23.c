/*
 * FUN_10005a23 at 10005a23
 * undefined __fastcall FUN_10005a23(int param_1)
 * Address ranges: 10005a23-10005a9b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_10005a23(int param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined4 *puVar3;
  
  if (((*(char *)(param_1 + 0x61) != '\0') &&
      (puVar3 = *(undefined4 **)(param_1 + 0x50), puVar3 != (undefined4 *)0x0)) &&
     (*(char *)(param_1 + 0x60) == '\0')) {
    puVar1 = *(undefined4 **)(param_1 + 0x58);
    if (*(int *)(param_1 + 0x5c) == *(int *)(param_1 + 0x54)) {
      FUN_10061af0(puVar3,puVar1,
                   (*(uint *)(param_1 + 0x34) >> 3) * *(int *)(param_1 + 0x1c) *
                   *(int *)(param_1 + 0x18));
    }
    else {
      for (uVar2 = 0; uVar2 < *(uint *)(param_1 + 0x1c); uVar2 = uVar2 + 1) {
        FUN_10061af0(puVar3,puVar1,(uint)(*(int *)(param_1 + 0x34) * *(int *)(param_1 + 0x18)) >> 3)
        ;
        puVar1 = (undefined4 *)((int)puVar1 + *(int *)(param_1 + 0x5c));
        puVar3 = (undefined4 *)((int)puVar3 + *(int *)(param_1 + 0x54));
      }
    }
  }
  *(undefined1 *)(param_1 + 0x61) = 0;
  return;
}

