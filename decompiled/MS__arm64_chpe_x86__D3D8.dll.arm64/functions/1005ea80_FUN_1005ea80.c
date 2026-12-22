/*
 * FUN_1005ea80 at 1005ea80
 * undefined FUN_1005ea80(void)
 * Address ranges: 1005ea80-1005eb27
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1005ea80(int *param_1)

{
  uint uVar1;
  undefined8 *puVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  
  iVar3 = *param_1;
  iVar4 = param_1[1];
  uVar5 = param_1[2];
  for (uVar6 = *(uint *)(iVar3 + 0xda10); uVar6 != 0; uVar6 = uVar6 - 1) {
    if ((*(ulonglong *)(*(int *)(iVar3 + 0xda08) + uVar6 * 0x18 + -0x18) & 0x7fffffff) ==
        ((ulonglong)uVar5 & 0x7fffffff)) {
      uVar8 = *(uint *)(iVar3 + 0xda10);
      uVar7 = uVar6;
      if (uVar6 < uVar8) {
        do {
          uVar1 = uVar7 + 1;
          puVar2 = (undefined8 *)(*(int *)(iVar3 + 0xda08) + uVar7 * 0x18);
          puVar2[-2] = puVar2[1];
          puVar2[-3] = *puVar2;
          puVar2[-1] = puVar2[2];
          uVar8 = *(uint *)(iVar3 + 0xda10);
          uVar7 = uVar1;
        } while (uVar1 < uVar8);
      }
      *(uint *)(iVar3 + 0xda10) = uVar8 - 1;
    }
  }
  FUN_1011e240(iVar4,0xb0);
  return;
}

