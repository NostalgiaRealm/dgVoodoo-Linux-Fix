/*
 * FUN_10067e80 at 10067e80
 * undefined FUN_10067e80(void)
 * Address ranges: 10067e80-10067f4f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10067e80(int param_1,int *param_2)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  undefined8 *puVar4;
  uint uVar5;
  ulonglong uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  
  puVar1 = (uint *)(param_1 + 8);
  uVar2 = *puVar1;
  if (uVar2 != 0) {
    iVar3 = *param_2;
    uVar8 = 0;
    uVar9 = uVar2;
    do {
      uVar7 = uVar9 + uVar8 >> 1;
      uVar6 = *(ulonglong *)(*(int *)(param_1 + 4) + uVar7 * 0x18);
      uVar5 = uVar7;
      if (uVar6 <= (ulonglong)(longlong)iVar3) {
        if ((ulonglong)(longlong)iVar3 <= uVar6) break;
        uVar8 = uVar7 + 1;
        uVar7 = uVar8;
        uVar5 = uVar9;
      }
      uVar9 = uVar5;
    } while (uVar9 != uVar8);
    if ((uVar7 != uVar2) && (*(longlong *)(*(int *)(param_1 + 4) + uVar7 * 0x18) == (longlong)iVar3)
       ) {
      uVar7 = uVar7 + 1;
      if (uVar7 < uVar2) {
        do {
          puVar4 = (undefined8 *)(*(int *)(param_1 + 4) + uVar7 * 0x18);
          uVar7 = uVar7 + 1;
          puVar4[-2] = puVar4[1];
          puVar4[-3] = *puVar4;
          puVar4[-1] = puVar4[2];
        } while (uVar7 < *puVar1);
      }
      *puVar1 = *puVar1 - 1;
    }
  }
  return;
}

