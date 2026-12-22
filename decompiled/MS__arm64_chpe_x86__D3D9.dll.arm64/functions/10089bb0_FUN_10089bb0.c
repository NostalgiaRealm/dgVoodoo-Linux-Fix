/*
 * FUN_10089bb0 at 10089bb0
 * undefined FUN_10089bb0(void)
 * Address ranges: 10089bb0-10089ca7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10089bb0(int param_1,uint param_2,uint param_3,undefined8 *param_4)

{
  undefined8 *puVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined8 *puVar5;
  uint uVar6;
  code *extraout_w11;
  undefined8 uVar7;
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  
  (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  (*extraout_w11)(param_1,0);
  puVar1 = (undefined8 *)(param_1 + param_2 * 0x10 + 0x5500);
  uVar4 = param_3 - param_2 & 0x3fffffff;
  uVar6 = uVar4 << 1;
  puVar5 = param_4;
  while (uVar4 != 0) {
    uVar7 = *puVar5;
    puVar5 = puVar5 + 1;
    *puVar1 = uVar7;
    puVar1 = puVar1 + 1;
    uVar6 = uVar6 - 1;
    uVar4 = uVar6;
  }
  if (8 < param_2) {
    param_2 = 8;
  }
  if (8 < param_3) {
    param_3 = 8;
  }
  if (param_2 < param_3) {
    auVar10 = NEON_fmov(0x3f800000,4);
    auVar9 = NEON_fmov(0xbf800000,4);
    uVar6 = param_2;
    do {
      iVar3 = uVar6 - param_2;
      iVar2 = param_1 + uVar6 * 0x10;
      uVar6 = uVar6 + 1;
      auVar8 = NEON_fmin(*(undefined1 (*) [16])(param_4 + iVar3 * 2),auVar10,4);
      auVar8 = NEON_fmax(auVar8,auVar9,4);
      *(longlong *)(iVar2 + 0x5488) = auVar8._8_8_;
      *(longlong *)(iVar2 + 0x5480) = auVar8._0_8_;
    } while (uVar6 < param_3);
  }
  *(undefined1 *)(param_1 + 0xf696) = 1;
  return;
}

