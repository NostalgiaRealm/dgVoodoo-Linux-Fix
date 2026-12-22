/*
 * FUN_10098010 at 10098010
 * undefined FUN_10098010(void)
 * Address ranges: 10098010-10098103
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10098010(int param_1)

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
          FUN_100c0bd8(param_1,*(undefined4 *)(param_1 + 0x18),uVar2);
          uVar1 = FUN_100c0b80(param_1,*(undefined4 *)(param_1 + 0x14),uVar2);
          (*(code *)PTR_FUN_10154270)
                    (*(int *)(param_1 + 0x60) + (uVar2 + *(int *)(param_1 + 0x2c) * uVar3) * 0x1c +
                     0xc,0,0,uVar1);
          uVar2 = uVar2 + 1;
        } while (uVar2 < *(uint *)(param_1 + 0x20));
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < *(uint *)(param_1 + 0x24));
  }
  return;
}

