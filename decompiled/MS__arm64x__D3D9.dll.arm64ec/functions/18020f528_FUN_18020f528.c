/*
 * FUN_18020f528 at 18020f528
 * undefined FUN_18020f528(void)
 * Address ranges: 18020f528-18020f57b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_18020f528(undefined8 *param_1)

{
  int iVar1;
  
  iVar1 = FUN_1801012d0(param_1 + 3);
  if ((iVar1 == 0) && (param_1 != (undefined8 *)0x0)) {
    *param_1 = &PTR_FUN_1802329d0;
    FUN_18021c0c0(param_1[2]);
    FUN_18021c0c0(param_1,0x20);
  }
  return iVar1;
}

