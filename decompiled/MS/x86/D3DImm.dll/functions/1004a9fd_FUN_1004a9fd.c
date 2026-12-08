/*
 * FUN_1004a9fd at 1004a9fd
 * int __stdcall FUN_1004a9fd(int param_1, int param_2, undefined4 * param_3)
 * Address ranges: 1004a9fd-1004aa34
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_1004a9fd(int param_1,int param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = param_3;
  iVar2 = -0x7ff8ffa9;
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = 0;
    param_3 = (undefined4 *)0x0;
    iVar2 = FUN_1004ad6c((void *)(param_1 + 4),param_2,puVar1,(int *)&param_3);
  }
  return iVar2;
}

