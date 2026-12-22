/*
 * FUN_18020f598 at 18020f598
 * undefined FUN_18020f598(void)
 * Address ranges: 18020f598-18020f5f3;18020f620-18020f647
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_18020f598(undefined8 param_1,undefined8 param_2)

{
  undefined8 *puVar1;
  longlong lVar2;
  
  puVar1 = (undefined8 *)FUN_18021c090(0x20);
  if (puVar1 != (undefined8 *)0x0) {
    *puVar1 = &PTR_FUN_1802329d0;
    puVar1[1] = 0;
    puVar1[2] = 0;
    *(undefined4 *)(puVar1 + 3) = 0;
    lVar2 = FUN_18021c090(param_1);
    puVar1[2] = lVar2;
    if (lVar2 != 0) {
      puVar1[1] = param_1;
                    /* WARNING: Subroutine does not return */
      thunk_FUN_180101c48(lVar2,param_2,param_1);
    }
    *puVar1 = &PTR_FUN_1802329d0;
    FUN_18021c0c0();
    FUN_18021c0c0(puVar1,0x20);
  }
  return 0;
}

