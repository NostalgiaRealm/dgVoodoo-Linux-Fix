/*
 * FUN_1801bb2a0 at 1801bb2a0
 * undefined FUN_1801bb2a0(void)
 * Address ranges: 1801bb2a0-1801bb2f7;1801bb318-1801bb32f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_1801bb2a0(undefined8 param_1,undefined8 param_2)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)FUN_18021c090(0x298);
  if (puVar1 != (undefined8 *)0x0) {
    *puVar1 = &PTR_FUN_180228290;
    puVar1[1] = 0;
    puVar1[2] = puVar1;
    puVar1[3] = param_1;
                    /* WARNING: Subroutine does not return */
    thunk_FUN_180101c48(puVar1 + 4,param_2,0x254);
  }
  return 0;
}

