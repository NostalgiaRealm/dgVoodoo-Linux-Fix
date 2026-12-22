/*
 * FUN_100b7dc6 at 100b7dc6
 * uint __stdcall FUN_100b7dc6(int param_1, int param_2, int param_3, undefined4 * param_4)
 * Address ranges: 100b7dc6-100b7ea3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_100b7dc6(int param_1,int param_2,int param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 *puVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  bool bVar7;
  
  puVar1 = param_4 + 1;
  piVar2 = param_4 + 2;
  puVar3 = param_4 + 3;
  bVar7 = *(int *)(param_1 + 0x24) != 0;
  if (bVar7) {
    *param_4 = 0;
    *puVar1 = 0;
    *piVar2 = param_2;
    *puVar3 = *(undefined4 *)(param_1 + 0x24);
  }
  uVar6 = (uint)bVar7;
  piVar4 = (int *)(param_1 + 0x2c);
  uVar5 = uVar6;
  if (*(int *)(param_1 + 0x20) != 0) {
    uVar5 = uVar6 + 1;
    param_4[uVar6 * 4] = 0;
    puVar1[uVar6 * 4] = *(undefined4 *)(param_1 + 0x24);
    piVar2[uVar6 * 4] = *(int *)(param_1 + 0x20);
    puVar3[uVar6 * 4] = *piVar4;
  }
  uVar6 = uVar5;
  if (*(int *)(param_1 + 0x28) != param_2) {
    uVar6 = uVar5 + 1;
    param_4[uVar5 * 4] = *(undefined4 *)(param_1 + 0x28);
    puVar1[uVar5 * 4] = *(undefined4 *)(param_1 + 0x24);
    piVar2[uVar5 * 4] = param_2;
    puVar3[uVar5 * 4] = *piVar4;
  }
  uVar5 = uVar6;
  if (*piVar4 != param_3) {
    uVar5 = uVar6 + 1;
    param_4[uVar6 * 4] = 0;
    puVar1[uVar6 * 4] = *piVar4;
    piVar2[uVar6 * 4] = param_2;
    puVar3[uVar6 * 4] = param_3;
  }
  return uVar5;
}

