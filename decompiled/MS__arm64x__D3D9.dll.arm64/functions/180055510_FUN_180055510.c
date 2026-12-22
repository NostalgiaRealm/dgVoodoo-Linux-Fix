/*
 * FUN_180055510 at 180055510
 * undefined FUN_180055510(void)
 * Address ranges: 180055510-180055617
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180055510(undefined8 *param_1)

{
  uint uVar1;
  longlong lVar2;
  ulonglong uVar3;
  longlong *plVar4;
  longlong *plVar5;
  longlong lVar6;
  longlong lVar7;
  
  lVar6 = param_1[3];
  *param_1 = &PTR_FUN_18022dd40;
  uVar3 = 0;
  if (*(int *)(lVar6 + 0x10) != 0) {
    lVar7 = param_1[1] + (ulonglong)*(uint *)(param_1 + 2) * 0x1b00;
    if (*(int *)(lVar6 + 0x10) == 0) {
      plVar5 = (longlong *)&DAT_00000008;
      plVar4 = (longlong *)&DAT_00000038;
      goto LAB_180055588;
    }
    do {
      lVar2 = *(longlong *)(lVar6 + 8) + uVar3 * 0x70;
      plVar5 = (longlong *)(lVar2 + 0x10);
      plVar4 = (longlong *)(lVar2 + 0x40);
LAB_180055588:
      if (*plVar5 != 0) {
        FUN_1800e9eb8(lVar7 + 0x2318);
        (**(code **)(*(longlong *)*plVar5 + 0x10))();
      }
      if (*plVar4 != 0) {
        FUN_1800e9eb8(lVar7 + 0x2318);
        (**(code **)(*(longlong *)*plVar4 + 0x10))();
      }
      uVar1 = (int)uVar3 + 1;
      uVar3 = (ulonglong)uVar1;
    } while (uVar1 < *(uint *)(lVar6 + 0x10));
  }
  thunk_FUN_1800ffb38(param_1[0x10]);
  *param_1 = &PTR_D3DPERF_GetStatus_18022d820;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[4] = &PTR_FUN_18022e100;
  param_1[0x12] = 0;
  return;
}

