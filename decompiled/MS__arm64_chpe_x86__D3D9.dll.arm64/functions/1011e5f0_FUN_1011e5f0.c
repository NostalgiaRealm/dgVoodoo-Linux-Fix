/*
 * FUN_1011e5f0 at 1011e5f0
 * undefined FUN_1011e5f0(void)
 * Address ranges: 1011e5f0-1011e67f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * FUN_1011e5f0(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  if (DAT_10176b7c == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)FUN_10132630(0x38);
    if (puVar1 == (undefined4 *)0x0) {
      DAT_10176b7c = (undefined4 *)0x0;
    }
    else {
      uVar2 = FUN_10132720(0x800);
      *puVar1 = uVar2;
      *(undefined8 *)(puVar1 + 1) = 0x80;
      *(undefined8 *)(puVar1 + 3) = 0;
      *(undefined8 *)(puVar1 + 5) = 0;
      *(undefined1 *)(puVar1 + 0xd) = 1;
      (*(code *)PTR_FUN_1016d0bc)(puVar1 + 7);
      DAT_10176b7c = puVar1;
    }
  }
  return DAT_10176b7c;
}

