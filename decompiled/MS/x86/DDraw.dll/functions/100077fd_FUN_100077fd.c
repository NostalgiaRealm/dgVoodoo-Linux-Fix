/*
 * FUN_100077fd at 100077fd
 * int __stdcall FUN_100077fd(int param_1)
 * Address ranges: 100077fd-10007819
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_100077fd(int param_1)

{
  int iVar1;
  
  iVar1 = param_1 + -0x88;
  if ((*(int *)(param_1 + 4) == 0) && (param_1 == 0)) {
    iVar1 = 0;
  }
  return iVar1;
}

