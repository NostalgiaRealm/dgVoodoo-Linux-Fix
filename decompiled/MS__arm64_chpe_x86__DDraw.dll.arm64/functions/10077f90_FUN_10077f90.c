/*
 * FUN_10077f90 at 10077f90
 * undefined FUN_10077f90(void)
 * Address ranges: 10077f90-1007801f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * FUN_10077f90(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  if (DAT_100c2a70 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)FUN_10091510(0x38);
    if (puVar1 == (undefined4 *)0x0) {
      DAT_100c2a70 = (undefined4 *)0x0;
    }
    else {
      uVar2 = FUN_10091600(0x800);
      *puVar1 = uVar2;
      *(undefined8 *)(puVar1 + 1) = 0x80;
      *(undefined8 *)(puVar1 + 3) = 0;
      *(undefined8 *)(puVar1 + 5) = 0;
      *(undefined1 *)(puVar1 + 0xd) = 1;
      (*(code *)PTR_FUN_100ba0ec)(puVar1 + 7);
      DAT_100c2a70 = puVar1;
    }
  }
  return DAT_100c2a70;
}

