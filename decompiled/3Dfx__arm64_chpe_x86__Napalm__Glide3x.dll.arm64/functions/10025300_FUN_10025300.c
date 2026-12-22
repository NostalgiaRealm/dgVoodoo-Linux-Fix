/*
 * FUN_10025300 at 10025300
 * undefined FUN_10025300(void)
 * Address ranges: 10025300-10025403
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10025300(int param_1)

{
  int iVar1;
  undefined8 uVar2;
  uint uVar3;
  
  iVar1 = *(int *)(param_1 + 0x9a0);
  if (iVar1 != 0) {
    FUN_10068310(iVar1);
    FUN_1008d1f0(iVar1,0x78);
  }
  uVar3 = 0;
  do {
    FUN_100679d8(*(int *)(*(int *)(param_1 + 0x138) + 0x3688) + 0x1680,
                 *(undefined4 *)(param_1 + uVar3 * 4 + 0x994));
    uVar3 = uVar3 + 1;
  } while (uVar3 < 3);
  uVar3 = 0;
  do {
    uVar2 = FUN_100679d8(*(int *)(*(int *)(param_1 + 0x138) + 0x3688) + 0x1680,
                         *(undefined4 *)(param_1 + uVar3 * 4 + 0x920));
    uVar3 = uVar3 + 1;
  } while (uVar3 < 0x1d);
  uVar2 = FUN_1006da78(uVar2,3,param_1 + 0x994);
  FUN_1006da78(uVar2,0x1d,param_1 + 0x920);
  uVar3 = 0;
  do {
    iVar1 = param_1 + uVar3 * 0x120;
    if (*(int *)(iVar1 + 0x1f8) != 0) {
      FUN_10039a98(iVar1 + 0x140);
    }
    uVar3 = uVar3 + 1;
  } while (uVar3 < 7);
  return;
}

