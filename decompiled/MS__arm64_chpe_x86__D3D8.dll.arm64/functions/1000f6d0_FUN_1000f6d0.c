/*
 * FUN_1000f6d0 at 1000f6d0
 * undefined FUN_1000f6d0(void)
 * Address ranges: 1000f6d0-1000f7a3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_1000f6d0(int param_1,uint *param_2,undefined4 *param_3)

{
  ulonglong *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  ulonglong uVar5;
  uint uVar6;
  uint uVar7;
  ulonglong uVar8;
  
  uVar2 = *(uint *)(param_1 + 8);
  uVar5 = (ulonglong)*param_2;
  uVar4 = 0;
  if (uVar2 != 0) {
    uVar7 = 0;
    uVar6 = uVar2;
    do {
      uVar4 = uVar6 + uVar7 >> 1;
      uVar8 = *(ulonglong *)(*(int *)(param_1 + 4) + uVar4 * 0x10);
      uVar3 = uVar4;
      if (uVar8 <= uVar5) {
        if (uVar5 <= uVar8) break;
        uVar7 = uVar4 + 1;
        uVar4 = uVar7;
        uVar3 = uVar6;
      }
      uVar6 = uVar3;
    } while (uVar6 != uVar7);
  }
  if ((uVar4 == uVar2) ||
     (puVar1 = (ulonglong *)(uVar4 * 0x10 + *(int *)(param_1 + 4)), *puVar1 != uVar5)) {
    FUN_1000f7b0(param_1,uVar4,uVar5,param_2,param_3);
  }
  else {
    *(undefined4 *)((int)puVar1 + 0xc) = *param_3;
  }
  return (uVar4 * 0x10 | 8) + *(int *)(param_1 + 4);
}

