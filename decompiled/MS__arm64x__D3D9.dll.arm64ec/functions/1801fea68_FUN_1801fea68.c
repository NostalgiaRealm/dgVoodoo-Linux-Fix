/*
 * FUN_1801fea68 at 1801fea68
 * undefined FUN_1801fea68(void)
 * Address ranges: 1801fea68-1801feb5b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1801fea68(undefined8 *param_1)

{
  undefined *puVar1;
  undefined8 uVar2;
  code *extraout_x11;
  uint uVar3;
  undefined8 *puVar4;
  longlong lVar5;
  
  uVar3 = 0;
  *param_1 = &PTR_FUN_1802321c8;
  param_1[0xd5] = &PTR_FUN_180232380;
  param_1[0xd6] = &PTR_FUN_180232258;
  puVar1 = __hybrid_os_arm64x_dispatch_icall;
  if (*(int *)(param_1 + 0xd9) != 0) {
    do {
      uVar2 = (*(code *)puVar1)();
      (*extraout_x11)(uVar2,param_1 + 0xd6);
      uVar3 = uVar3 + 1;
    } while (uVar3 < *(uint *)(param_1 + 0xd9));
  }
  lVar5 = DAT_1802517f0;
  if (DAT_1802517f0 != 0) {
    FUN_180205b18(DAT_1802517f0);
    FUN_18021c0c0(lVar5,0x58);
  }
  DAT_1802517f0 = 0;
  param_1[0x11a] = 0;
  FUN_1801f9af8(param_1);
  lVar5 = 0x10;
  puVar4 = param_1 + 0x3720;
  do {
    puVar4 = puVar4 + -0x360;
    lVar5 = lVar5 + -1;
    FUN_1801fe948(puVar4);
  } while (lVar5 != 0);
  FUN_180213db0(param_1 + 0xd6);
  FUN_1801f9948(param_1);
  return;
}

