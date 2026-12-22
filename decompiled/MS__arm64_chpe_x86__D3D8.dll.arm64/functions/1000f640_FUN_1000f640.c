/*
 * FUN_1000f640 at 1000f640
 * undefined FUN_1000f640(void)
 * Address ranges: 1000f640-1000f6cb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_1000f640(int param_1,uint *param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  ulonglong uVar7;
  
  uVar1 = *(uint *)(param_1 + 8);
  if (uVar1 != 0) {
    uVar2 = *param_2;
    uVar6 = 0;
    uVar4 = uVar1;
    do {
      uVar5 = uVar4 + uVar6 >> 1;
      uVar7 = *(ulonglong *)(*(int *)(param_1 + 4) + uVar5 * 0x10);
      uVar3 = uVar5;
      if (uVar7 <= uVar2) {
        if (uVar2 <= uVar7) break;
        uVar6 = uVar5 + 1;
        uVar5 = uVar6;
        uVar3 = uVar4;
      }
      uVar4 = uVar3;
    } while (uVar4 != uVar6);
    if (uVar5 != uVar1) {
      if (*(ulonglong *)(uVar5 * 0x10 + *(int *)(param_1 + 4)) == (ulonglong)uVar2) {
        return (uVar5 * 0x10 | 0xc) + *(int *)(param_1 + 4);
      }
    }
  }
  return 0;
}

