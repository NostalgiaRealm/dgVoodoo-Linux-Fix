/*
 * FUN_10039f26 at 10039f26
 * undefined __cdecl FUN_10039f26(int * param_1)
 * Address ranges: 10039f26-10039f50
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __cdecl FUN_10039f26(int *param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)param_1[1];
  if (puVar1 != (undefined4 *)0x0) {
    FUN_100c136a(*(void **)(*param_1 + 0x176c0),(uint)puVar1,(undefined *)0x0,'\0');
    (**(code **)*puVar1)(1);
  }
  return;
}

