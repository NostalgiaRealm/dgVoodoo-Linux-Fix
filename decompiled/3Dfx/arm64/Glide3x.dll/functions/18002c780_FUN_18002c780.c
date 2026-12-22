/*
 * FUN_18002c780 at 18002c780
 * undefined __cdecl FUN_18002c780(longlong * param_1, uint param_2, undefined4 param_3, uint param_4, uint param_5, longlong param_6, uint param_7)
 * Address ranges: 18002c780-18002c947
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18002c780(longlong *param_1,uint param_2,undefined4 param_3,uint param_4,uint param_5,
                  longlong param_6,uint param_7)

{
  longlong lVar1;
  undefined4 *puVar2;
  uint uVar3;
  longlong lVar4;
  longlong lVar5;
  bool bVar6;
  longlong lVar7;
  
  (**(code **)(*param_1 + 0x2e0))();
  uVar3 = param_7 & 3;
  *(undefined4 *)(param_1 + (longlong)(int)param_2 * 0x34 + 0x5b8) = param_3;
  *(uint *)(param_1 + (longlong)(int)param_2 * 0x34 + 0x5b7) = param_5;
  *(uint *)((longlong)param_1 + (longlong)(int)param_2 * 0x1a0 + 0x2dbc) = param_4;
  *(float *)(param_1 + (longlong)(int)param_2 * 0x34 + 0x5b6) = (float)param_4;
  *(float *)((longlong)param_1 + (longlong)(int)param_2 * 0x1a0 + 0x2db4) = (float)param_5;
  *(uint *)(param_1 + (longlong)(int)param_2 * 0x34 + 0x5bb) =
       (uint)(uVar3 != 3) | (uint)(uVar3 == 2) << 1 |
       *(uint *)(param_1 + (longlong)(int)param_2 * 0x34 + 0x5bb) & 0xfffffffc;
  if (uVar3 == 1) {
    if (param_5 != param_4) {
      *(uint *)(param_1 + (longlong)(int)param_2 * 0x34 + 0x5b7) = param_5 & 0xfffffffe;
      *(uint *)((longlong)param_1 + (longlong)(int)param_2 * 0x1a0 + 0x2dbc) =
           param_4 + 1 & 0xfffffffe;
    }
  }
  else if (uVar3 == 2 && param_5 != param_4) {
    bVar6 = (param_5 & 1) == 0;
    if (bVar6 && (bVar6 && param_5 != 0)) {
      *(uint *)(param_1 + (longlong)(int)param_2 * 0x34 + 0x5b7) = param_5 - 1;
    }
    if ((param_4 & 1) == 0) {
      *(uint *)((longlong)param_1 + (longlong)(int)param_2 * 0x1a0 + 0x2dbc) = param_4 + 1;
    }
  }
  lVar7 = 0;
  do {
    puVar2 = (undefined4 *)(param_6 + lVar7 * 0x10);
    lVar4 = (longlong)(int)param_2;
    lVar5 = lVar7 * 0x20 + lVar4 * 0x1a0;
    lVar1 = lVar7 + 1;
    *(undefined4 *)(param_1 + (longlong)(int)param_2 * 0x34 + lVar7 * 4 + 0x5c2) = *puVar2;
    *(float *)(param_1 + lVar4 * 0x34 + lVar7 * 4 + 0x5c3) = (float)(uint)puVar2[1];
    *(float *)((longlong)param_1 + lVar5 + 0x2e1c) = (float)(uint)puVar2[2];
    *(float *)(param_1 + lVar4 * 0x34 + lVar7 * 4 + 0x5c4) = (float)(uint)puVar2[3];
    lVar4 = 8;
    if ((uint)puVar2[2] <= (uint)puVar2[1]) {
      lVar4 = 4;
    }
    *(float *)((longlong)param_1 + lVar5 + 0x2e14) =
         (float)*(uint *)(lVar4 + param_6 + lVar7 * 0x10) * 0.00390625;
    lVar7 = lVar1;
  } while (lVar1 != 9);
  uVar3 = *(uint *)(param_1 + (ulonglong)param_2 * 0x34 + 0x5bb);
  if (((uVar3 >> 2 & 1) != 0) && ((uVar3 & 1) == 0)) {
    *(uint *)(param_1 + (ulonglong)param_2 * 0x34 + 0x5bb) = uVar3 & 0xfffffffd;
    if ((*(int *)((longlong)param_1 + (ulonglong)param_2 * 0x1a0 + 0x2d94) == 0xd) ||
       (*(int *)((longlong)param_1 + (ulonglong)param_2 * 0x1a0 + 0x2da4) == 0xd)) {
      *(uint *)(param_1 + (ulonglong)param_2 * 0x34 + 0x5bb) = uVar3 & 0xfffffffd | 2;
    }
  }
  *(undefined1 *)(param_1 + 0x65e) = 1;
  *(undefined1 *)((longlong)param_1 + (longlong)(int)param_2 + 0x32f3) = 1;
  return;
}

