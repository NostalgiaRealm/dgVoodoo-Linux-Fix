/*
 * FUN_18000c860 at 18000c860
 * undefined __cdecl FUN_18000c860(longlong * param_1, int param_2, int param_3, int param_4, int param_5)
 * Address ranges: 18000c860-18000c9df
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18000c860(longlong *param_1,int param_2,int param_3,int param_4,int param_5)

{
  uint uVar1;
  longlong lVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  (**(code **)(*param_1 + 0x2e0))();
  uVar1 = *(uint *)(param_1 + 0x658);
  *(int *)(param_1 + 0x57a) = param_2;
  *(int *)((longlong)param_1 + 0x2bd4) = param_3;
  iVar6 = param_3 + param_5;
  *(int *)(param_1 + 0x57b) = param_4;
  *(int *)((longlong)param_1 + 0x2bdc) = param_5;
  uVar3 = uVar1 & 0xffff0000 | uVar1 & 0x3fff | 0x8000;
  *(uint *)(param_1 + 0x658) = uVar3;
  if (param_4 < 0) {
    param_2 = param_2 + param_4;
    *(uint *)(param_1 + 0x658) = uVar3 ^ 0x4000;
    uVar1 = uVar3 ^ 0xc000;
    param_4 = -param_4;
    uVar3 = uVar3 ^ 0x4000;
  }
  else {
    uVar1 = uVar1 & 0xffff3fff;
  }
  iVar4 = param_3;
  if (param_5 < 0) {
    *(uint *)(param_1 + 0x658) = uVar1;
    uVar3 = uVar1;
    iVar4 = iVar6;
    iVar6 = param_3;
  }
  iVar5 = iVar4;
  if (*(int *)((longlong)param_1 + 0x2a14) != 0) {
    *(uint *)(param_1 + 0x658) = uVar3 ^ 0x8000;
    iVar5 = *(int *)((longlong)param_1 + 0xac) - iVar6;
    iVar6 = *(int *)((longlong)param_1 + 0xac) - iVar4;
  }
  *(undefined1 *)(param_1 + 0x65e) = 1;
  uVar1 = FUN_180016998((longlong *)param_1[0x660],*(int *)((longlong)param_1 + 0x29fc));
  if (uVar1 != 0xffffffff) {
    lVar2 = (**(code **)(*(longlong *)param_1[0x660] + 0x58))();
    *(float *)(param_1 + 0x577) =
         (float)(*(int *)(lVar2 + 0x28) * param_2) / (float)*(uint *)(lVar2 + 0x20);
    *(float *)((longlong)param_1 + 0x2bbc) =
         (float)(*(int *)(lVar2 + 0x2c) * iVar5) / (float)*(uint *)(lVar2 + 0x24);
    *(float *)(param_1 + 0x578) =
         (float)(uint)(param_4 * *(int *)(lVar2 + 0x28)) / (float)*(uint *)(lVar2 + 0x20);
    iVar4 = *(int *)(lVar2 + 0x2c);
    uVar1 = *(uint *)(lVar2 + 0x24);
    *(undefined1 *)((longlong)param_1 + 0x2c7c) = 1;
    *(float *)((longlong)param_1 + 0x2bc4) = (float)(uint)((iVar6 - iVar5) * iVar4) / (float)uVar1;
  }
  return;
}

