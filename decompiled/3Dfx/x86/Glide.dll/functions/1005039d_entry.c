/*
 * entry at 1005039d
 * undefined4 __stdcall entry(undefined4 param_1, int param_2)
 * Address ranges: 1005039d-100503de
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 entry(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  
  if (param_2 == 1) {
    FUN_100508d1();
    __initterm((undefined4 *)&DAT_10059000,(undefined4 *)&DAT_10059004);
  }
  uVar1 = FUN_100025b3(param_1,param_2);
  if (param_2 == 0) {
    FUN_100508a9();
  }
  return uVar1;
}

