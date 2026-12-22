/*
 * FUN_10081ae6 at 10081ae6
 * undefined __fastcall FUN_10081ae6(undefined4 * param_1)
 * Address ranges: 10081ae6-10081b40
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_10081ae6(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 uStack_8;
  
  uStack_8 = param_1;
  FUN_100038a1((void *)((int)&uStack_8 + 3),'\x01');
  puVar1 = param_1 + 2;
  if (param_1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  FUN_100064f0((void *)param_1[0x3f],(int)puVar1);
  FUN_1000f9ce(param_1 + 2);
  FUN_10081aa8((int)param_1);
  if (param_1 != (undefined4 *)0x0) {
    FUN_10081a28(param_1);
    FUN_100ae36c(param_1);
  }
  FUN_100038ea((char *)((int)&uStack_8 + 3));
  return;
}

