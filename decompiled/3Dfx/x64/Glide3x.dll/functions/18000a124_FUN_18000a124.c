/*
 * FUN_18000a124 at 18000a124
 * undefined __fastcall FUN_18000a124(longlong param_1, int param_2, int param_3, int param_4, int param_5)
 * Address ranges: 18000a124-18000a295
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18000a124(longlong param_1,int param_2,int param_3,int param_4,int param_5)

{
  uint uVar1;
  uint uVar2;
  longlong lVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  uVar2 = *(uint *)(param_1 + 0x32c0);
  uVar1 = uVar2 & 0xffff3fff | 0x8000;
  *(uint *)(param_1 + 0x32c0) = uVar1;
  iVar6 = param_3 + param_5;
  if (param_4 < 0) {
    param_2 = param_2 + param_4;
    uVar2 = uVar1 ^ 0xc000;
    *(uint *)(param_1 + 0x32c0) = uVar1 ^ 0x4000;
    param_4 = -param_4;
    uVar1 = uVar1 ^ 0x4000;
  }
  else {
    uVar2 = uVar2 & 0xffff3fff;
  }
  iVar5 = param_3;
  if (param_5 < 0) {
    *(uint *)(param_1 + 0x32c0) = uVar2;
    uVar1 = uVar2;
    iVar5 = iVar6;
    iVar6 = param_3;
  }
  iVar4 = iVar5;
  if (*(int *)(param_1 + 0x2a14) != 0) {
    *(uint *)(param_1 + 0x32c0) = uVar1 ^ 0x8000;
    iVar4 = *(int *)(param_1 + 0xac) - iVar6;
    iVar6 = *(int *)(param_1 + 0xac) - iVar5;
  }
  *(undefined1 *)(param_1 + 0x32f0) = 1;
  uVar2 = FUN_180013d7c(*(longlong **)(param_1 + 0x3300),*(int *)(param_1 + 0x29fc));
  if (uVar2 != 0xffffffff) {
    lVar3 = (**(code **)(**(longlong **)(param_1 + 0x3300) + 0x58))
                      (*(longlong **)(param_1 + 0x3300),uVar2);
    *(float *)(param_1 + 0x2bb8) =
         (float)(param_2 * *(int *)(lVar3 + 0x28)) / (float)*(uint *)(lVar3 + 0x20);
    *(float *)(param_1 + 0x2bbc) =
         (float)(iVar4 * *(int *)(lVar3 + 0x2c)) / (float)*(uint *)(lVar3 + 0x24);
    *(float *)(param_1 + 0x2bc0) =
         (float)(uint)(param_4 * *(int *)(lVar3 + 0x28)) / (float)*(uint *)(lVar3 + 0x20);
    iVar5 = *(int *)(lVar3 + 0x2c);
    uVar2 = *(uint *)(lVar3 + 0x24);
    *(undefined1 *)(param_1 + 0x2c7c) = 1;
    *(float *)(param_1 + 0x2bc4) = (float)(uint)((iVar6 - iVar4) * iVar5) / (float)uVar2;
  }
  return;
}

