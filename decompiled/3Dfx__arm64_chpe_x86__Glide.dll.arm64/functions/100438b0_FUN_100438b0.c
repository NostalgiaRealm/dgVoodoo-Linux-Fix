/*
 * FUN_100438b0 at 100438b0
 * undefined FUN_100438b0(void)
 * Address ranges: 100438b0-10043917
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100438b0(undefined4 *param_1)

{
  undefined1 *puVar1;
  undefined1 uVar2;
  
  puVar1 = (undefined1 *)param_1[8];
  uVar2 = FUN_10031c50(*param_1,param_1[1],param_1[2],param_1[3],param_1[4],
                       *(undefined1 *)(param_1 + 5),param_1[6],*(undefined1 *)(param_1 + 7));
  *puVar1 = uVar2;
  return;
}

