/*
 * FUN_18000c378 at 18000c378
 * undefined __cdecl FUN_18000c378(longlong param_1, int param_2, int param_3, int param_4, int param_5)
 * Address ranges: 18000c378-18000c4d3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18000c378(longlong param_1,int param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  longlong lVar4;
  uint uVar5;
  int iVar6;
  
  uVar3 = *(uint *)(param_1 + 0x32c0);
  uVar5 = uVar3 & 0xffff0000 | uVar3 & 0x3fff | 0x8000;
  *(uint *)(param_1 + 0x32c0) = uVar5;
  if (param_4 < 0) {
    *(uint *)(param_1 + 0x32c0) = uVar5 ^ 0x4000;
    param_2 = param_2 + param_4;
    uVar3 = uVar5 ^ 0xc000;
    param_4 = -param_4;
    uVar5 = uVar5 ^ 0x4000;
  }
  else {
    uVar3 = uVar3 & 0xffff3fff;
  }
  iVar6 = param_3 + param_5;
  if (param_5 < 0) {
    *(uint *)(param_1 + 0x32c0) = uVar3;
    iVar6 = param_3;
    uVar5 = uVar3;
    param_3 = param_3 + param_5;
  }
  iVar2 = param_3;
  if (*(int *)(param_1 + 0x2a14) != 0) {
    *(uint *)(param_1 + 0x32c0) = uVar5 ^ 0x8000;
    iVar2 = *(int *)(param_1 + 0xac) - iVar6;
    iVar6 = *(int *)(param_1 + 0xac) - param_3;
  }
  *(undefined1 *)(param_1 + 0x32f0) = 1;
  uVar3 = FUN_180016998(*(longlong **)(param_1 + 0x3300),*(int *)(param_1 + 0x29fc));
  if (uVar3 != 0xffffffff) {
    lVar4 = (**(code **)(**(longlong **)(param_1 + 0x3300) + 0x58))();
    *(float *)(param_1 + 0x2bb8) =
         (float)(*(int *)(lVar4 + 0x28) * param_2) / (float)*(uint *)(lVar4 + 0x20);
    *(float *)(param_1 + 0x2bbc) =
         (float)(*(int *)(lVar4 + 0x2c) * iVar2) / (float)*(uint *)(lVar4 + 0x24);
    *(float *)(param_1 + 0x2bc0) =
         (float)(uint)(param_4 * *(int *)(lVar4 + 0x28)) / (float)*(uint *)(lVar4 + 0x20);
    iVar1 = *(int *)(lVar4 + 0x2c);
    uVar3 = *(uint *)(lVar4 + 0x24);
    *(undefined1 *)(param_1 + 0x2c7c) = 1;
    *(float *)(param_1 + 0x2bc4) = (float)(uint)((iVar6 - iVar2) * iVar1) / (float)uVar3;
  }
  return;
}

