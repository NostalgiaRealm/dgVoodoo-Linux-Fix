/*
 * FUN_180199740 at 180199740
 * undefined FUN_180199740(void)
 * Address ranges: 180199740-1801997df
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_180199740(longlong param_1)

{
  undefined *puVar1;
  code *extraout_x11;
  uint uVar2;
  uint uVar3;
  
  FUN_180199cd0(param_1,0);
  puVar1 = __hybrid_os_arm64x_dispatch_icall;
  uVar3 = 0;
  if (*(int *)(param_1 + 0x34) != 0) {
    do {
      uVar2 = 0;
      if (*(int *)(param_1 + 0x30) != 0) {
        do {
          (*(code *)puVar1)();
          (*extraout_x11)(param_1,uVar2,uVar3,1);
          uVar2 = uVar2 + 1;
        } while (uVar2 < *(uint *)(param_1 + 0x30));
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < *(uint *)(param_1 + 0x34));
  }
  return *(undefined8 *)(param_1 + 0x88);
}

