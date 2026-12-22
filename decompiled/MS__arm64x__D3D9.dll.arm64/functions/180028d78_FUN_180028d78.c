/*
 * FUN_180028d78 at 180028d78
 * undefined FUN_180028d78(void)
 * Address ranges: 180028d78-180028db7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_180028d78(longlong param_1,undefined8 param_2,undefined8 param_3)

{
  int iVar1;
  
  iVar1 = (**(code **)(**(longlong **)(param_1 + 0x70) + 0x58))
                    (*(longlong **)(param_1 + 0x70),*(undefined4 *)(param_1 + 0x94),
                     *(undefined4 *)(param_1 + 0x98),0,1,param_2,param_3);
  return iVar1 == 0;
}

