/*
 * entry at 10061154
 * undefined4 __stdcall entry(undefined4 param_1, int param_2)
 * Address ranges: 10061154-10061195
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 entry(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  
  if (param_2 == 1) {
    FUN_100610c2();
    __initterm((undefined4 *)&DAT_10069000,(undefined4 *)&DAT_10069010);
  }
  uVar1 = FUN_10028521(param_1,param_2);
  if (param_2 == 0) {
    FUN_1006109a();
  }
  return uVar1;
}

