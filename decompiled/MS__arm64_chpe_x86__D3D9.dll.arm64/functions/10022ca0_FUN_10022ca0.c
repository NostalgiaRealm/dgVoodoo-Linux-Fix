/*
 * FUN_10022ca0 at 10022ca0
 * undefined FUN_10022ca0(void)
 * Address ranges: 10022ca0-10022cfb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10022ca0(int param_1,uint param_2,uint *param_3,uint *param_4,uint *param_5)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  
  uVar1 = *(uint *)(param_1 + 0x98) >> (ulonglong)(param_2 & 0x1f);
  *param_3 = uVar1;
  uVar2 = *(uint *)(param_1 + 0x9c) >> (ulonglong)(param_2 & 0x1f);
  *param_4 = uVar2;
  uVar3 = *(uint *)(param_1 + 0xa0) >> (ulonglong)(param_2 & 0x1f);
  *param_5 = uVar3;
  if (uVar1 == 0) {
    *param_3 = 1;
  }
  if (uVar2 == 0) {
    *param_4 = 1;
  }
  if (uVar3 == 0) {
    *param_5 = 1;
  }
  return;
}

