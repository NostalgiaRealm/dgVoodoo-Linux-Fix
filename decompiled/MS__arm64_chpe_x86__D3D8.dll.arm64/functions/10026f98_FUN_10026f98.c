/*
 * FUN_10026f98 at 10026f98
 * undefined FUN_10026f98(void)
 * Address ranges: 10026f98-10027023
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10026f98(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  
  if (*(char *)(param_1 + 0x9d8) == '\0') {
    FUN_10026f20(param_1);
    iVar3 = *(int *)(param_1 + 0xabc);
    uVar4 = 0;
    do {
      uVar5 = 0;
      do {
        iVar1 = uVar5 * 4;
        iVar2 = uVar5 + uVar4 * 4;
        uVar5 = uVar5 + 1;
        *(undefined4 *)(iVar3 + 0x8500 + iVar2 * 4) =
             *(undefined4 *)(iVar3 + 0x8640 + (uVar4 + iVar1) * 4);
      } while (uVar5 < 4);
      uVar4 = uVar4 + 1;
    } while (uVar4 < 4);
    *(char *)(param_1 + 0x9d8) = '\x01';
  }
  return;
}

