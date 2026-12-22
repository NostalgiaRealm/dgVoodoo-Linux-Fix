/*
 * FUN_1800f3b48 at 1800f3b48
 * undefined FUN_1800f3b48(void)
 * Address ranges: 1800f3b48-1800f3b9b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_1800f3b48(undefined8 *param_1)

{
  int iVar1;
  
  iVar1 = FUN_180001320(param_1 + 3);
  if ((iVar1 == 0) && (param_1 != (undefined8 *)0x0)) {
    *param_1 = &PTR_FUN_180235b48;
    thunk_FUN_1800ffb38(param_1[2]);
    FUN_1800ffb38(param_1,0x20);
  }
  return iVar1;
}

