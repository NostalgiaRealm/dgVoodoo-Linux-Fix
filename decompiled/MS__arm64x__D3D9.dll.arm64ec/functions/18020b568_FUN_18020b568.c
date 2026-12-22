/*
 * FUN_18020b568 at 18020b568
 * undefined FUN_18020b568(void)
 * Address ranges: 18020b568-18020b5c3;18020b5f0-18020b617
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_18020b568(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  undefined8 *puVar1;
  longlong lVar2;
  
  puVar1 = (undefined8 *)FUN_18021c090(0x20);
  if (puVar1 != (undefined8 *)0x0) {
    *puVar1 = &PTR_FUN_1802329d0;
    puVar1[1] = 0;
    puVar1[2] = 0;
    *(undefined4 *)(puVar1 + 3) = 0;
    lVar2 = FUN_18021c090(param_2);
    puVar1[2] = lVar2;
    if (lVar2 != 0) {
      puVar1[1] = param_2;
                    /* WARNING: Subroutine does not return */
      thunk_FUN_180101c48(lVar2,param_3,param_2);
    }
    *puVar1 = &PTR_FUN_1802329d0;
    FUN_18021c0c0();
    FUN_18021c0c0(puVar1,0x20);
  }
  return 0;
}

