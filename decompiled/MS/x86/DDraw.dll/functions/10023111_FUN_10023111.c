/*
 * FUN_10023111 at 10023111
 * int __stdcall FUN_10023111(int param_1, int param_2, undefined4 * param_3)
 * Address ranges: 10023111-10023148
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_10023111(int param_1,int param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = param_3;
  iVar2 = -0x7ff8ffa9;
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = 0;
    param_3 = (undefined4 *)0x0;
    iVar2 = FUN_100235cc((void *)(param_1 + 4),param_2,puVar1,(int *)&param_3);
  }
  return iVar2;
}

