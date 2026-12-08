/*
 * entry at 100524fd
 * undefined4 __stdcall entry(undefined4 param_1, int param_2)
 * Address ranges: 100524fd-1005253e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 entry(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  
  if (param_2 == 1) {
    FUN_10052a87();
    __initterm((undefined4 *)&DAT_1005a000,(undefined4 *)&DAT_1005a004);
  }
  uVar1 = FUN_1000237f(param_1,param_2);
  if (param_2 == 0) {
    FUN_10052a5f();
  }
  return uVar1;
}

