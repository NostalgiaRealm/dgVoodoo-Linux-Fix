/*
 * FUN_10036140 at 10036140
 * undefined FUN_10036140(void)
 * Address ranges: 10036140-100361a7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10036140(undefined4 *param_1)

{
  undefined1 *puVar1;
  undefined1 uVar2;
  
  puVar1 = (undefined1 *)param_1[8];
  uVar2 = FUN_10022350(*param_1,param_1[1],param_1[2],param_1[3],param_1[4],
                       *(undefined1 *)(param_1 + 5),param_1[6],*(undefined1 *)(param_1 + 7));
  *puVar1 = uVar2;
  return;
}

