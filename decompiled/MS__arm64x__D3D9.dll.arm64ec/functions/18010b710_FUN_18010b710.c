/*
 * FUN_18010b710 at 18010b710
 * undefined FUN_18010b710(void)
 * Address ranges: 18010b710-18010b797
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18010b710(longlong param_1)

{
  undefined8 uVar1;
  code *extraout_x11;
  ulonglong uVar2;
  
  (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x180225000);
  uVar1 = (*extraout_x11)();
  if (*(char *)(param_1 + 0xe83) != '\0') {
    *(undefined2 *)(param_1 + 0x6819) = 1;
    uVar2 = (ulonglong)*(uint *)(param_1 + 0xea8);
    FUN_18012cb48(uVar1,uVar2,(&DAT_18024e880)[uVar2 * 0x96]);
    (&DAT_18024e354)[uVar2 * 0x28] = 0;
  }
  return;
}

