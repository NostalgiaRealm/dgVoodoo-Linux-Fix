/*
 * FUN_1007c490 at 1007c490
 * undefined FUN_1007c490(void)
 * Address ranges: 1007c490-1007c56b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1007c490(int param_1,int *param_2)

{
  uint *puVar1;
  undefined8 *puVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  ulonglong uVar9;
  
  puVar1 = (uint *)(param_1 + 8);
  uVar3 = *puVar1;
  if (uVar3 != 0) {
    iVar4 = *param_2;
    uVar7 = 0;
    uVar8 = uVar3;
    do {
      uVar6 = uVar8 + uVar7 >> 1;
      uVar9 = *(ulonglong *)(*(int *)(param_1 + 4) + uVar6 * 0x28);
      uVar5 = uVar6;
      if (uVar9 <= (ulonglong)(longlong)iVar4) {
        if ((ulonglong)(longlong)iVar4 <= uVar9) break;
        uVar7 = uVar6 + 1;
        uVar6 = uVar7;
        uVar5 = uVar8;
      }
      uVar8 = uVar5;
    } while (uVar8 != uVar7);
    if ((uVar6 != uVar3) && (*(longlong *)(*(int *)(param_1 + 4) + uVar6 * 0x28) == (longlong)iVar4)
       ) {
      uVar6 = uVar6 + 1;
      if (uVar6 < uVar3) {
        do {
          uVar3 = uVar6 + 1;
          puVar2 = (undefined8 *)(*(int *)(param_1 + 4) + uVar6 * 0x28);
          puVar2[-4] = puVar2[1];
          puVar2[-5] = *puVar2;
          puVar2[-2] = puVar2[3];
          puVar2[-3] = puVar2[2];
          puVar2[-1] = puVar2[4];
          uVar6 = uVar3;
        } while (uVar3 < *puVar1);
      }
      *puVar1 = *puVar1 - 1;
    }
  }
  return;
}

