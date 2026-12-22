/*
 * FUN_1000f1e8 at 1000f1e8
 * undefined FUN_1000f1e8(void)
 * Address ranges: 1000f1e8-1000f277
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1000f1e8(int param_1,int param_2,int param_3,undefined4 param_4,uint param_5)

{
  undefined4 *puVar1;
  uint uVar2;
  ushort uVar3;
  uint uVar4;
  
  puVar1 = (undefined4 *)(param_1 + param_3 * 0x10);
  *puVar1 = param_4;
  puVar1[3] = param_2 + (uint)(byte)(&DAT_100a3848)[param_3] * 4;
  uVar4 = *(uint *)(param_1 + 0xe0);
  uVar3 = *(ushort *)(&DAT_100a3818 + param_3 * 2);
  uVar2 = uVar4 & uVar3;
  if ((param_5 & 1) == 0) {
    if (uVar2 == 0) {
      return;
    }
    *(int *)(param_1 + 0xe8) = *(int *)(param_1 + 0xe8) + puVar1[2] * -4;
    uVar4 = uVar4 & (uVar3 ^ 0xffffffff);
  }
  else {
    if (uVar2 != 0) {
      return;
    }
    *(int *)(param_1 + 0xe8) = *(int *)(param_1 + 0xe8) + puVar1[2] * 4;
    uVar4 = uVar4 | uVar3;
  }
  *(uint *)(param_1 + 0xe0) = uVar4;
  return;
}

