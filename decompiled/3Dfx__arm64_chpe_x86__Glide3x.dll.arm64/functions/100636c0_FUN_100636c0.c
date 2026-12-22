/*
 * FUN_100636c0 at 100636c0
 * undefined FUN_100636c0(void)
 * Address ranges: 100636c0-1006374f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * FUN_100636c0(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  if (DAT_100ac930 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)FUN_100879b0(0x38);
    if (puVar1 == (undefined4 *)0x0) {
      DAT_100ac930 = (undefined4 *)0x0;
    }
    else {
      uVar2 = FUN_10087aa0(0x800);
      *puVar1 = uVar2;
      *(undefined8 *)(puVar1 + 1) = 0x80;
      *(undefined8 *)(puVar1 + 3) = 0;
      *(undefined8 *)(puVar1 + 5) = 0;
      *(undefined1 *)(puVar1 + 0xd) = 1;
      (*(code *)PTR_FUN_100aa08c)(puVar1 + 7);
      DAT_100ac930 = puVar1;
    }
  }
  return DAT_100ac930;
}

