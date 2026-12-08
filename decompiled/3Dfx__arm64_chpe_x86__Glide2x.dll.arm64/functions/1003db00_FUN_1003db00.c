/*
 * FUN_1003db00 at 1003db00
 * undefined FUN_1003db00(void)
 * Address ranges: 1003db00-1003db7b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1003db00(undefined4 *param_1)

{
  undefined1 *puVar1;
  undefined1 uVar2;
  
  puVar1 = (undefined1 *)param_1[9];
  uVar2 = FUN_1002cfa0(*param_1,param_1[1],param_1[2],*(undefined1 *)(param_1 + 3),param_1[4],
                       param_1[5],param_1[6],param_1[7],*(undefined1 *)(param_1 + 8));
  *puVar1 = uVar2;
  return;
}

