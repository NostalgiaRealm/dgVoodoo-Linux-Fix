/*
 * FUN_180134638 at 180134638
 * undefined FUN_180134638(void)
 * Address ranges: 180134638-1801346b3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 * FUN_180134638(longlong param_1,undefined4 param_2)

{
  undefined8 *puVar1;
  ulonglong uVar2;
  undefined8 uVar3;
  
  puVar1 = (undefined8 *)FUN_18021c090(0x28);
  if (puVar1 != (undefined8 *)0x0) {
    uVar3 = *(undefined8 *)(param_1 + 0x250);
    *(undefined4 *)(puVar1 + 2) = *(undefined4 *)(param_1 + 600);
    *puVar1 = &PTR_FUN_180223e90;
    puVar1[1] = uVar3;
    uVar2 = FUN_18013fe08(puVar1,param_2);
    if ((uVar2 & 1) != 0) {
      return puVar1;
    }
    FUN_18013fd90(puVar1);
    FUN_18021c0c0(puVar1,0x28);
  }
  return (undefined8 *)0x0;
}

