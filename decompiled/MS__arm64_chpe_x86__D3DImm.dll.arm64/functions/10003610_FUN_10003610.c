/*
 * FUN_10003610 at 10003610
 * undefined FUN_10003610(void)
 * Address ranges: 10003610-1000371f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10003610(int param_1)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  
  FUN_10089730(param_1 + 0x4f4,0,800);
  if (*(int *)(param_1 + 8) != 0) {
    uVar2 = 0;
    do {
      uVar4 = 0;
      do {
        iVar3 = 8;
        if (uVar4 == 0) {
          iVar3 = 4;
        }
        uVar1 = *(undefined4 *)(*(int *)(param_1 + 8) + uVar2 * 0xc + iVar3);
        *(undefined4 *)(uVar4 * 100 + uVar2 * 4 + param_1 + 0x4f4) = uVar1;
        if (uVar2 < 7) {
          *(undefined4 *)(uVar4 * 0x1c + uVar2 * 4 + param_1 + 0x814) = uVar1;
        }
        uVar4 = uVar4 + 1;
      } while (uVar4 < 8);
      uVar2 = uVar2 + 1;
    } while (uVar2 < 0x19);
  }
  uVar2 = 0;
  do {
    uVar4 = 1;
    do {
      FUN_10002250(param_1,uVar2,uVar4,*(undefined4 *)(uVar2 * 100 + uVar4 * 4 + param_1 + 0x4f4));
      uVar4 = uVar4 + 1;
    } while (uVar4 < 0x19);
    uVar2 = uVar2 + 1;
  } while (uVar2 < 8);
  return;
}

