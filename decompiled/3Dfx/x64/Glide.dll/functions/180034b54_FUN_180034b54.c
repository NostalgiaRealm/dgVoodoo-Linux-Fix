/*
 * FUN_180034b54 at 180034b54
 * undefined __fastcall FUN_180034b54(longlong * param_1, uint param_2, undefined4 param_3, uint param_4, uint param_5, longlong param_6, uint param_7)
 * Address ranges: 180034b54-180034d02
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180034b54(longlong *param_1,uint param_2,undefined4 param_3,uint param_4,uint param_5,
                  longlong param_6,uint param_7)

{
  undefined4 *puVar1;
  longlong lVar2;
  longlong lVar3;
  uint uVar4;
  longlong lVar5;
  longlong lVar6;
  longlong lVar7;
  
  lVar5 = (longlong)(int)param_2;
  (**(code **)(*param_1 + 0x2a0))();
  uVar4 = param_7 & 3;
  *(uint *)(param_1 + lVar5 * 0x30 + 0x5a7) = *(uint *)(param_1 + lVar5 * 0x30 + 0x5a7) & 0xfffffffc
  ;
  *(uint *)(param_1 + lVar5 * 0x30 + 0x5a3) = param_5;
  *(uint *)((longlong)param_1 + lVar5 * 0x180 + 0x2d1c) = param_4;
  *(undefined4 *)(param_1 + lVar5 * 0x30 + 0x5a4) = param_3;
  *(float *)(param_1 + lVar5 * 0x30 + 0x5a2) = (float)param_4;
  *(uint *)(param_1 + lVar5 * 0x30 + 0x5a7) =
       *(uint *)(param_1 + lVar5 * 0x30 + 0x5a7) | (uint)(uVar4 == 2) * 2 | (uint)(uVar4 != 3);
  *(float *)((longlong)param_1 + lVar5 * 0x180 + 0x2d14) = (float)param_5;
  if (uVar4 == 1) {
    if (param_5 == param_4) goto LAB_180034c3e;
    *(uint *)(param_1 + lVar5 * 0x30 + 0x5a3) = param_5 & 0xfffffffe;
    uVar4 = param_4 + 1 & 0xfffffffe;
  }
  else {
    if ((uVar4 != 2) || (param_5 == param_4)) goto LAB_180034c3e;
    if (((param_5 & 1) == 0) && (param_5 != 0)) {
      *(uint *)(param_1 + lVar5 * 0x30 + 0x5a3) = param_5 - 1;
    }
    if ((param_4 & 1) != 0) goto LAB_180034c3e;
    uVar4 = param_4 + 1;
  }
  *(uint *)((longlong)param_1 + lVar5 * 0x180 + 0x2d1c) = uVar4;
LAB_180034c3e:
  lVar7 = 0;
  do {
    lVar6 = lVar7 * 0x20;
    puVar1 = (undefined4 *)(param_6 + lVar7 * 0x10);
    *(undefined4 *)(param_1 + lVar5 * 0x30 + lVar7 * 4 + 0x5aa) = *puVar1;
    *(float *)(param_1 + lVar5 * 0x30 + lVar7 * 4 + 0x5ab) =
         (float)*(uint *)(param_6 + 4 + lVar7 * 0x10);
    *(float *)((longlong)param_1 + lVar6 + lVar5 * 0x180 + 0x2d5c) =
         (float)*(uint *)(param_6 + 8 + lVar7 * 0x10);
    *(float *)(param_1 + lVar5 * 0x30 + lVar7 * 4 + 0x5ac) = (float)(uint)puVar1[3];
    lVar2 = lVar7 * 0x10;
    lVar3 = lVar7 * 0x10;
    lVar7 = lVar7 + 1;
    *(float *)((longlong)param_1 + lVar6 + lVar5 * 0x180 + 0x2d54) =
         (float)*(uint *)((ulonglong)
                          (-(uint)(*(uint *)(param_6 + 4 + lVar3) < *(uint *)(param_6 + 8 + lVar2))
                          & 4) + 4 + (longlong)puVar1) * 0.00390625;
  } while (lVar7 != 9);
  FUN_180034b0c((longlong)param_1,(ulonglong)param_2);
  *(undefined1 *)(param_1 + 0x62e) = 1;
  *(undefined1 *)(lVar5 + 0x3173 + (longlong)param_1) = 1;
  return;
}

