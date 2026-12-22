/*
 * FUN_18002a0a8 at 18002a0a8
 * undefined FUN_18002a0a8(void)
 * Address ranges: 18002a0a8-18002a123
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 * FUN_18002a0a8(longlong param_1,undefined4 param_2)

{
  undefined8 *puVar1;
  ulonglong uVar2;
  undefined8 uVar3;
  
  puVar1 = (undefined8 *)FUN_1800ffaf8(0x28);
  if (puVar1 != (undefined8 *)0x0) {
    uVar3 = *(undefined8 *)(param_1 + 0x250);
    *(undefined4 *)(puVar1 + 2) = *(undefined4 *)(param_1 + 600);
    *puVar1 = &PTR_FUN_18022d5f0;
    puVar1[1] = uVar3;
    uVar2 = FUN_180034bd0(puVar1,param_2);
    if ((uVar2 & 1) != 0) {
      return puVar1;
    }
    FUN_180034b50(puVar1);
    FUN_1800ffb38(puVar1,0x28);
  }
  return (undefined8 *)0x0;
}

