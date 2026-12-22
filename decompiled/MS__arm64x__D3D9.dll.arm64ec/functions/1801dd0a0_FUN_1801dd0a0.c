/*
 * FUN_1801dd0a0 at 1801dd0a0
 * undefined FUN_1801dd0a0(void)
 * Address ranges: 1801dd0a0-1801dd0df;1801dd0e4-1801dd0f3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1801dd0a0(longlong param_1,longlong param_2,uint *param_3)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar2 = 0x8876086c;
  if (param_3 != (uint *)0x0) {
    uVar1 = *(int *)(param_1 + 0x28) << 2;
    if (param_2 == 0) {
      *param_3 = uVar1;
      uVar2 = 0;
    }
    else if (uVar1 <= *param_3) {
                    /* WARNING: Subroutine does not return */
      thunk_FUN_180101c48(param_2,*(undefined8 *)(param_1 + 0x20),uVar1);
    }
  }
  return uVar2;
}

