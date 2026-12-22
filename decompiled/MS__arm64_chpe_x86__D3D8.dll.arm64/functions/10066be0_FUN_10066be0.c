/*
 * FUN_10066be0 at 10066be0
 * undefined FUN_10066be0(void)
 * Address ranges: 10066be0-10066d73
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10066be0(undefined4 *param_1)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  code *pcVar6;
  undefined4 uVar7;
  code *extraout_w11;
  code *extraout_w11_00;
  int *piVar8;
  uint uVar9;
  int *piVar10;
  
  *param_1 = &PTR_FUN_10148890;
  pcVar6 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  iVar3 = param_1[3];
  puVar1 = (uint *)(iVar3 + 8);
  uVar4 = *puVar1;
  if (uVar4 != 0) {
    uVar9 = 0;
    iVar2 = param_1[1] + param_1[2] * 0x1700 + 0x1d40;
    if (uVar4 == 0) {
      piVar10 = (int *)&DAT_00000008;
      piVar8 = (int *)&DAT_00000034;
      goto LAB_10066ca4;
    }
    do {
      iVar5 = *(int *)(iVar3 + 4) + uVar9 * 0x68;
      piVar10 = (int *)(iVar5 + 0x10);
      piVar8 = (int *)(iVar5 + 0x3c);
LAB_10066ca4:
      if (*piVar10 != 0) {
        FUN_10102bb8(iVar2,*piVar10);
        uVar7 = (*pcVar6)();
        (*extraout_w11)(uVar7);
      }
      if (*piVar8 != 0) {
        FUN_10102bb8(iVar2,*piVar8);
        uVar7 = (*pcVar6)();
        (*extraout_w11_00)(uVar7);
      }
      uVar9 = uVar9 + 1;
    } while (uVar9 < *puVar1);
  }
  FUN_1011e2b0(param_1[0x18]);
  *(undefined8 *)(param_1 + 0x18) = 0;
  *(undefined8 *)(param_1 + 0x1a) = 0;
  *param_1 = &PTR_FUN_10148728;
  param_1[4] = &PTR_FUN_1014896c;
  return;
}

