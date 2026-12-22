/*
 * FUN_180027e30 at 180027e30
 * undefined __fastcall FUN_180027e30(longlong * param_1, uint param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6, undefined4 param_7, undefined4 param_8)
 * Address ranges: 180027e30-180027f2d
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180027e30(longlong *param_1,uint param_2,undefined4 param_3,undefined4 param_4,
                  undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  uint uVar1;
  longlong lVar2;
  byte bVar3;
  byte bVar4;
  ulonglong uVar5;
  byte bVar6;
  
  uVar5 = (ulonglong)param_2;
  (**(code **)(*param_1 + 0x2e0))();
  lVar2 = (longlong)(int)param_2;
  *(undefined4 *)(param_1 + lVar2 * 0x34 + 0x5b3) = param_7;
  *(undefined4 *)(param_1 + lVar2 * 0x34 + 0x5b4) = param_5;
  *(undefined4 *)(lVar2 * 0x1a0 + 0x2da4 + (longlong)param_1) = param_6;
  *(undefined4 *)(param_1 + lVar2 * 0x34 + 0x5b5) = param_8;
  *(undefined4 *)(lVar2 * 0x1a0 + 0x2d94 + (longlong)param_1) = param_4;
  uVar1 = *(uint *)(uVar5 * 0x1a0 + 0x2d94 + (longlong)param_1);
  *(undefined4 *)(param_1 + lVar2 * 0x34 + 0x5b2) = param_3;
  if ((((uVar1 & 7) - 1 & 0xfffffffd) == 0) ||
     (((*(uint *)(uVar5 * 0x1a0 + 0x2da4 + (longlong)param_1) & 7) - 1 & 0xfffffffd) == 0)) {
    bVar6 = 1;
  }
  else {
    bVar6 = 0;
  }
  if (*(uint *)(param_1 + uVar5 * 0x34 + 0x5b2) < 0xb) {
    bVar4 = (&DAT_180063910)[*(uint *)(param_1 + uVar5 * 0x34 + 0x5b2)];
  }
  else {
    bVar4 = 0;
  }
  if (*(uint *)(param_1 + uVar5 * 0x34 + 0x5b4) < 0xb) {
    bVar3 = (&DAT_180063910)[*(uint *)(param_1 + uVar5 * 0x34 + 0x5b4)];
  }
  else {
    bVar3 = 0;
  }
  *(byte *)(uVar5 + 0x32f9 + (longlong)param_1) = bVar3 | bVar4 | bVar6;
  FUN_1800275b8((longlong)param_1,(ulonglong)param_2);
  *(undefined1 *)(param_1 + 0x65e) = 1;
  return;
}

