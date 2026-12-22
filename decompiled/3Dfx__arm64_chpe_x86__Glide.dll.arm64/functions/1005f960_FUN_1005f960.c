/*
 * FUN_1005f960 at 1005f960
 * undefined FUN_1005f960(void)
 * Address ranges: 1005f960-1005f9ef
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * FUN_1005f960(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  if (DAT_100a97fc == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)FUN_10083e70(0x38);
    if (puVar1 == (undefined4 *)0x0) {
      DAT_100a97fc = (undefined4 *)0x0;
    }
    else {
      uVar2 = FUN_10083f60(0x800);
      *puVar1 = uVar2;
      *(undefined8 *)(puVar1 + 1) = 0x80;
      *(undefined8 *)(puVar1 + 3) = 0;
      *(undefined8 *)(puVar1 + 5) = 0;
      *(undefined1 *)(puVar1 + 0xd) = 1;
      (*(code *)PTR_FUN_100a708c)(puVar1 + 7);
      DAT_100a97fc = puVar1;
    }
  }
  return DAT_100a97fc;
}

