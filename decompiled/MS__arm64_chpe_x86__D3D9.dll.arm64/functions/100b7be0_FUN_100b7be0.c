/*
 * FUN_100b7be0 at 100b7be0
 * undefined FUN_100b7be0(void)
 * Address ranges: 100b7be0-100b7cf7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100b7be0(undefined8 param_1,undefined8 param_2,int param_3)

{
  int iVar1;
  byte *pbVar2;
  int iVar3;
  ulonglong uVar4;
  int iVar5;
  undefined4 uVar6;
  int extraout_w1;
  undefined4 *puVar7;
  uint uVar8;
  code *extraout_w11;
  longlong extraout_x15;
  undefined4 unaff_w29;
  
  *(undefined4 *)(ZEXT48(&stack0x00000000) - 0x20) = unaff_w29;
  iVar5 = FUN_100013c0();
  uVar4 = (ZEXT48(&stack0x00000000) - 0x20) + extraout_x15 * -0x10;
  iVar3 = (int)uVar4;
  if (param_3 == 0) {
    FUN_10156570(uVar4 & 0xffffffff,0,0x1000);
  }
  else {
    uVar8 = 0;
    do {
      pbVar2 = (byte *)(param_3 + uVar8 * 4);
      *(float *)(iVar3 + uVar8 * 0x10) = (float)pbVar2[2];
      *(float *)(iVar3 + 4 + uVar8 * 0x10) = (float)pbVar2[1];
      *(float *)(iVar3 + 8 + uVar8 * 0x10) = (float)*pbVar2;
      iVar1 = uVar8 * 0x10;
      uVar8 = uVar8 + 1;
      *(float *)(iVar3 + 0xc + iVar1) = (float)pbVar2[3];
    } while (uVar8 < 0x100);
  }
  puVar7 = (undefined4 *)(iVar5 + extraout_w1 * 4 + 0x1cffc);
  uVar6 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  (*extraout_w11)(uVar6,*puVar7,0,0,uVar4 & 0xffffffff,0x400,0x400);
  return;
}

