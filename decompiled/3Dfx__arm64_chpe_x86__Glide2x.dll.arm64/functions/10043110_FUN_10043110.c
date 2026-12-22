/*
 * FUN_10043110 at 10043110
 * undefined FUN_10043110(void)
 * Address ranges: 10043110-10043177
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10043110(undefined4 *param_1)

{
  undefined1 *puVar1;
  undefined1 uVar2;
  
  puVar1 = (undefined1 *)param_1[8];
  uVar2 = FUN_100311b0(*param_1,param_1[1],param_1[2],param_1[3],param_1[4],param_1[5],param_1[6],
                       param_1[7]);
  *puVar1 = uVar2;
  return;
}

