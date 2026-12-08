/*
 * FUN_1800a37a4 at 1800a37a4
 * undefined __fastcall FUN_1800a37a4(undefined8 * param_1)
 * Address ranges: 1800a37a4-1800a3844
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800a37a4(undefined8 *param_1)

{
  longlong *plVar1;
  longlong lVar2;
  longlong lVar3;
  
  plVar1 = (longlong *)*param_1;
  lVar2 = param_1[1];
  lVar3 = param_1[2];
  (**(code **)(*plVar1 + 0x38))
            (plVar1,lVar2,*(undefined4 *)(param_1 + 3),*(undefined4 *)((longlong)param_1 + 0x1c),
             *(undefined4 *)(param_1 + 4),*(undefined4 *)((longlong)param_1 + 0x24),
             *(undefined4 *)(param_1 + 5),*(undefined8 *)((longlong)param_1 + 0x2c),
             *(undefined4 *)((longlong)param_1 + 0x34),param_1[7],*(undefined4 *)(param_1 + 8));
  FUN_1800e0b8c(plVar1,lVar3,0);
  if (*(longlong *)((longlong)param_1 + 0x44) != 0) {
    FUN_1800ec5bc((LPCRITICAL_SECTION)(plVar1 + (ulonglong)*(uint *)(lVar2 + 0x10) * 0x360 + 0x426),
                  *(int *)((longlong)param_1 + 0x54),(int)*(longlong *)((longlong)param_1 + 0x44),
                  *(ulonglong *)((longlong)param_1 + 0x4c));
  }
  return;
}

