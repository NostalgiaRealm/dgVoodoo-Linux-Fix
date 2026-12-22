/*
 * FUN_10050795 at 10050795
 * undefined __stdcall FUN_10050795(int param_1, int param_2, uint param_3, uint param_4)
 * Address ranges: 10050795-1005089a
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10050795(int param_1,int param_2,uint param_3,uint param_4)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  
  if (param_3 < param_4) {
    uVar2 = param_3;
    do {
      uVar3 = -1 << ((byte)uVar2 & 0x1f);
      uVar4 = uVar2 >> 5;
      uVar2 = (uVar2 & 0xffffffe0) + 0x20;
      uVar5 = 0xffffffffU >> (0x20 - ((byte)param_4 & 0x1f) & 0x1f) & uVar3;
      if (uVar2 <= param_4) {
        uVar5 = uVar3;
      }
      puVar1 = (uint *)(param_1 + uVar4 * 4);
      *puVar1 = *puVar1 & ~uVar5;
    } while (uVar2 < param_4);
  }
  uVar5 = param_3 + 0x1f >> 5;
  uVar2 = param_4 >> 5;
  if (uVar5 < uVar2) {
    do {
      uVar4 = -1 << ((byte)uVar5 & 0x1f);
      uVar6 = uVar5 >> 5;
      uVar5 = (uVar5 & 0xffffffe0) + 0x20;
      uVar3 = 0xffffffffU >> (0x20 - ((byte)uVar2 & 0x1f) & 0x1f) & uVar4;
      if (uVar5 <= uVar2) {
        uVar3 = uVar4;
      }
      puVar1 = (uint *)(param_2 + uVar6 * 4);
      *puVar1 = *puVar1 & ~uVar3;
    } while (uVar5 < uVar2);
  }
  uVar2 = param_4 >> 5;
  if ((param_4 & 0x1f) == 0) {
    uVar2 = (param_4 >> 5) - 1;
  }
  uVar3 = param_3 >> 5 & 0x1f;
  uVar5 = *(uint *)(param_2 + (param_3 >> 10) * 4);
  if (*(int *)(param_1 + (param_3 >> 5) * 4) == -1) {
    uVar5 = uVar5 | 1 << uVar3;
  }
  else {
    uVar5 = uVar5 & ~(1 << uVar3);
  }
  *(uint *)(param_2 + (param_3 >> 10) * 4) = uVar5;
  uVar5 = *(uint *)(param_2 + (uVar2 >> 5) * 4);
  if (*(int *)(param_1 + uVar2 * 4) == -1) {
    uVar5 = uVar5 | 1 << (uVar2 & 0x1f);
  }
  else {
    uVar5 = uVar5 & ~(1 << (uVar2 & 0x1f));
  }
  *(uint *)(param_2 + (uVar2 >> 5) * 4) = uVar5;
  return;
}

