/*
 * FUN_10065e30 at 10065e30
 * undefined FUN_10065e30(void)
 * Address ranges: 10065e30-10066013
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10065e30(undefined4 *param_1)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined8 *puVar5;
  int iVar6;
  code *pcVar7;
  undefined4 uVar8;
  code *extraout_w11;
  code *extraout_w11_00;
  int *piVar9;
  int *piVar10;
  uint uVar11;
  
  *param_1 = &PTR_FUN_10148888;
  param_1[6] = &PTR_FUN_10148884;
  FUN_1011cea0(param_1[1] + param_1[2] * 0x1700 + 0x1880);
  pcVar7 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  iVar3 = param_1[3];
  puVar1 = (uint *)(iVar3 + 8);
  uVar4 = *puVar1;
  if (uVar4 != 0) {
    uVar11 = 0;
    iVar2 = param_1[1] + param_1[2] * 0x1700 + 0x1d40;
    if (uVar4 == 0) {
      piVar10 = (int *)&DAT_00000008;
      piVar9 = (int *)&DAT_00000034;
      goto LAB_10065f1c;
    }
    do {
      iVar6 = *(int *)(iVar3 + 4) + uVar11 * 0x68;
      piVar10 = (int *)(iVar6 + 0x10);
      piVar9 = (int *)(iVar6 + 0x3c);
LAB_10065f1c:
      if (*piVar10 != 0) {
        FUN_10102bb8(iVar2,*piVar10);
        uVar8 = (*pcVar7)();
        (*extraout_w11)(uVar8);
      }
      if (*piVar9 != 0) {
        FUN_10102bb8(iVar2,*piVar9);
        uVar8 = (*pcVar7)();
        (*extraout_w11_00)(uVar8);
      }
      uVar11 = uVar11 + 1;
    } while (uVar11 < *puVar1);
  }
  puVar5 = (undefined8 *)param_1[3];
  if (puVar5 != (undefined8 *)0x0) {
    FUN_1011e2b0(*(undefined4 *)puVar5);
    *puVar5 = 0;
    puVar5[1] = 0;
    FUN_1011e240(puVar5,0xc0);
  }
  param_1[6] = &PTR_FUN_10148724;
  *param_1 = &PTR_FUN_10148728;
  param_1[0xd] = &PTR_FUN_1014896c;
  param_1[4] = &PTR_FUN_1014896c;
  return;
}

