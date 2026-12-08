/*
 * FUN_1001daa7 at 1001daa7
 * undefined __fastcall FUN_1001daa7(undefined4 * param_1)
 * Address ranges: 1001daa7-1001dac4
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1001daa7(undefined4 *param_1)

{
  int *piVar1;
  
  piVar1 = (int *)param_1[0x16];
  *param_1 = &PTR_FUN_10059240;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  *param_1 = &PTR_FUN_1005923c;
  return;
}

