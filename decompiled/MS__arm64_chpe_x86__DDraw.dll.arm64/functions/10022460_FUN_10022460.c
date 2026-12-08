/*
 * FUN_10022460 at 10022460
 * undefined FUN_10022460(void)
 * Address ranges: 10022460-1002254b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10022460(int param_1)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  
  uVar3 = 0;
  if (*(uint *)(param_1 + 0x24) != 0) {
    do {
      uVar2 = 0;
      if (*(uint *)(param_1 + 0x20) != 0) {
        do {
          FUN_10034178(param_1,*(undefined4 *)(param_1 + 0x18),uVar2);
          uVar1 = FUN_10034120(param_1,*(undefined4 *)(param_1 + 0x14),uVar2);
          (*(code *)PTR_FUN_100ba2b8)
                    (*(int *)(param_1 + 0x104) + (uVar2 + *(int *)(param_1 + 0x2c) * uVar3) * 0x20 +
                     0x10,0,0,uVar1);
          uVar2 = uVar2 + 1;
        } while (uVar2 < *(uint *)(param_1 + 0x20));
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < *(uint *)(param_1 + 0x24));
  }
  return;
}

