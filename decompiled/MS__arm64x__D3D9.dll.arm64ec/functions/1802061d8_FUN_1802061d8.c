/*
 * FUN_1802061d8 at 1802061d8
 * undefined FUN_1802061d8(void)
 * Address ranges: 1802061d8-1802062cb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1802061d8(undefined8 *param_1)

{
  undefined *puVar1;
  undefined8 uVar2;
  code *extraout_x11;
  uint uVar3;
  undefined8 *puVar4;
  longlong lVar5;
  
  uVar3 = 0;
  *param_1 = &PTR_FUN_180238ab8;
  param_1[0xd5] = &PTR_FUN_180238c70;
  param_1[0xd6] = &PTR_FUN_180238b48;
  puVar1 = __hybrid_os_arm64x_dispatch_icall;
  if (*(int *)(param_1 + 0xd9) != 0) {
    do {
      uVar2 = (*(code *)puVar1)();
      (*extraout_x11)(uVar2,param_1 + 0xd6);
      uVar3 = uVar3 + 1;
    } while (uVar3 < *(uint *)(param_1 + 0xd9));
  }
  lVar5 = DAT_180258a50;
  if (DAT_180258a50 != 0) {
    FUN_18020d680(DAT_180258a50);
    FUN_180222cb8(lVar5,0x58);
  }
  DAT_180258a50 = 0;
  param_1[0x11a] = 0;
  FUN_1802013a8(param_1);
  lVar5 = 0x10;
  puVar4 = param_1 + 0x3720;
  do {
    puVar4 = puVar4 + -0x360;
    lVar5 = lVar5 + -1;
    FUN_1802060b8(puVar4);
  } while (lVar5 != 0);
  FUN_18021b0c0(param_1 + 0xd6);
  FUN_1802011f8(param_1);
  return;
}

