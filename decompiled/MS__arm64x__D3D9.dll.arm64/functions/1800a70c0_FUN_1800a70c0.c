/*
 * FUN_1800a70c0 at 1800a70c0
 * undefined FUN_1800a70c0(void)
 * Address ranges: 1800a70c0-1800a7133
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1800a70c0(longlong param_1,uint param_2,undefined4 *param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 local_18;
  undefined4 uStack_14;
  
  uVar1 = 0x8876086c;
  if (param_3 != (undefined4 *)0x0) {
    if (param_2 < *(uint *)(param_1 + -0x30)) {
      FUN_1800030e0(param_1 + -0xa0,
                    *(undefined4 *)(*(longlong *)(param_1 + -0x38) + (ulonglong)param_2 * 4),
                    &local_20);
      uVar1 = 0;
    }
    *param_3 = 0x18;
    param_3[1] = local_20;
    param_3[2] = uStack_1c;
    param_3[3] = local_18;
    param_3[4] = uStack_14;
    param_3[5] = 0;
    if (param_4 != (undefined4 *)0x0) {
      *param_4 = 1;
    }
  }
  return uVar1;
}

