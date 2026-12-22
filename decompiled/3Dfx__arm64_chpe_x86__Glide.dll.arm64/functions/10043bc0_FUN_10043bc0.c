/*
 * FUN_10043bc0 at 10043bc0
 * undefined FUN_10043bc0(void)
 * Address ranges: 10043bc0-10043c3b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10043bc0(undefined4 *param_1)

{
  undefined1 *puVar1;
  undefined1 uVar2;
  
  puVar1 = (undefined1 *)param_1[9];
  uVar2 = FUN_10031fc0(*param_1,param_1[1],param_1[2],*(undefined1 *)(param_1 + 3),param_1[4],
                       param_1[5],param_1[6],param_1[7],*(undefined1 *)(param_1 + 8));
  *puVar1 = uVar2;
  return;
}

