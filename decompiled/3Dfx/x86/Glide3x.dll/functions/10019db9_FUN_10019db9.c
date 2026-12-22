/*
 * FUN_10019db9 at 10019db9
 * undefined __cdecl FUN_10019db9(undefined4 * param_1)
 * Address ranges: 10019db9-10019e1b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __cdecl FUN_10019db9(undefined4 *param_1)

{
  undefined1 *puVar1;
  undefined1 uVar2;
  
  puVar1 = (undefined1 *)param_1[9];
  uVar2 = FUN_100114e6((void *)*param_1,param_1[1],param_1[2],*(undefined1 *)(param_1 + 3),
                       param_1[4],param_1[5],param_1[6],param_1[7],(uint)*(byte *)(param_1 + 8));
  *puVar1 = uVar2;
  return;
}

