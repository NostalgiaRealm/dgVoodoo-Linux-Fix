/*
 * FUN_18010a7a0 at 18010a7a0
 * undefined FUN_18010a7a0(void)
 * Address ranges: 18010a7a0-18010a827
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18010a7a0(longlong param_1)

{
  undefined8 uVar1;
  code *extraout_x11;
  ulonglong uVar2;
  
  (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
  uVar1 = (*extraout_x11)();
  if (*(char *)(param_1 + 0xe83) != '\0') {
    *(undefined2 *)(param_1 + 0x6819) = 1;
    uVar2 = (ulonglong)*(uint *)(param_1 + 0xea8);
    FUN_18012ed50(uVar1,uVar2,(&DAT_180247840)[uVar2 * 0x98]);
    (&DAT_180247314)[uVar2 * 0x28] = 0;
  }
  return;
}

