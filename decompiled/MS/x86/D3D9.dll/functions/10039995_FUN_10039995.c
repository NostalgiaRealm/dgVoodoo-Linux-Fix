/*
 * FUN_10039995 at 10039995
 * undefined __cdecl FUN_10039995(int * param_1)
 * Address ranges: 10039995-100399bf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __cdecl FUN_10039995(int *param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)param_1[1];
  if (puVar1 != (undefined4 *)0x0) {
    FUN_100c1c01(*(void **)(*param_1 + 0x176c0),(uint)puVar1,(undefined *)0x0,'\0');
    (**(code **)*puVar1)(1);
  }
  return;
}

