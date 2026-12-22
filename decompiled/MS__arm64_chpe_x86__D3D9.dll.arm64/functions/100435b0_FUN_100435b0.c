/*
 * FUN_100435b0 at 100435b0
 * undefined FUN_100435b0(void)
 * Address ranges: 100435b0-1004371f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100435b0(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  uint *puVar4;
  uint uVar5;
  code *pcVar6;
  undefined4 uVar7;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 uVar8;
  code *extraout_w11;
  code *extraout_w11_00;
  uint uVar9;
  undefined1 auVar10 [16];
  
  piVar1 = (int *)(param_1 + 0x148);
  if (*piVar1 != 0) {
    puVar2 = (undefined4 *)(param_1 + 0x14c);
    FUN_10128a40(*piVar1,*puVar2,*(undefined4 *)(param_1 + 0x144));
    FUN_10128a40(*piVar1,*puVar2,*(undefined4 *)(param_1 + 0x140));
    auVar10 = FUN_10128a40(*piVar1,*puVar2,*(undefined4 *)(param_1 + 0x13c));
    FUN_10128740(auVar10._0_8_,auVar10._8_8_,1,param_1 + 0x138,param_1 + 0x134);
    pcVar6 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
    uVar9 = 0;
    uVar8 = extraout_x1;
    do {
      piVar3 = (int *)(param_1 + 0xd4 + uVar9 * 4);
      if (*piVar3 != 0) {
        uVar7 = (*pcVar6)();
        (*extraout_w11)(uVar7);
        *piVar3 = 0;
        uVar8 = extraout_x1_00;
      }
      uVar9 = uVar9 + 1;
    } while (uVar9 < 0x11);
    uVar9 = 0;
    do {
      puVar4 = (uint *)(param_1 + 0x118 + uVar9 * 4);
      uVar5 = *puVar4;
      auVar10._4_4_ = 0;
      auVar10._0_4_ = uVar5;
      auVar10._8_8_ = uVar8;
      if (uVar5 != 0) {
        uVar7 = (*pcVar6)();
        auVar10 = (*extraout_w11_00)(uVar7);
        *puVar4 = 0;
      }
      uVar8 = auVar10._8_8_;
      uVar9 = uVar9 + 1;
    } while (uVar9 < 6);
    FUN_10128530(auVar10._0_8_,uVar8,0x12,param_1 + 0x8c);
    uVar9 = 0;
    do {
      FUN_10156270(*(undefined4 *)(param_1 + uVar9 * 4 + 4));
      uVar9 = uVar9 + 1;
    } while (uVar9 < 0x11);
    FUN_10128338(*piVar1);
    *piVar1 = 0;
    *(undefined4 *)(param_1 + 0x150) = 0;
  }
  return;
}

