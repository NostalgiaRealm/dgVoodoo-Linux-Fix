/*
 * FUN_180037bc8 at 180037bc8
 * undefined __cdecl FUN_180037bc8(longlong * param_1, uint param_2, undefined4 param_3, uint param_4, uint param_5, longlong param_6, uint param_7)
 * Address ranges: 180037bc8-180037d9b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180037bc8(longlong *param_1,uint param_2,undefined4 param_3,uint param_4,uint param_5,
                  longlong param_6,uint param_7)

{
  longlong lVar1;
  undefined4 *puVar2;
  uint uVar3;
  longlong lVar4;
  longlong lVar5;
  bool bVar6;
  longlong lVar7;
  longlong lVar8;
  
  (**(code **)(*param_1 + 0x2a0))();
  lVar8 = (longlong)(int)param_2;
  uVar3 = param_7 & 3;
  *(undefined4 *)(param_1 + lVar8 * 0x30 + 0x5a4) = param_3;
  *(uint *)(param_1 + lVar8 * 0x30 + 0x5a3) = param_5;
  *(uint *)((longlong)param_1 + lVar8 * 0x180 + 0x2d1c) = param_4;
  *(float *)(param_1 + lVar8 * 0x30 + 0x5a2) = (float)param_4;
  *(float *)((longlong)param_1 + lVar8 * 0x180 + 0x2d14) = (float)param_5;
  *(uint *)(param_1 + lVar8 * 0x30 + 0x5a7) =
       (uint)(uVar3 != 3) | (uint)(uVar3 == 2) << 1 |
       *(uint *)(param_1 + lVar8 * 0x30 + 0x5a7) & 0xfffffffc;
  if (uVar3 == 1) {
    if (param_5 != param_4) {
      *(uint *)(param_1 + lVar8 * 0x30 + 0x5a3) = param_5 & 0xfffffffe;
      *(uint *)((longlong)param_1 + lVar8 * 0x180 + 0x2d1c) = param_4 + 1 & 0xfffffffe;
    }
  }
  else if (uVar3 == 2 && param_5 != param_4) {
    bVar6 = (param_5 & 1) == 0;
    if (bVar6 && (bVar6 && param_5 != 0)) {
      *(uint *)(param_1 + lVar8 * 0x30 + 0x5a3) = param_5 - 1;
    }
    if ((param_4 & 1) == 0) {
      *(uint *)((longlong)param_1 + lVar8 * 0x180 + 0x2d1c) = param_4 + 1;
    }
  }
  lVar7 = 0;
  do {
    puVar2 = (undefined4 *)(param_6 + lVar7 * 0x10);
    lVar5 = lVar7 * 0x20 + lVar8 * 0x180;
    lVar1 = lVar7 + 1;
    *(undefined4 *)(param_1 + lVar8 * 0x30 + lVar7 * 4 + 0x5aa) = *puVar2;
    *(float *)(param_1 + lVar8 * 0x30 + lVar7 * 4 + 0x5ab) = (float)(uint)puVar2[1];
    *(float *)((longlong)param_1 + lVar5 + 0x2d5c) = (float)(uint)puVar2[2];
    *(float *)(param_1 + lVar8 * 0x30 + lVar7 * 4 + 0x5ac) = (float)(uint)puVar2[3];
    lVar4 = 8;
    if ((uint)puVar2[2] <= (uint)puVar2[1]) {
      lVar4 = 4;
    }
    *(float *)((longlong)param_1 + lVar5 + 0x2d54) =
         (float)*(uint *)(lVar4 + param_6 + lVar7 * 0x10) * 0.00390625;
    lVar7 = lVar1;
  } while (lVar1 != 9);
  uVar3 = *(uint *)(param_1 + (ulonglong)param_2 * 0x30 + 0x5a7);
  if (((uVar3 >> 2 & 1) != 0) && ((uVar3 & 1) == 0)) {
    *(uint *)(param_1 + (ulonglong)param_2 * 0x30 + 0x5a7) = uVar3 & 0xfffffffd;
    if ((*(int *)((longlong)param_1 + (ulonglong)param_2 * 0x180 + 0x2cf4) == 0xd) ||
       (*(int *)((longlong)param_1 + (ulonglong)param_2 * 0x180 + 0x2d04) == 0xd)) {
      *(uint *)(param_1 + (ulonglong)param_2 * 0x30 + 0x5a7) = uVar3 & 0xfffffffd | 2;
    }
  }
  *(undefined1 *)(param_1 + 0x62e) = 1;
  *(undefined1 *)((longlong)param_1 + lVar8 + 0x3173) = 1;
  return;
}

