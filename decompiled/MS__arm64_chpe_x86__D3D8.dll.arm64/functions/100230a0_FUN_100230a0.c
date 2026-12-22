/*
 * FUN_100230a0 at 100230a0
 * undefined FUN_100230a0(void)
 * Address ranges: 100230a0-100231c7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100230a0(int param_1)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  
  FUN_1011ec60(param_1 + 0x544,0,0x3a0);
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
        *(undefined4 *)(uVar4 * 0x74 + uVar2 * 4 + param_1 + 0x544) = uVar1;
        if (uVar2 == 0xb) {
          *(uint *)(param_1 + uVar4 * 0x74 + 0x570) = uVar4;
        }
        else if (uVar2 < 7) {
          *(undefined4 *)(uVar4 * 0x1c + uVar2 * 4 + param_1 + 0x8e4) = uVar1;
        }
        uVar4 = uVar4 + 1;
      } while (uVar4 < 8);
      uVar2 = uVar2 + 1;
    } while (uVar2 < 0x1d);
  }
  uVar2 = 0;
  do {
    uVar4 = 1;
    do {
      FUN_10022160(param_1,uVar2,uVar4,*(undefined4 *)(uVar2 * 0x74 + uVar4 * 4 + param_1 + 0x544));
      uVar4 = uVar4 + 1;
    } while (uVar4 < 0x1d);
    uVar2 = uVar2 + 1;
  } while (uVar2 < 8);
  return;
}

