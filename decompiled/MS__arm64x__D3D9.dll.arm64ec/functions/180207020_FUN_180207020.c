/*
 * FUN_180207020 at 180207020
 * undefined FUN_180207020(void)
 * Address ranges: 180207020-180207083
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180207020(longlong param_1)

{
  int iVar1;
  undefined8 uVar2;
  code *extraout_x11;
  undefined8 uVar3;
  
  iVar1 = *(int *)(param_1 + 0xb28);
  if (iVar1 != 0) {
    uVar3 = *(undefined8 *)(param_1 + 0xb20);
    FUN_1802070d8();
    uVar2 = (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x180225000);
    (*extraout_x11)(uVar2,iVar1,uVar3);
    *(undefined4 *)(param_1 + 0xb28) = 0;
  }
  return;
}

