/*
 * FUN_1007c1e0 at 1007c1e0
 * undefined FUN_1007c1e0(void)
 * Address ranges: 1007c1e0-1007c26f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * FUN_1007c1e0(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  if (DAT_100b4bc8 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)FUN_100894d0(0x38);
    if (puVar1 == (undefined4 *)0x0) {
      DAT_100b4bc8 = (undefined4 *)0x0;
    }
    else {
      uVar2 = FUN_100895c0(0x800);
      *puVar1 = uVar2;
      *(undefined8 *)(puVar1 + 1) = 0x80;
      *(undefined8 *)(puVar1 + 3) = 0;
      *(undefined8 *)(puVar1 + 5) = 0;
      *(undefined1 *)(puVar1 + 0xd) = 1;
      (*(code *)PTR_FUN_100a9040)(puVar1 + 7);
      DAT_100b4bc8 = puVar1;
    }
  }
  return DAT_100b4bc8;
}

