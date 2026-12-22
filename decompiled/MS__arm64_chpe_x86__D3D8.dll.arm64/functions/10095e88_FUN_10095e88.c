/*
 * FUN_10095e88 at 10095e88
 * undefined FUN_10095e88(void)
 * Address ranges: 10095e88-10095ee3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_10095e88(int param_1,ulonglong param_2)

{
  uint uVar1;
  uint uVar2;
  ulonglong uVar3;
  uint uVar4;
  uint uVar5;
  
  uVar4 = *(uint *)(param_1 + 8);
  uVar2 = 0;
  if (uVar4 != 0) {
    uVar5 = 0;
    do {
      uVar2 = uVar4 + uVar5 >> 1;
      uVar3 = *(ulonglong *)(*(int *)(param_1 + 4) + uVar2 * 0x10);
      uVar1 = uVar2;
      if (uVar3 <= param_2) {
        if (param_2 <= uVar3) {
          return uVar2;
        }
        uVar5 = uVar2 + 1;
        uVar2 = uVar5;
        uVar1 = uVar4;
      }
      uVar4 = uVar1;
    } while (uVar4 != uVar5);
  }
  return uVar2;
}

