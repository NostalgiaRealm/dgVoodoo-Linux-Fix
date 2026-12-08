/*
 * FUN_1001a158 at 1001a158
 * undefined __cdecl FUN_1001a158(undefined4 * param_1)
 * Address ranges: 1001a158-1001a1a9
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __cdecl FUN_1001a158(undefined4 *param_1)

{
  undefined1 *puVar1;
  undefined4 uVar2;
  
  puVar1 = (undefined1 *)param_1[8];
  uVar2 = FUN_100117b3((void *)*param_1,param_1[1],param_1[2],param_1[3],param_1[4],param_1[5],
                       param_1[6],(undefined4 *)param_1[7]);
  *puVar1 = (char)uVar2;
  return;
}

