/*
 * FUN_1003d800 at 1003d800
 * undefined FUN_1003d800(void)
 * Address ranges: 1003d800-1003d867
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1003d800(undefined4 *param_1)

{
  undefined1 *puVar1;
  undefined1 uVar2;
  
  puVar1 = (undefined1 *)param_1[8];
  uVar2 = FUN_1002cc30(*param_1,param_1[1],param_1[2],param_1[3],param_1[4],
                       *(undefined1 *)(param_1 + 5),param_1[6],*(undefined1 *)(param_1 + 7));
  *puVar1 = uVar2;
  return;
}

