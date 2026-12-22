/*
 * FUN_100d3638 at 100d3638
 * undefined FUN_100d3638(void)
 * Address ranges: 100d3638-100d3717
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_100d3638(int param_1,uint *param_2,ulonglong *param_3)

{
  ulonglong *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  ulonglong uVar5;
  uint uVar6;
  uint uVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  
  uVar2 = *(uint *)(param_1 + 8);
  uVar5 = (ulonglong)*param_2;
  uVar4 = 0;
  if (uVar2 != 0) {
    uVar7 = 0;
    uVar6 = uVar2;
    do {
      uVar4 = uVar6 + uVar7 >> 1;
      uVar8 = *(ulonglong *)(*(int *)(param_1 + 4) + uVar4 * 0x40);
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
     (puVar1 = (ulonglong *)(uVar4 * 0x40 + *(int *)(param_1 + 4)), *puVar1 != uVar5)) {
    FUN_100d3918(param_1,uVar4,uVar5,param_2,param_3);
  }
  else {
    uVar9 = *param_3;
    uVar8 = param_3[3];
    uVar5 = param_3[2];
    puVar1[3] = param_3[1];
    puVar1[2] = uVar9;
    puVar1[5] = uVar8;
    puVar1[4] = uVar5;
    uVar5 = param_3[4];
    puVar1[7] = param_3[5];
    puVar1[6] = uVar5;
  }
  return (uVar4 * 0x40 | 8) + *(int *)(param_1 + 4);
}

