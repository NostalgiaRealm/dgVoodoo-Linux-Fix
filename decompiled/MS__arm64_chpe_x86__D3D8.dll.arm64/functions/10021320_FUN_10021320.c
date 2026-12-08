/*
 * FUN_10021320 at 10021320
 * undefined FUN_10021320(void)
 * Address ranges: 10021320-1002143b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10021320(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  
  iVar1 = param_1 + 0x544;
  FUN_100ff690(iVar1,0,0x3a0);
  if (*(int *)(param_1 + 8) != 0) {
    uVar3 = 0;
    do {
      uVar5 = 0;
      do {
        iVar4 = 8;
        if (uVar5 == 0) {
          iVar4 = 4;
        }
        uVar2 = *(undefined4 *)(iVar4 + *(int *)(param_1 + 8) + uVar3 * 0xc);
        *(undefined4 *)(iVar1 + uVar3 * 4 + uVar5 * 0x74) = uVar2;
        if (uVar3 == 0xb) {
          *(uint *)(param_1 + uVar5 * 0x74 + 0x570) = uVar5;
        }
        else if (uVar3 < 7) {
          *(undefined4 *)(uVar5 * 0x1c + uVar3 * 4 + param_1 + 0x8e4) = uVar2;
        }
        uVar5 = uVar5 + 1;
      } while (uVar5 < 8);
      uVar3 = uVar3 + 1;
    } while (uVar3 < 0x1d);
  }
  uVar3 = 0;
  do {
    uVar5 = 1;
    do {
      FUN_100201a0(param_1,uVar3,uVar5,*(undefined4 *)(iVar1 + uVar3 * 0x74 + uVar5 * 4));
      uVar5 = uVar5 + 1;
    } while (uVar5 < 0x1d);
    uVar3 = uVar3 + 1;
  } while (uVar3 < 8);
  return;
}

