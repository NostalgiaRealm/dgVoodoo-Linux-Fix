/*
 * FUN_10052ab0 at 10052ab0
 * undefined FUN_10052ab0(void)
 * Address ranges: 10052ab0-10052b7f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 *
FUN_10052ab0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_100894d0(0x17e8);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_10054230(puVar1,param_1,param_2,param_3,param_4,param_5,param_6,param_7);
    *(undefined8 *)(puVar1 + 0x5f7) = 0;
    puVar1[0x5f9] = 0;
    *puVar1 = &DAT_100a4960;
    puVar1[0x5f6] = &PTR_FUN_100a495c;
  }
  return puVar1;
}

