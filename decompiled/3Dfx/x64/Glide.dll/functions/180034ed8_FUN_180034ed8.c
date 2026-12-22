/*
 * FUN_180034ed8 at 180034ed8
 * undefined __fastcall FUN_180034ed8(longlong * param_1, uint param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6, undefined4 param_7, undefined4 param_8)
 * Address ranges: 180034ed8-180034ff7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180034ed8(longlong *param_1,uint param_2,undefined4 param_3,undefined4 param_4,
                  undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  uint uVar1;
  byte bVar2;
  byte bVar3;
  longlong *plVar4;
  byte bVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  longlong lVar8;
  
  uVar7 = (ulonglong)param_2;
  (**(code **)(*param_1 + 0x2a0))();
  lVar8 = (longlong)(int)param_2;
  *(undefined4 *)(param_1 + lVar8 * 0x30 + 0x59f) = param_7;
  *(undefined4 *)(param_1 + (lVar8 + 0x1e) * 0x30) = param_5;
  *(undefined4 *)(lVar8 * 0x180 + 0x2d04 + (longlong)param_1) = param_6;
  *(undefined4 *)(param_1 + lVar8 * 0x30 + 0x5a1) = param_8;
  *(undefined4 *)(lVar8 * 0x180 + 0x2cf4 + (longlong)param_1) = param_4;
  uVar1 = *(uint *)(uVar7 * 0x180 + 0x2cf4 + (longlong)param_1);
  *(undefined4 *)(param_1 + lVar8 * 0x30 + 0x59e) = param_3;
  if ((((uVar1 & 7) - 1 & 0xfffffffd) == 0) ||
     (((*(uint *)(uVar7 * 0x180 + 0x2d04 + (longlong)param_1) & 7) - 1 & 0xfffffffd) == 0)) {
    bVar2 = 1;
  }
  else {
    bVar2 = 0;
  }
  if (*(uint *)(param_1 + uVar7 * 0x30 + 0x59e) < 0xb) {
    bVar5 = (&DAT_180062a68)[*(uint *)(param_1 + uVar7 * 0x30 + 0x59e)];
  }
  else {
    bVar5 = 0;
  }
  if (*(uint *)(param_1 + (uVar7 + 0x1e) * 0x30) < 0xb) {
    bVar3 = (&DAT_180062a68)[*(uint *)(param_1 + (uVar7 + 0x1e) * 0x30)];
  }
  else {
    bVar3 = 0;
  }
  uVar6 = (ulonglong)param_2;
  *(byte *)(uVar7 + 0x3179 + (longlong)param_1) = bVar3 | bVar5 | bVar2;
  plVar4 = param_1;
  FUN_180034b0c((longlong)param_1,uVar6);
  FUN_180035134((longlong)plVar4,
                (uint)CONCAT71((int7)(uVar6 >> 8),*(undefined1 *)((longlong)param_1 + 0x29b4)));
  *(undefined1 *)(param_1 + 0x62e) = 1;
  return;
}

