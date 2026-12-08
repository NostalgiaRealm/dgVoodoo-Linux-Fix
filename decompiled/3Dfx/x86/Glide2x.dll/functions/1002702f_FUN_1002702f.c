/*
 * FUN_1002702f at 1002702f
 * undefined __fastcall FUN_1002702f(int param_1)
 * Address ranges: 1002702f-10027090
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1002702f(int param_1)

{
  undefined4 *puVar1;
  
  FUN_10027166(param_1);
  FUN_100281b5(param_1 + 0x60);
  puVar1 = *(undefined4 **)(param_1 + 0x58);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_10038d8c(puVar1);
    FUN_1004f8f6(puVar1);
  }
  puVar1 = *(undefined4 **)(param_1 + 0x54);
  *(undefined4 *)(param_1 + 0x58) = 0;
  if (puVar1 != (undefined4 *)0x0) {
    FUN_10038d8c(puVar1);
    FUN_1004f8f6(puVar1);
  }
  *(undefined4 *)(param_1 + 0x54) = 0;
  FUN_10026fff(param_1);
  FUN_10027091(param_1);
  return;
}

