/*
 * FUN_1801ce2e8 at 1801ce2e8
 * undefined FUN_1801ce2e8(void)
 * Address ranges: 1801ce2e8-1801ce4d7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1801ce2e8(longlong param_1)

{
  uint uVar1;
  uint *puVar2;
  bool bVar3;
  code *extraout_x11;
  ulonglong uVar4;
  ulonglong uVar5;
  float fVar6;
  
  FUN_180105a90();
  FUN_18021cd00(param_1 + 0x6ad0,0,0x380);
  uVar5 = 0;
  do {
    uVar4 = 0;
    do {
      *(undefined4 *)(param_1 + uVar5 * 0x38 + 0x6ad0 + uVar4 * 4) = (&DAT_180246814)[uVar4 * 2];
      if ((&DAT_180246810)[uVar4 * 8] != '\0') {
        FUN_1801c1388(param_1,uVar5,uVar4);
      }
      uVar1 = (int)uVar4 + 1;
      uVar4 = (ulonglong)uVar1;
    } while (uVar1 < 0xe);
    uVar1 = (int)uVar5 + 1;
    uVar5 = (ulonglong)uVar1;
  } while (uVar1 < 0x10);
  uVar5 = 0;
  do {
    uVar4 = 0;
    do {
      *(undefined4 *)(param_1 + uVar5 * 0x38 + 0x6e50 + uVar4 * 4) = (&DAT_180246814)[uVar4 * 2];
      if ((&DAT_180246810)[uVar4 * 8] != '\0' && (int)uVar4 != 10) {
        FUN_1801c1388(param_1,(int)uVar5 + 0x100,uVar4);
      }
      uVar1 = (int)uVar4 + 1;
      uVar4 = (ulonglong)uVar1;
    } while (uVar1 < 0xe);
    uVar1 = (int)uVar5 + 1;
    uVar5 = (ulonglong)uVar1;
  } while (uVar1 < 5);
  FUN_1801c9460(param_1,0,0);
  FUN_1801ca2e8(param_1,0,0);
  FUN_1801cb190(param_1 + 0x6838,0);
  if (*(int *)(param_1 + 0xe68) == 1) {
    if ((*(uint *)(param_1 + 0xe78) >> 5 & 1) != 0) {
      *(undefined4 *)(param_1 + 0xc4e4) = 1;
    }
LAB_1801ce458:
    if ((*(uint *)(param_1 + 0xe78) >> 5 & 1) == 0) {
      if ((*(uint *)(param_1 + 0xe78) >> 7 & 1) == 0) {
        bVar3 = false;
      }
      else {
        bVar3 = *(int *)(param_1 + 0xc4e4) != 0;
      }
      goto LAB_1801ce428;
    }
  }
  else {
    if (*(int *)(param_1 + 0xe68) != 3) goto LAB_1801ce458;
    *(undefined4 *)(param_1 + 0xc4e4) = 1;
  }
  bVar3 = true;
LAB_1801ce428:
  *(bool *)(param_1 + 0x681b) = bVar3;
  puVar2 = (uint *)(*(longlong *)(param_1 + 0x18) + 0x9eb);
  uVar1 = *puVar2;
  if (uVar1 < 9) {
    if (uVar1 == 0) {
      fVar6 = 1.0;
    }
    else {
      fVar6 = (float)uVar1;
    }
  }
  else {
    fVar6 = 8.0;
  }
  *(float *)(param_1 + 0xc4e0) = fVar6;
  (*(code *)__hybrid_os_arm64x_dispatch_icall)
            (0x18021e000,*(undefined8 *)(param_1 + 0x28),*puVar2 != 0);
  (*extraout_x11)();
  return;
}

