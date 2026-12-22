/*
 * FUN_1002a2b5 at 1002a2b5
 * undefined __fastcall FUN_1002a2b5(int param_1)
 * Address ranges: 1002a2b5-1002a35a
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1002a2b5(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  if (*(char *)(param_1 + 8) != '\0') {
    FUN_10032cd5(param_1);
  }
  uVar1 = FUN_100313bd(param_1);
  if ((char)uVar1 == '\0') {
    if ((*(uint *)(param_1 + 0x1bc) & 0x200) != 0) {
      iVar2 = FUN_1002b4d1(param_1);
      for (iVar3 = iVar2; iVar3 != 0; iVar3 = *(int *)(iVar3 + 0x110)) {
        if ((*(uint *)(iVar3 + 0x1bc) & 0xfe00) != 0x200) {
          FUN_10031217(iVar3);
        }
      }
      uVar4 = 0;
      do {
        for (iVar3 = *(int *)(iVar2 + 0x120 + uVar4 * 4); iVar3 != 0;
            iVar3 = *(int *)(iVar3 + 0x110)) {
          if ((*(uint *)(iVar3 + 0x1bc) & 0xfe00) != 0x200) {
            FUN_10031217(iVar3);
          }
        }
        uVar4 = uVar4 + 1;
      } while (uVar4 < 5);
      return;
    }
    for (; param_1 != 0; param_1 = *(int *)(param_1 + 0x110)) {
      FUN_10031217(param_1);
    }
  }
  return;
}

