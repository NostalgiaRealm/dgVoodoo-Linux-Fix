/*
 * FUN_180014660 at 180014660
 * undefined __cdecl FUN_180014660(longlong * param_1, int param_2)
 * Address ranges: 180014660-1800147ff
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180014660(longlong *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  longlong lVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  
  (**(code **)(*param_1 + 0x2e0))();
  *(int *)(param_1 + 0x593) = param_2;
  if (*(int *)((longlong)param_1 + 0x2a14) != param_2) {
    uVar4 = *(uint *)(param_1 + 0x658);
    *(int *)((longlong)param_1 + 0x2a14) = param_2;
    iVar2 = *(int *)((longlong)param_1 + 0x2bd4);
    iVar3 = (int)param_1[0x57a];
    uVar6 = uVar4 & 0xffff0000 | uVar4 & 0x3fff | 0x8000;
    *(uint *)(param_1 + 0x658) = uVar6;
    iVar1 = iVar2 + *(int *)((longlong)param_1 + 0x2bdc);
    iVar7 = iVar3 + (int)param_1[0x57b];
    if ((int)param_1[0x57b] < 0) {
      *(uint *)(param_1 + 0x658) = uVar6 ^ 0x4000;
      uVar4 = uVar6 ^ 0xc000;
      iVar8 = iVar3;
      uVar6 = uVar6 ^ 0x4000;
      iVar3 = iVar7;
    }
    else {
      uVar4 = uVar4 & 0xffff3fff;
      iVar8 = iVar7;
    }
    iVar7 = iVar1;
    if (*(int *)((longlong)param_1 + 0x2bdc) < 0) {
      *(uint *)(param_1 + 0x658) = uVar4;
      iVar7 = iVar2;
      uVar6 = uVar4;
      iVar2 = iVar1;
    }
    iVar1 = iVar2;
    if (param_2 != 0) {
      *(uint *)(param_1 + 0x658) = uVar6 ^ 0x8000;
      iVar1 = *(int *)((longlong)param_1 + 0xac) - iVar7;
      iVar7 = *(int *)((longlong)param_1 + 0xac) - iVar2;
    }
    *(undefined1 *)(param_1 + 0x65e) = 1;
    uVar4 = FUN_180016998((longlong *)param_1[0x660],*(int *)((longlong)param_1 + 0x29fc));
    if (uVar4 != 0xffffffff) {
      lVar5 = (**(code **)(*(longlong *)param_1[0x660] + 0x58))();
      *(float *)(param_1 + 0x577) =
           (float)(*(int *)(lVar5 + 0x28) * iVar3) / (float)*(uint *)(lVar5 + 0x20);
      *(float *)((longlong)param_1 + 0x2bbc) =
           (float)(*(int *)(lVar5 + 0x2c) * iVar1) / (float)*(uint *)(lVar5 + 0x24);
      *(float *)(param_1 + 0x578) =
           (float)(uint)((iVar8 - iVar3) * *(int *)(lVar5 + 0x28)) / (float)*(uint *)(lVar5 + 0x20);
      iVar2 = *(int *)(lVar5 + 0x2c);
      uVar4 = *(uint *)(lVar5 + 0x24);
      *(undefined1 *)((longlong)param_1 + 0x2c7c) = 1;
      *(float *)((longlong)param_1 + 0x2bc4) = (float)(uint)((iVar7 - iVar1) * iVar2) / (float)uVar4
      ;
    }
  }
  *(undefined1 *)(param_1 + 0x65e) = 1;
  return;
}

