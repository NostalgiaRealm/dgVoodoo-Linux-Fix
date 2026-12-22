/*
 * FUN_1006b508 at 1006b508
 * undefined FUN_1006b508(void)
 * Address ranges: 1006b508-1006b567
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_1006b508(int param_1,undefined8 *param_2)

{
  ushort *puVar1;
  ushort uVar2;
  uint uVar3;
  undefined8 uVar4;
  
  puVar1 = (ushort *)(param_1 + 4);
  uVar2 = *puVar1;
  uVar3 = (uint)uVar2;
  if (uVar3 < 2) {
    uVar4 = *param_2;
    param_1 = param_1 + (uVar3 * 8 - (uint)uVar2) * 4;
    *(undefined8 *)(param_1 + 0x10) = param_2[1];
    *(undefined8 *)(param_1 + 8) = uVar4;
    *(int *)(param_1 + 0x18) = param_1 + 0x1c;
    *(undefined4 *)(param_1 + 0x20) = 0;
    *puVar1 = *puVar1 + 1;
  }
  return uVar3 < 2;
}

