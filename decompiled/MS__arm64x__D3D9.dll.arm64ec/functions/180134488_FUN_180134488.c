/*
 * FUN_180134488 at 180134488
 * undefined FUN_180134488(void)
 * Address ranges: 180134488-18013450f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 * FUN_180134488(longlong param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined8 *puVar2;
  ulonglong uVar3;
  undefined8 uVar4;
  
  puVar2 = (undefined8 *)FUN_18021c090(0x38);
  if (puVar2 != (undefined8 *)0x0) {
    uVar1 = *(undefined4 *)(param_1 + 600);
    uVar4 = *(undefined8 *)(param_1 + 0x250);
    puVar2[2] = 0;
    puVar2[3] = 0;
    puVar2[4] = 0;
    *(undefined4 *)(puVar2 + 6) = param_3;
    *(undefined4 *)(puVar2 + 5) = uVar1;
    *(undefined4 *)((longlong)puVar2 + 0x2c) = param_2;
    *puVar2 = &PTR_FUN_180223ee0;
    puVar2[1] = uVar4;
    uVar3 = FUN_18013ff80();
    if ((uVar3 & 1) != 0) {
      return puVar2;
    }
    FUN_18013ff40(puVar2);
    FUN_18021c0c0(puVar2,0x38);
  }
  return (undefined8 *)0x0;
}

