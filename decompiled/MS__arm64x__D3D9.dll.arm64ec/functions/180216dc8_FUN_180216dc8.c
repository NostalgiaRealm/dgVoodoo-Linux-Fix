/*
 * FUN_180216dc8 at 180216dc8
 * undefined FUN_180216dc8(void)
 * Address ranges: 180216dc8-180216e1b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_180216dc8(undefined8 *param_1)

{
  int iVar1;
  
  iVar1 = FUN_1801042d0(param_1 + 3);
  if ((iVar1 == 0) && (param_1 != (undefined8 *)0x0)) {
    *param_1 = &PTR_FUN_1802392c0;
    FUN_180222cb8(param_1[2]);
    FUN_180222cb8(param_1,0x20);
  }
  return iVar1;
}

