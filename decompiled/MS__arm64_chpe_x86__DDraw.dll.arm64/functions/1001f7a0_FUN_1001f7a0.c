/*
 * FUN_1001f7a0 at 1001f7a0
 * undefined FUN_1001f7a0(void)
 * Address ranges: 1001f7a0-1001f8c3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1001f7a0(undefined8 param_1,undefined8 param_2,int param_3)

{
  int iVar1;
  byte *pbVar2;
  int iVar3;
  ulonglong uVar4;
  int iVar5;
  int extraout_w1;
  uint uVar6;
  longlong extraout_x15;
  undefined4 unaff_w29;
  
  *(undefined4 *)(ZEXT48(&stack0x00000000) - 0x20) = unaff_w29;
  iVar5 = FUN_10001280();
  uVar4 = (ZEXT48(&stack0x00000000) - 0x20) + extraout_x15 * -0x10;
  iVar3 = (int)uVar4;
  if (param_3 == 0) {
    FUN_1009f030(uVar4 & 0xffffffff,0,0x1000);
  }
  else {
    uVar6 = 0;
    do {
      pbVar2 = (byte *)(param_3 + uVar6 * 4);
      *(float *)(iVar3 + uVar6 * 0x10) = (float)pbVar2[2];
      *(float *)(iVar3 + 4 + uVar6 * 0x10) = (float)pbVar2[1];
      *(float *)(iVar3 + 8 + uVar6 * 0x10) = (float)*pbVar2;
      iVar1 = uVar6 * 0x10;
      uVar6 = uVar6 + 1;
      *(float *)(iVar3 + 0xc + iVar1) = (float)pbVar2[3];
    } while (uVar6 < 0x100);
  }
  FUN_1008c1c8(*(undefined4 *)(*(int *)(iVar5 + 0xcf24) + 0x1344),*(undefined4 *)(iVar5 + 0xcf28),
               *(int *)(iVar5 + 0xcf24) + 0x1470,extraout_w1 * 0x1000,extraout_w1 * 0x1000 + 0x1000,
               uVar4 & 0xffffffff,0,1);
  if (*(int *)(*(int *)(iVar5 + 0xcf24) + 4) == 0x10de) {
    FUN_10088ba8(*(undefined4 *)(*(int *)(iVar5 + 0xcf24) + 0x1344),*(undefined4 *)(iVar5 + 0xcf28),
                 0,1,0);
  }
  return;
}

