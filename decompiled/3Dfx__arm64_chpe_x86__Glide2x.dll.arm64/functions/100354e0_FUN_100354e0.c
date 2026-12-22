/*
 * FUN_100354e0 at 100354e0
 * undefined FUN_100354e0(void)
 * Address ranges: 100354e0-100355e3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100354e0(int param_1)

{
  int iVar1;
  undefined8 uVar2;
  uint uVar3;
  
  iVar1 = *(int *)(param_1 + 0x508);
  if (iVar1 != 0) {
    FUN_1005dcc0(iVar1);
    FUN_10082dd0(iVar1,0x78);
  }
  uVar3 = 0;
  do {
    FUN_1005d388(*(int *)(*(int *)(param_1 + 0x138) + 0x3188) + 0x1680,
                 *(undefined4 *)(param_1 + uVar3 * 4 + 0x4fc));
    uVar3 = uVar3 + 1;
  } while (uVar3 < 3);
  uVar3 = 0;
  do {
    uVar2 = FUN_1005d388(*(int *)(*(int *)(param_1 + 0x138) + 0x3188) + 0x1680,
                         *(undefined4 *)(param_1 + uVar3 * 4 + 0x4a0));
    uVar3 = uVar3 + 1;
  } while (uVar3 < 0x17);
  uVar2 = FUN_10063438(uVar2,3,param_1 + 0x4fc);
  FUN_10063438(uVar2,0x17,param_1 + 0x4a0);
  uVar3 = 0;
  do {
    iVar1 = param_1 + uVar3 * 0x120;
    if (*(int *)(iVar1 + 0x1f8) != 0) {
      FUN_10045e10(iVar1 + 0x140);
    }
    uVar3 = uVar3 + 1;
  } while (uVar3 < 3);
  return;
}

