/*
 * FUN_1008a4a0 at 1008a4a0
 * undefined FUN_1008a4a0(void)
 * Address ranges: 1008a4a0-1008a5bb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1008a4a0(undefined8 param_1,int param_2,int param_3,uint param_4,uint param_5)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  
  if (param_4 < param_5) {
    uVar5 = param_4;
    do {
      uVar2 = -1 << (ulonglong)(uVar5 & 0x1f);
      uVar4 = uVar5 >> 5;
      uVar5 = (uVar5 & 0xffffffe0) + 0x20;
      puVar1 = (uint *)(param_2 + uVar4 * 4);
      if (param_5 < uVar5) {
        uVar2 = 0xffffffffU >> (ulonglong)(0x20 - param_5 & 0x1f) & uVar2;
      }
      *puVar1 = *puVar1 & (uVar2 ^ 0xffffffff);
    } while (uVar5 < param_5);
  }
  uVar5 = param_4 + 0x1f >> 5;
  uVar2 = param_5 >> 5;
  if (uVar5 < uVar2) {
    do {
      uVar4 = -1 << (ulonglong)(uVar5 & 0x1f);
      uVar3 = uVar5 >> 5;
      uVar5 = (uVar5 & 0xffffffe0) + 0x20;
      puVar1 = (uint *)(param_3 + uVar3 * 4);
      if (uVar2 < uVar5) {
        uVar4 = 0xffffffffU >> (ulonglong)(0x20 - uVar2 & 0x1f) & uVar4;
      }
      *puVar1 = *puVar1 & (uVar4 ^ 0xffffffff);
    } while (uVar5 < uVar2);
  }
  uVar5 = uVar2 - 1;
  if ((param_5 & 0x1f) != 0) {
    uVar5 = uVar2;
  }
  puVar1 = (uint *)(param_3 + (param_4 >> 10) * 4);
  uVar3 = 1 << (ulonglong)(param_4 >> 5 & 0x1f);
  uVar4 = *puVar1;
  uVar2 = uVar4 & (uVar3 ^ 0xffffffff);
  if (*(int *)(param_2 + (param_4 >> 5) * 4) == -1) {
    uVar2 = uVar4 | uVar3;
  }
  *puVar1 = uVar2;
  puVar1 = (uint *)(param_3 + (uVar5 >> 5) * 4);
  uVar3 = 1 << (ulonglong)(uVar5 & 0x1f);
  uVar4 = *puVar1;
  uVar2 = uVar4 & (uVar3 ^ 0xffffffff);
  if (*(int *)(param_2 + uVar5 * 4) == -1) {
    uVar2 = uVar4 | uVar3;
  }
  *puVar1 = uVar2;
  return;
}

