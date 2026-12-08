/*
 * FUN_1801322d0 at 1801322d0
 * undefined FUN_1801322d0(void)
 * Address ranges: 1801322d0-18013234f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 * FUN_1801322d0(longlong param_1,undefined4 param_2)

{
  undefined8 *puVar1;
  ulonglong uVar2;
  undefined8 uVar3;
  
  puVar1 = (undefined8 *)FUN_180222c88(0x28);
  if (puVar1 == (undefined8 *)0x0) {
    puVar1 = (undefined8 *)0x0;
  }
  else {
    uVar3 = *(undefined8 *)(param_1 + 0x250);
    *(undefined4 *)(puVar1 + 2) = *(undefined4 *)(param_1 + 600);
    *puVar1 = &PTR_FUN_18022ae80;
    puVar1[1] = uVar3;
    uVar2 = FUN_18013e178(puVar1,param_2);
    if ((uVar2 & 1) == 0) {
      FUN_18013e100(puVar1);
      FUN_180222cb8(puVar1,0x28);
      puVar1 = (undefined8 *)0x0;
    }
  }
  return puVar1;
}

