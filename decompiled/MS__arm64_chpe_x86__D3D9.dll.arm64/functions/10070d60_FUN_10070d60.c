/*
 * FUN_10070d60 at 10070d60
 * undefined FUN_10070d60(void)
 * Address ranges: 10070d60-10070e07
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10070d60(int *param_1)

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
  for (uVar6 = *(uint *)(iVar3 + 0xf710); uVar6 != 0; uVar6 = uVar6 - 1) {
    if ((*(ulonglong *)(*(int *)(iVar3 + 0xf708) + uVar6 * 0x18 + -0x18) & 0x7fffffff) ==
        ((ulonglong)uVar5 & 0x7fffffff)) {
      uVar8 = *(uint *)(iVar3 + 0xf710);
      uVar7 = uVar6;
      if (uVar6 < uVar8) {
        do {
          uVar1 = uVar7 + 1;
          puVar2 = (undefined8 *)(*(int *)(iVar3 + 0xf708) + uVar7 * 0x18);
          puVar2[-2] = puVar2[1];
          puVar2[-3] = *puVar2;
          puVar2[-1] = puVar2[2];
          uVar8 = *(uint *)(iVar3 + 0xf710);
          uVar7 = uVar1;
        } while (uVar1 < uVar8);
      }
      *(uint *)(iVar3 + 0xf710) = uVar8 - 1;
    }
  }
  FUN_10156200(iVar4,0x254);
  return;
}

