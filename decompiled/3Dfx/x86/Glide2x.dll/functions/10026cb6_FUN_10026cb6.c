/*
 * FUN_10026cb6 at 10026cb6
 * undefined __cdecl FUN_10026cb6(undefined4 * param_1)
 * Address ranges: 10026cb6-10026d18
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __cdecl FUN_10026cb6(undefined4 *param_1)

{
  undefined1 *puVar1;
  undefined1 uVar2;
  
  puVar1 = (undefined1 *)param_1[9];
  uVar2 = FUN_1001d3aa((void *)*param_1,param_1[1],param_1[2],*(undefined1 *)(param_1 + 3),
                       param_1[4],param_1[5],param_1[6],param_1[7],(uint)*(byte *)(param_1 + 8));
  *puVar1 = uVar2;
  return;
}

