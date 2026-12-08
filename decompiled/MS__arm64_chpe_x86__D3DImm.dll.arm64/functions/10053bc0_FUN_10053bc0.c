/*
 * FUN_10053bc0 at 10053bc0
 * undefined FUN_10053bc0(void)
 * Address ranges: 10053bc0-10053c27
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_10053bc0(int param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 local_20 [4];
  
  local_20[0] = param_2;
  piVar1 = (int *)FUN_10059750(param_1 + 0x17b8,local_20);
  if (piVar1 == (int *)0x0) {
    iVar2 = FUN_10062fc0(*(undefined4 *)(*(int *)(param_1 + 0xa70) + 0xc),param_2);
    if (iVar2 == 0) {
      iVar2 = 0;
    }
  }
  else {
    iVar2 = *piVar1;
  }
  return iVar2;
}

