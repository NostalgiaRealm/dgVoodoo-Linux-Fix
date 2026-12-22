/*
 * FUN_180205b58 at 180205b58
 * undefined FUN_180205b58(void)
 * Address ranges: 180205b58-180205bc3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180205b58(void)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  
  if (DAT_1802517f0 == (undefined8 *)0x0) {
    puVar1 = (undefined8 *)FUN_18021c090(0x58);
    if (puVar1 == (undefined8 *)0x0) {
      DAT_1802517f0 = (undefined8 *)0x0;
    }
    else {
      uVar2 = FUN_18021c090(0xc00);
      puVar1[2] = 0;
      puVar1[3] = 0;
      *puVar1 = uVar2;
      puVar1[1] = 0x80;
      *(undefined1 *)(puVar1 + 10) = 1;
      puVar1[4] = 0;
      thunk_FUN_18021cf2c(puVar1 + 5);
      DAT_1802517f0 = puVar1;
    }
  }
  return;
}

