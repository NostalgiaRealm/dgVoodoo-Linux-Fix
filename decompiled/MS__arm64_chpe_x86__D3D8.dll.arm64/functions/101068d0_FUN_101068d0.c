/*
 * FUN_101068d0 at 101068d0
 * undefined FUN_101068d0(void)
 * Address ranges: 101068d0-1010695f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * FUN_101068d0(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  if (DAT_1015d2a4 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)FUN_1011e1a0(0x38);
    if (puVar1 == (undefined4 *)0x0) {
      DAT_1015d2a4 = (undefined4 *)0x0;
    }
    else {
      uVar2 = FUN_1011e290(0x800);
      *puVar1 = uVar2;
      *(undefined8 *)(puVar1 + 1) = 0x80;
      *(undefined8 *)(puVar1 + 3) = 0;
      *(undefined8 *)(puVar1 + 5) = 0;
      *(undefined1 *)(puVar1 + 0xd) = 1;
      (*(code *)PTR_FUN_101540bc)(puVar1 + 7);
      DAT_1015d2a4 = puVar1;
    }
  }
  return DAT_1015d2a4;
}

