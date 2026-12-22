/*
 * FUN_10068e70 at 10068e70
 * undefined FUN_10068e70(void)
 * Address ranges: 10068e70-10068eff
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * FUN_10068e70(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  if (DAT_100b4b00 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)FUN_1008d150(0x38);
    if (puVar1 == (undefined4 *)0x0) {
      DAT_100b4b00 = (undefined4 *)0x0;
    }
    else {
      uVar2 = FUN_1008d240(0x800);
      *puVar1 = uVar2;
      *(undefined8 *)(puVar1 + 1) = 0x80;
      *(undefined8 *)(puVar1 + 3) = 0;
      *(undefined8 *)(puVar1 + 5) = 0;
      *(undefined1 *)(puVar1 + 0xd) = 1;
      (*(code *)PTR_FUN_100b208c)(puVar1 + 7);
      DAT_100b4b00 = puVar1;
    }
  }
  return DAT_100b4b00;
}

