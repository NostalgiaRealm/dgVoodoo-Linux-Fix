/*
 * FUN_1005e820 at 1005e820
 * undefined FUN_1005e820(void)
 * Address ranges: 1005e820-1005e8af
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * FUN_1005e820(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  if (DAT_100a87c8 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)FUN_10082d30(0x38);
    if (puVar1 == (undefined4 *)0x0) {
      DAT_100a87c8 = (undefined4 *)0x0;
    }
    else {
      uVar2 = FUN_10082e20(0x800);
      *puVar1 = uVar2;
      *(undefined8 *)(puVar1 + 1) = 0x80;
      *(undefined8 *)(puVar1 + 3) = 0;
      *(undefined8 *)(puVar1 + 5) = 0;
      *(undefined1 *)(puVar1 + 0xd) = 1;
      (*(code *)PTR_FUN_100a608c)(puVar1 + 7);
      DAT_100a87c8 = puVar1;
    }
  }
  return DAT_100a87c8;
}

