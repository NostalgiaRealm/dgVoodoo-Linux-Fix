/*
 * FUN_10065510 at 10065510
 * undefined FUN_10065510(void)
 * Address ranges: 10065510-1006559f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_10065510(int param_1,undefined8 param_2,undefined8 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  
  uVar2 = 0x88760005;
  if (*(char *)(param_1 + 0x98) == '\0') {
    uVar3 = *param_3;
    *(undefined8 *)(param_1 + 0x50) = param_3[1];
    *(undefined8 *)(param_1 + 0x48) = uVar3;
    *(undefined4 *)(param_1 + 0x58) = *(undefined4 *)(param_3 + 2);
    *(undefined8 *)(param_1 + 100) = 0;
    *(undefined8 *)(param_1 + 0x5c) = 0;
    *(undefined8 *)(param_1 + 0x74) = 0;
    *(undefined8 *)(param_1 + 0x6c) = 0;
    *(undefined8 *)(param_1 + 0x84) = 0;
    *(undefined8 *)(param_1 + 0x7c) = 0;
    iVar1 = FUN_100895c0(*(undefined4 *)(param_1 + 0x54));
    *(int *)(param_1 + 0x58) = iVar1;
    *(undefined8 *)(param_1 + 0x4c) = 4;
    uVar2 = 0x887602c6;
    if (iVar1 != 0) {
      *(char *)(param_1 + 0x98) = '\x01';
      uVar2 = 0;
    }
  }
  return uVar2;
}

