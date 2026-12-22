/*
 * FUN_100247a0 at 100247a0
 * undefined FUN_100247a0(void)
 * Address ranges: 100247a0-100248a3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100247a0(int param_1)

{
  int iVar1;
  undefined8 uVar2;
  uint uVar3;
  
  iVar1 = *(int *)(param_1 + 0x988);
  if (iVar1 != 0) {
    FUN_10062b60(iVar1);
    FUN_10087a50(iVar1,0x78);
  }
  uVar3 = 0;
  do {
    FUN_10062228(*(int *)(*(int *)(param_1 + 0x138) + 0x3308) + 0x1680,
                 *(undefined4 *)(param_1 + uVar3 * 4 + 0x97c));
    uVar3 = uVar3 + 1;
  } while (uVar3 < 3);
  uVar3 = 0;
  do {
    uVar2 = FUN_10062228(*(int *)(*(int *)(param_1 + 0x138) + 0x3308) + 0x1680,
                         *(undefined4 *)(param_1 + uVar3 * 4 + 0x920));
    uVar3 = uVar3 + 1;
  } while (uVar3 < 0x17);
  uVar2 = FUN_100682d8(uVar2,3,param_1 + 0x97c);
  FUN_100682d8(uVar2,0x17,param_1 + 0x920);
  uVar3 = 0;
  do {
    iVar1 = param_1 + uVar3 * 0x120;
    if (*(int *)(iVar1 + 0x1f8) != 0) {
      FUN_100368f0(iVar1 + 0x140);
    }
    uVar3 = uVar3 + 1;
  } while (uVar3 < 7);
  return;
}

