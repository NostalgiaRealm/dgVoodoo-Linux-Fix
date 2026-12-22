/*
 * FUN_1013dcf0 at 1013dcf0
 * undefined FUN_1013dcf0(void)
 * Address ranges: 1013dcf0-1013dd7f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * FUN_1013dcf0(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  if (DAT_1019ac7c == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)FUN_10156160(0x38);
    if (puVar1 == (undefined4 *)0x0) {
      DAT_1019ac7c = (undefined4 *)0x0;
    }
    else {
      uVar2 = FUN_10156250(0x800);
      *puVar1 = uVar2;
      *(undefined8 *)(puVar1 + 1) = 0x80;
      *(undefined8 *)(puVar1 + 3) = 0;
      *(undefined8 *)(puVar1 + 5) = 0;
      *(undefined1 *)(puVar1 + 0xd) = 1;
      (*(code *)PTR_FUN_101910c0)(puVar1 + 7);
      DAT_1019ac7c = puVar1;
    }
  }
  return DAT_1019ac7c;
}

