/*
 * FUN_100023d0 at 100023d0
 * undefined FUN_100023d0(void)
 * Address ranges: 100023d0-1000249b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100023d0(int *param_1,undefined8 *param_2,uint param_3)

{
  int *piVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  undefined8 *puVar4;
  undefined1 uVar5;
  uint uVar6;
  undefined8 *puVar7;
  undefined8 uVar8;
  
  piVar1 = param_1 + 1;
  if ((uint)param_1[2] < (*piVar1 - *param_1) + param_3) {
    FUN_10002348(param_1,param_3);
  }
  puVar4 = (undefined8 *)*piVar1;
  puVar7 = param_2;
  for (uVar6 = param_3 >> 3; uVar6 != 0; uVar6 = uVar6 - 1) {
    uVar8 = *puVar7;
    puVar7 = puVar7 + 1;
    *puVar4 = uVar8;
    puVar4 = puVar4 + 1;
  }
  if ((param_3 >> 2 & 1) != 0) {
    *(undefined4 *)puVar4 = *(undefined4 *)puVar7;
  }
  puVar2 = (undefined1 *)((param_3 & 0xfffffffc) + (int)param_2);
  puVar3 = (undefined1 *)(*piVar1 + (param_3 & 0xfffffffc));
  for (uVar6 = param_3 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
    uVar5 = *puVar2;
    puVar2 = puVar2 + 1;
    *puVar3 = uVar5;
    puVar3 = puVar3 + 1;
  }
  *piVar1 = *piVar1 + param_3;
  return;
}

