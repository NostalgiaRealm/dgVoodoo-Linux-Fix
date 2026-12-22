/*
 * FUN_1002fea0 at 1002fea0
 * undefined __cdecl FUN_1002fea0(int * param_1)
 * Address ranges: 1002fea0-1002feca
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __cdecl FUN_1002fea0(int *param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)param_1[1];
  if (puVar1 != (undefined4 *)0x0) {
    FUN_1009f7c2(*(void **)(*param_1 + 0x176c0),(uint)puVar1,(undefined *)0x0,'\0');
    (**(code **)*puVar1)(1);
  }
  return;
}

