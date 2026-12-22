/*
 * FUN_100f4c60 at 100f4c60
 * undefined FUN_100f4c60(void)
 * Address ranges: 100f4c60-100f4ecb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100f4c60(int param_1,undefined4 param_2,undefined4 param_3)

{
  bool bVar1;
  ulonglong uVar2;
  code *extraout_w11;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined1 auStack_50 [16];
  
  FUN_1017bef0(auStack_50);
  FUN_10007b90(param_1,param_2,param_3);
  FUN_10156570(param_1 + 0x68e8,0,0x380);
  uVar3 = 0;
  do {
    uVar4 = 0;
    do {
      uVar5 = (&DAT_10195a24)[uVar4 * 2];
      *(undefined4 *)(uVar4 * 4 + uVar3 * 0x38 + param_1 + 0x68e8) = uVar5;
      if ((&DAT_10195a20)[uVar4 * 8] != '\0') {
        FUN_100e9210(param_1,uVar3,uVar4,uVar5);
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < 0xe);
    uVar3 = uVar3 + 1;
  } while (uVar3 < 0x10);
  uVar3 = 0;
  do {
    uVar4 = 0;
    do {
      uVar5 = (&DAT_10195a24)[uVar4 * 2];
      *(undefined4 *)(uVar4 * 4 + uVar3 * 0x38 + param_1 + 0x6c68) = uVar5;
      if ((&DAT_10195a20)[uVar4 * 8] != '\0' && uVar4 != 10) {
        FUN_100e9210(param_1,uVar3 + 0x100,uVar4,uVar5);
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < 0xe);
    uVar3 = uVar3 + 1;
  } while (uVar3 < 5);
  FUN_100ef8d0(param_1,0,0);
  FUN_100f0b50(param_1,0,0);
  FUN_100f1db0(param_1 + 0x66b4,0);
  if (*(int *)(param_1 + 0xdc8) == 1) {
    if ((*(uint *)(param_1 + 0xdd0) >> 5 & 1) == 0) goto LAB_100f4e04;
  }
  else if (*(int *)(param_1 + 0xdc8) != 3) goto LAB_100f4e04;
  *(undefined4 *)(param_1 + 0xc2d4) = 1;
LAB_100f4e04:
  uVar2 = FUN_1000be00(param_1);
  if ((uVar2 & 1) == 0) {
    if ((*(uint *)(param_1 + 0xdd0) >> 7 & 1) == 0) {
      bVar1 = false;
    }
    else {
      bVar1 = *(int *)(param_1 + 0xc2d4) != 0;
    }
  }
  else {
    bVar1 = true;
  }
  *(bool *)(param_1 + 0x669f) = bVar1;
  uVar5 = FUN_100272f0(0x3f800000,param_1);
  *(undefined4 *)(param_1 + 0xc2d0) = uVar5;
  uVar5 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)
                    (*(undefined4 *)(param_1 + 0x14),*(int *)(*(int *)(param_1 + 0xc) + 0x94f) != 0)
  ;
  (*extraout_w11)(uVar5);
  FUN_1017be40(auStack_50);
  return;
}

