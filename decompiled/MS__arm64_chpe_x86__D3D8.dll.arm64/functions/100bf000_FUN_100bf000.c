/*
 * FUN_100bf000 at 100bf000
 * undefined FUN_100bf000(void)
 * Address ranges: 100bf000-100bf07f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100bf000(int param_1)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_FUN_10134120)(DAT_1013d014);
  if (iVar1 == 0) {
    FUN_100065f0(0);
  }
  iVar1 = 0;
  if (param_1 != 0) {
    iVar1 = param_1 + 8;
  }
  FUN_1000bfa0(*(undefined4 *)(param_1 + 0xec),iVar1);
  FUN_100bf080(param_1);
  FUN_100bee90(param_1);
  FUN_100fec90(param_1,0xf0);
  (*(code *)PTR_FUN_101340bc)(DAT_1013d014);
  return;
}

