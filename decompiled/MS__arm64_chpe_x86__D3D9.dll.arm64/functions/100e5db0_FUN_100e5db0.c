/*
 * FUN_100e5db0 at 100e5db0
 * undefined FUN_100e5db0(void)
 * Address ranges: 100e5db0-100e5e0b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_100e5db0(int param_1,uint param_2,undefined8 *param_3)

{
  undefined4 uVar1;
  
  uVar1 = 0x8876086c;
  if ((param_2 < *(uint *)(param_1 + -0x24)) && (param_3 != (undefined8 *)0x0)) {
    uVar1 = 0;
    *param_3 = *(undefined8 *)
                (&DAT_101964dc + *(int *)(*(int *)(param_1 + -0x28) + param_2 * 4) * 0x230);
  }
  return uVar1;
}

