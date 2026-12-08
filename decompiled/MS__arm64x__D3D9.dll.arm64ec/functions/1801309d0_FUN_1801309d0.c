/*
 * FUN_1801309d0 at 1801309d0
 * undefined FUN_1801309d0(void)
 * Address ranges: 1801309d0-180130a4b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_1801309d0(longlong param_1)

{
  undefined *puVar1;
  int iVar2;
  code *extraout_x11;
  code *extraout_x11_00;
  
  puVar1 = __hybrid_os_arm64x_dispatch_icall;
  (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x180225000);
  iVar2 = (*extraout_x11)();
  if (iVar2 == *(int *)(param_1 + 0x24)) {
    (*(code *)puVar1)(0x180225000);
    iVar2 = (*extraout_x11_00)();
    if (iVar2 == *(int *)(param_1 + 0x28)) {
      return 0;
    }
  }
  return 1;
}

