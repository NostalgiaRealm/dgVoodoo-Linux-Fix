/*
 * FUN_1001ab37 at 1001ab37
 * undefined __fastcall FUN_1001ab37(int param_1)
 * Address ranges: 1001ab37-1001ab99
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1001ab37(int param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  if (*(char *)(param_1 + 0xc9c) == '\0') {
    FUN_1001aafc(param_1);
    iVar1 = *(int *)(param_1 + 0xd80);
    uVar2 = 0;
    do {
      uVar3 = 0;
      do {
        *(undefined4 *)(uVar2 * 0x10 + iVar1 + 0x8500 + uVar3 * 4) =
             *(undefined4 *)(iVar1 + uVar2 * 4 + 0x8640 + uVar3 * 0x10);
        uVar3 = uVar3 + 1;
      } while (uVar3 < 4);
      uVar2 = uVar2 + 1;
    } while (uVar2 < 4);
    *(undefined1 *)(param_1 + 0xc9c) = 1;
  }
  return;
}

