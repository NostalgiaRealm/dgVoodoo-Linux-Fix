/*
 * FUN_10050118 at 10050118
 * undefined FUN_10050118(void)
 * Address ranges: 10050118-100501c3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10050118(int param_1)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  
  uVar1 = *(uint *)(param_1 + 0x10);
  uVar4 = 0;
  if (uVar1 != 0) {
    if (uVar1 == 0) {
      iVar3 = 0;
      goto LAB_10050164;
    }
    do {
      iVar3 = *(int *)(param_1 + 0xc) + uVar4 * 0x40;
LAB_10050164:
      puVar2 = *(undefined4 **)(iVar3 + 0x38);
      if (puVar2 != (undefined4 *)0x0) {
        *puVar2 = &PTR_D3DPERF_GetStatus_native_1015fb4c;
        FUN_1004fa10(puVar2 + 4);
        FUN_101326d0(puVar2,0x78);
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < *(uint *)(param_1 + 0x10));
  }
  FUN_10132740(*(undefined4 *)(param_1 + 8));
  *(undefined8 *)(param_1 + 8) = 0;
  *(undefined8 *)(param_1 + 0x10) = 0;
  return;
}

