/*
 * FUN_18001bd10 at 18001bd10
 * undefined __cdecl FUN_18001bd10(longlong param_1)
 * Address ranges: 18001bd10-18001bf63
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18001bd10(longlong param_1)

{
  undefined8 *puVar1;
  int iVar2;
  ulonglong uVar3;
  longlong *plVar4;
  longlong lVar5;
  longlong local_50 [4];
  
  local_50[0] = param_1 + 0x3c50;
  local_50[1] = param_1 + 0x6c90;
  local_50[2] = param_1 + 0x9cd0;
  iVar2 = 0;
  if (0 < *(int *)(*(longlong *)(param_1 + 8) + 0x33)) {
    do {
      lVar5 = local_50[iVar2];
      FUN_1800440c0(*(longlong *)(*(longlong *)(lVar5 + 0x3028) + 0x31c0) + 0x12c0);
      FUN_180049d18(*(longlong *)(*(longlong *)(lVar5 + 0x3028) + 0x31b0),
                    *(longlong **)(lVar5 + 0x3038));
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(int *)(*(longlong *)(param_1 + 8) + 0x33));
  }
  FUN_180031f58(param_1 + 0x3b60);
  FUN_180022b60((longlong *)(param_1 + 0x34e8));
  FUN_1800440c0(*(longlong *)(param_1 + 0x31c0) + 0x12c0);
  puVar1 = *(undefined8 **)(param_1 + 0x31d8);
  plVar4 = *(longlong **)(*(longlong *)(*(longlong *)(param_1 + 0x31c0) + 0x1540) + 0x18);
  uVar3 = *(ulonglong *)(*(longlong *)(*(longlong *)(param_1 + 0x31c0) + 0x1548) + 0xb78);
  if (puVar1 != (undefined8 *)0x0) {
    FUN_180045e80(puVar1);
    FUN_180060b48(puVar1);
  }
  FUN_180049d18(*(longlong *)(param_1 + 0x31b0),*(longlong **)(param_1 + 0x31e0));
  FUN_180049d18(*(longlong *)(param_1 + 0x31b0),*(longlong **)(param_1 + 0x3200));
  *(undefined8 *)(param_1 + 0x3200) = 0;
  if (*(ulonglong *)(param_1 + 0x3218) != 0) {
    FUN_180046ba8(*(longlong *)(*(longlong *)(param_1 + 0x31b0) + 0x1b900),
                  *(ulonglong *)(param_1 + 0x3218),(undefined *)0x0,1);
  }
  if (*(ulonglong *)(param_1 + 0x3210) != 0) {
    FUN_180046ba8(*(longlong *)(*(longlong *)(param_1 + 0x31b0) + 0x1b900),
                  *(ulonglong *)(param_1 + 0x3210),(undefined *)0x0,1);
  }
  (**(code **)(**(longlong **)(param_1 + 0x3218) + 0x10))();
  (**(code **)(**(longlong **)(param_1 + 0x3210) + 0x10))();
  *(undefined8 *)(param_1 + 0x3210) = 0;
  *(undefined8 *)(param_1 + 0x3218) = 0;
  FUN_180049d18(*(longlong *)(param_1 + 0x31b0),*(longlong **)(param_1 + 0x3208));
  puVar1 = *(undefined8 **)(param_1 + 0x31c8);
  *(undefined8 *)(param_1 + 0x3208) = 0;
  if (puVar1 != (undefined8 *)0x0) {
    FUN_18004a178(puVar1);
    FUN_180060b48(puVar1);
  }
  puVar1 = *(undefined8 **)(param_1 + 0x31f8);
  *(undefined8 *)(param_1 + 0x31c8) = 0;
  if (puVar1 != (undefined8 *)0x0) {
    FUN_180045e80(puVar1);
    FUN_180060b48(puVar1);
  }
  FUN_180049d18(*(longlong *)(param_1 + 0x31b0),*(longlong **)(param_1 + 0x31e8));
  FUN_180049d18(*(longlong *)(param_1 + 0x31b0),*(longlong **)(param_1 + 0x31f0));
  *(undefined8 *)(param_1 + 0x31f8) = 0;
  *(undefined8 *)(param_1 + 0x31e8) = 0;
  *(undefined8 *)(param_1 + 0x31f0) = 0;
  FUN_18004aeb8(*(longlong *)(*(longlong *)(param_1 + 0x31c0) + 0x1978),*(uint *)(param_1 + 0x3220),
                2,plVar4,uVar3);
  *(undefined4 *)(param_1 + 0x3220) = 0xffffffff;
  if (*(ulonglong *)(param_1 + 0x3228) != 0) {
    FUN_180046ba8(*(longlong *)(*(longlong *)(param_1 + 0x31b0) + 0x1b900),
                  *(ulonglong *)(param_1 + 0x3228),(undefined *)0x0,1);
  }
  (**(code **)(**(longlong **)(param_1 + 0x3228) + 0x10))();
  *(undefined8 *)(param_1 + 0x3228) = 0;
  FUN_180048c48(*(longlong *)(param_1 + 0x31b0),*(uint *)(param_1 + 0x31b8));
  return;
}

