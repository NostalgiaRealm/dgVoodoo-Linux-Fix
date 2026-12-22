/*
 * FUN_10042770 at 10042770
 * undefined FUN_10042770(void)
 * Address ranges: 10042770-100427d7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10042770(undefined4 *param_1)

{
  undefined1 *puVar1;
  undefined1 uVar2;
  
  puVar1 = (undefined1 *)param_1[8];
  uVar2 = FUN_10030b10(*param_1,param_1[1],param_1[2],param_1[3],param_1[4],
                       *(undefined1 *)(param_1 + 5),param_1[6],*(undefined1 *)(param_1 + 7));
  *puVar1 = uVar2;
  return;
}

