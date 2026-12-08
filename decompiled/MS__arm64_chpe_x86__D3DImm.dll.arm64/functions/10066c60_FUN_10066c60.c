/*
 * FUN_10066c60 at 10066c60
 * undefined FUN_10066c60(void)
 * Address ranges: 10066c60-10066cbf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_10066c60(int param_1,undefined8 *param_2)

{
  ushort *puVar1;
  ushort uVar2;
  undefined8 uVar3;
  
  puVar1 = (ushort *)(param_1 + 4);
  uVar2 = *puVar1;
  if (uVar2 < 3) {
    uVar3 = *param_2;
    param_1 = param_1 + ((uint)uVar2 * 8 - (uint)uVar2) * 4;
    *(undefined8 *)(param_1 + 0x10) = param_2[1];
    *(undefined8 *)(param_1 + 8) = uVar3;
    *(int *)(param_1 + 0x18) = param_1 + 0x1c;
    *(undefined4 *)(param_1 + 0x20) = 0;
    *puVar1 = *puVar1 + 1;
  }
  return uVar2 < 3;
}

