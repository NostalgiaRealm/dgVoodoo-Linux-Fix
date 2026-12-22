/*
 * FUN_180027ac0 at 180027ac0
 * undefined __fastcall FUN_180027ac0(longlong * param_1, uint param_2, undefined4 param_3, uint param_4, uint param_5, longlong param_6, uint param_7)
 * Address ranges: 180027ac0-180027c66
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180027ac0(longlong *param_1,uint param_2,undefined4 param_3,uint param_4,uint param_5,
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
  (**(code **)(*param_1 + 0x2e0))();
  uVar4 = param_7 & 3;
  *(uint *)(param_1 + lVar5 * 0x34 + 0x5bb) = *(uint *)(param_1 + lVar5 * 0x34 + 0x5bb) & 0xfffffffc
  ;
  *(float *)(param_1 + lVar5 * 0x34 + 0x5b6) = (float)param_4;
  *(uint *)(param_1 + lVar5 * 0x34 + 0x5b7) = param_5;
  *(uint *)((longlong)param_1 + lVar5 * 0x1a0 + 0x2dbc) = param_4;
  *(undefined4 *)(param_1 + lVar5 * 0x34 + 0x5b8) = param_3;
  *(uint *)(param_1 + lVar5 * 0x34 + 0x5bb) =
       *(uint *)(param_1 + lVar5 * 0x34 + 0x5bb) | (uint)(uVar4 == 2) * 2 | (uint)(uVar4 != 3);
  *(float *)((longlong)param_1 + lVar5 * 0x1a0 + 0x2db4) = (float)param_5;
  if (uVar4 == 1) {
    if (param_5 == param_4) goto LAB_180027ba2;
    *(uint *)(param_1 + lVar5 * 0x34 + 0x5b7) = param_5 & 0xfffffffe;
    uVar4 = param_4 + 1 & 0xfffffffe;
  }
  else {
    if ((uVar4 != 2) || (param_5 == param_4)) goto LAB_180027ba2;
    if (((param_5 & 1) == 0) && (param_5 != 0)) {
      *(uint *)(param_1 + lVar5 * 0x34 + 0x5b7) = param_5 - 1;
    }
    if ((param_4 & 1) != 0) goto LAB_180027ba2;
    uVar4 = param_4 + 1;
  }
  *(uint *)((longlong)param_1 + lVar5 * 0x1a0 + 0x2dbc) = uVar4;
LAB_180027ba2:
  lVar7 = 0;
  do {
    lVar6 = lVar7 * 0x20;
    puVar1 = (undefined4 *)(param_6 + lVar7 * 0x10);
    *(undefined4 *)(param_1 + lVar5 * 0x34 + lVar7 * 4 + 0x5c2) = *puVar1;
    *(float *)(param_1 + lVar5 * 0x34 + lVar7 * 4 + 0x5c3) =
         (float)*(uint *)(param_6 + 4 + lVar7 * 0x10);
    *(float *)((longlong)param_1 + lVar6 + lVar5 * 0x1a0 + 0x2e1c) =
         (float)*(uint *)(param_6 + 8 + lVar7 * 0x10);
    *(float *)(param_1 + lVar5 * 0x34 + lVar7 * 4 + 0x5c4) = (float)(uint)puVar1[3];
    lVar2 = lVar7 * 0x10;
    lVar3 = lVar7 * 0x10;
    lVar7 = lVar7 + 1;
    *(float *)((longlong)param_1 + lVar6 + lVar5 * 0x1a0 + 0x2e14) =
         (float)*(uint *)((ulonglong)
                          (-(uint)(*(uint *)(param_6 + 4 + lVar3) < *(uint *)(param_6 + 8 + lVar2))
                          & 4) + 4 + (longlong)puVar1) * 0.00390625;
  } while (lVar7 != 9);
  FUN_1800275b8((longlong)param_1,(ulonglong)param_2);
  *(undefined1 *)(param_1 + 0x65e) = 1;
  *(undefined1 *)(lVar5 + 0x32f3 + (longlong)param_1) = 1;
  return;
}

