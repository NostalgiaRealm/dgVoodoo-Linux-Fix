/*
 * FUN_18019fe90 at 18019fe90
 * undefined FUN_18019fe90(void)
 * Address ranges: 18019fe90-18019ff67
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18019fe90(undefined8 *param_1)

{
  uint uVar1;
  uint uVar2;
  undefined *puVar3;
  longlong lVar4;
  code *extraout_x11;
  ulonglong uVar5;
  undefined8 *puVar6;
  
  puVar3 = __hybrid_os_arm64x_dispatch_icall;
  if (*(int *)(param_1 + 2) != 0) {
    lVar4 = param_1[3];
    uVar2 = *(uint *)(param_1 + 4);
    uVar5 = 0;
    if (*(int *)(param_1 + 2) == 0) {
      puVar6 = (undefined8 *)&DAT_00000008;
      goto LAB_18019fefc;
    }
    do {
      puVar6 = (undefined8 *)(param_1[1] + uVar5 * 0x18 + 0x10);
LAB_18019fefc:
      FUN_1802058e8(lVar4 + (ulonglong)uVar2 * 0x1b00 + 0x2318,*puVar6);
      (*(code *)puVar3)();
      (*extraout_x11)();
      uVar1 = (int)uVar5 + 1;
      uVar5 = (ulonglong)uVar1;
    } while (uVar1 < *(uint *)(param_1 + 2));
  }
  FUN_180222cb8(*param_1);
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  *(undefined4 *)((longlong)param_1 + 0x14) = 0;
  FUN_180222cb8(0);
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  *(undefined4 *)((longlong)param_1 + 0x14) = 0;
  return;
}

