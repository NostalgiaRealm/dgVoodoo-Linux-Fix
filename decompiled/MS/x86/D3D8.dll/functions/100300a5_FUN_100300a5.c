/*
 * FUN_100300a5 at 100300a5
 * undefined __cdecl FUN_100300a5(int * param_1)
 * Address ranges: 100300a5-100300cf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __cdecl FUN_100300a5(int *param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)param_1[1];
  if (puVar1 != (undefined4 *)0x0) {
    FUN_1009ecbc(*(void **)(*param_1 + 0x176c0),(uint)puVar1,(undefined *)0x0,'\0');
    (**(code **)*puVar1)(1);
  }
  return;
}

