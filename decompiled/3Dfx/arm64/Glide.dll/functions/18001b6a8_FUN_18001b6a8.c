/*
 * FUN_18001b6a8 at 18001b6a8
 * undefined __cdecl FUN_18001b6a8(longlong param_1)
 * Address ranges: 18001b6a8-18001b8fb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18001b6a8(longlong param_1)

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
      FUN_180041e70(*(longlong *)(*(longlong *)(lVar5 + 0x3028) + 0x31c0) + 0x12c0);
      FUN_180048200(*(longlong *)(*(longlong *)(lVar5 + 0x3028) + 0x31b0),
                    *(longlong **)(lVar5 + 0x3038));
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(int *)(*(longlong *)(param_1 + 8) + 0x33));
  }
  FUN_180030bc0(param_1 + 0x3b60);
  FUN_180022580((longlong *)(param_1 + 0x34e8));
  FUN_180041e70(*(longlong *)(param_1 + 0x31c0) + 0x12c0);
  puVar1 = *(undefined8 **)(param_1 + 0x31d8);
  plVar4 = *(longlong **)(*(longlong *)(*(longlong *)(param_1 + 0x31c0) + 0x1540) + 0x18);
  uVar3 = *(ulonglong *)(*(longlong *)(*(longlong *)(param_1 + 0x31c0) + 0x1548) + 0xb78);
  if (puVar1 != (undefined8 *)0x0) {
    FUN_1800441a0(puVar1);
    FUN_180060520(puVar1);
  }
  FUN_180048200(*(longlong *)(param_1 + 0x31b0),*(longlong **)(param_1 + 0x31e0));
  FUN_180048200(*(longlong *)(param_1 + 0x31b0),*(longlong **)(param_1 + 0x3200));
  *(undefined8 *)(param_1 + 0x3200) = 0;
  if (*(ulonglong *)(param_1 + 0x3218) != 0) {
    FUN_180044f40(*(longlong *)(*(longlong *)(param_1 + 0x31b0) + 0x1b900),
                  *(ulonglong *)(param_1 + 0x3218),(undefined *)0x0,1);
  }
  if (*(ulonglong *)(param_1 + 0x3210) != 0) {
    FUN_180044f40(*(longlong *)(*(longlong *)(param_1 + 0x31b0) + 0x1b900),
                  *(ulonglong *)(param_1 + 0x3210),(undefined *)0x0,1);
  }
  (**(code **)(**(longlong **)(param_1 + 0x3218) + 0x10))();
  (**(code **)(**(longlong **)(param_1 + 0x3210) + 0x10))();
  *(undefined8 *)(param_1 + 0x3210) = 0;
  *(undefined8 *)(param_1 + 0x3218) = 0;
  FUN_180048200(*(longlong *)(param_1 + 0x31b0),*(longlong **)(param_1 + 0x3208));
  puVar1 = *(undefined8 **)(param_1 + 0x31c8);
  *(undefined8 *)(param_1 + 0x3208) = 0;
  if (puVar1 != (undefined8 *)0x0) {
    FUN_180048660(puVar1);
    FUN_180060520(puVar1);
  }
  puVar1 = *(undefined8 **)(param_1 + 0x31f8);
  *(undefined8 *)(param_1 + 0x31c8) = 0;
  if (puVar1 != (undefined8 *)0x0) {
    FUN_1800441a0(puVar1);
    FUN_180060520(puVar1);
  }
  FUN_180048200(*(longlong *)(param_1 + 0x31b0),*(longlong **)(param_1 + 0x31e8));
  FUN_180048200(*(longlong *)(param_1 + 0x31b0),*(longlong **)(param_1 + 0x31f0));
  *(undefined8 *)(param_1 + 0x31f8) = 0;
  *(undefined8 *)(param_1 + 0x31e8) = 0;
  *(undefined8 *)(param_1 + 0x31f0) = 0;
  FUN_1800493f0(*(longlong *)(*(longlong *)(param_1 + 0x31c0) + 0x1978),*(uint *)(param_1 + 0x3220),
                2,plVar4,uVar3);
  *(undefined4 *)(param_1 + 0x3220) = 0xffffffff;
  if (*(ulonglong *)(param_1 + 0x3228) != 0) {
    FUN_180044f40(*(longlong *)(*(longlong *)(param_1 + 0x31b0) + 0x1b900),
                  *(ulonglong *)(param_1 + 0x3228),(undefined *)0x0,1);
  }
  (**(code **)(**(longlong **)(param_1 + 0x3228) + 0x10))();
  *(undefined8 *)(param_1 + 0x3228) = 0;
  FUN_180046ff8(*(longlong *)(param_1 + 0x31b0),*(uint *)(param_1 + 0x31b8));
  return;
}

