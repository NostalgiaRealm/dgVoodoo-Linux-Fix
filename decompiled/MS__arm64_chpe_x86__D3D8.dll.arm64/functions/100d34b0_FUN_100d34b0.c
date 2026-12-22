/*
 * FUN_100d34b0 at 100d34b0
 * undefined FUN_100d34b0(void)
 * Address ranges: 100d34b0-100d353b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_100d34b0(int param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  ulonglong uVar6;
  
  uVar1 = *(uint *)(param_1 + 0x1c);
  if (uVar1 != 0) {
    uVar5 = 0;
    uVar3 = uVar1;
    do {
      uVar4 = uVar3 + uVar5 >> 1;
      uVar6 = *(ulonglong *)(*(int *)(param_1 + 0x18) + uVar4 * 0x9a0);
      uVar2 = uVar4;
      if (uVar6 <= param_2) {
        if (param_2 <= uVar6) break;
        uVar5 = uVar4 + 1;
        uVar4 = uVar5;
        uVar2 = uVar3;
      }
      uVar3 = uVar2;
    } while (uVar3 != uVar5);
    if (uVar4 != uVar1) {
      if (*(ulonglong *)(uVar4 * 0x9a0 + *(int *)(param_1 + 0x18)) == (ulonglong)param_2) {
        return (uVar4 * 0x9a0 | 0x10) + *(int *)(param_1 + 0x18);
      }
    }
  }
  return 0;
}

