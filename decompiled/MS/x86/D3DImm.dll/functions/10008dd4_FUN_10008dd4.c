/*
 * FUN_10008dd4 at 10008dd4
 * undefined __fastcall FUN_10008dd4(int param_1)
 * Address ranges: 10008dd4-10008e36
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_10008dd4(int param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  if (*(char *)(param_1 + 0x908) == '\0') {
    FUN_10008d99(param_1);
    iVar1 = *(int *)(param_1 + 0x9cc);
    uVar2 = 0;
    do {
      uVar3 = 0;
      do {
        *(undefined4 *)(uVar2 * 0x10 + iVar1 + 0x700 + uVar3 * 4) =
             *(undefined4 *)(iVar1 + uVar2 * 4 + 0x840 + uVar3 * 0x10);
        uVar3 = uVar3 + 1;
      } while (uVar3 < 4);
      uVar2 = uVar2 + 1;
    } while (uVar2 < 4);
    *(undefined1 *)(param_1 + 0x908) = 1;
  }
  return;
}

