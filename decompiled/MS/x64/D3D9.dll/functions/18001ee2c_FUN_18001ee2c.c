/*
 * FUN_18001ee2c at 18001ee2c
 * undefined __fastcall FUN_18001ee2c(longlong param_1, longlong param_2)
 * Address ranges: 18001ee2c-18001ef60
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18001ee2c(longlong param_1,longlong param_2)

{
  longlong lVar1;
  uint uVar2;
  ulonglong uVar3;
  longlong lVar4;
  uint uVar5;
  
  uVar5 = 0;
  uVar3 = 0;
  do {
    lVar4 = uVar3 * 0x84;
    uVar2 = *(uint *)(param_1 + 0x7c4 + lVar4) & 0x1f;
    if (uVar2 == 1) break;
    lVar1 = (ulonglong)uVar2 * 3;
    if ((&DAT_1800fbac0)[lVar1] != '\0') {
      uVar5 = uVar5 | *(uint *)(&DAT_1800ff6e0 +
                               (uVar3 + (ulonglong)(*(uint *)(param_1 + 0x7c8 + lVar4) & 0xf) * 8) *
                               4);
    }
    if ((&DAT_1800fbac1)[lVar1] != '\0') {
      uVar5 = uVar5 | *(uint *)(&DAT_1800ff6e0 +
                               (uVar3 + (ulonglong)(*(uint *)(param_1 + 0x7cc + lVar4) & 0xf) * 8) *
                               4);
    }
    if ((&DAT_1800fbac2)[lVar1] != '\0') {
      uVar5 = uVar5 | *(uint *)(&DAT_1800ff6e0 +
                               (uVar3 + (ulonglong)(*(uint *)(param_1 + 0x828 + lVar4) & 0xf) * 8) *
                               4);
    }
    lVar1 = (ulonglong)(*(uint *)(param_1 + 2000 + lVar4) & 0x1f) * 3;
    if ((&DAT_1800fbac0)[lVar1] != '\0') {
      uVar5 = uVar5 | *(uint *)(&DAT_1800ff6e0 +
                               (uVar3 + (ulonglong)(*(uint *)(param_1 + 0x7d4 + lVar4) & 0xf) * 8) *
                               4);
    }
    if ((&DAT_1800fbac1)[lVar1] != '\0') {
      uVar5 = uVar5 | *(uint *)(&DAT_1800ff6e0 +
                               (uVar3 + (ulonglong)(*(uint *)(param_1 + 0x7d8 + lVar4) & 0xf) * 8) *
                               4);
    }
    if ((&DAT_1800fbac2)[lVar1] != '\0') {
      uVar5 = uVar5 | *(uint *)(&DAT_1800ff6e0 +
                               (uVar3 + (ulonglong)(*(uint *)(param_1 + 0x82c + lVar4) & 0xf) * 8) *
                               4);
    }
    uVar2 = (int)uVar3 + 1;
    uVar3 = (ulonglong)uVar2;
  } while (uVar2 < 8);
  uVar2 = 2;
  if (uVar5 != 0) {
    uVar2 = uVar5;
  }
  FUN_18001ed24(param_1,param_2,uVar2);
  return;
}

