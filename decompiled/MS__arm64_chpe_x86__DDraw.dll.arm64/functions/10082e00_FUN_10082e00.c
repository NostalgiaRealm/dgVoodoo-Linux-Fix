/*
 * FUN_10082e00 at 10082e00
 * undefined FUN_10082e00(void)
 * Address ranges: 10082e00-10082e8f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * FUN_10082e00(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  if (DAT_100d1b90 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)FUN_1009ec20(0x38);
    if (puVar1 == (undefined4 *)0x0) {
      DAT_100d1b90 = (undefined4 *)0x0;
    }
    else {
      uVar2 = FUN_1009ed10(0x800);
      *puVar1 = uVar2;
      *(undefined8 *)(puVar1 + 1) = 0x80;
      *(undefined8 *)(puVar1 + 3) = 0;
      *(undefined8 *)(puVar1 + 5) = 0;
      *(undefined1 *)(puVar1 + 0xd) = 1;
      (*(code *)PTR_FUN_100c90fc)(puVar1 + 7);
      DAT_100d1b90 = puVar1;
    }
  }
  return DAT_100d1b90;
}

