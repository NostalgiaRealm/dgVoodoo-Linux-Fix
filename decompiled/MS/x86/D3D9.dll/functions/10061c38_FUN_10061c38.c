/*
 * FUN_10061c38 at 10061c38
 * undefined __stdcall FUN_10061c38(int param_1)
 * Address ranges: 10061c38-10061ce9
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10061c38(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  iVar1 = 0x20;
  do {
    FUN_100c3ae1(param_1,*(uint *)(iVar2 + 0x208 + param_1));
    *(undefined4 *)(iVar2 + 0x208 + param_1) = 0;
    iVar2 = iVar2 + 4;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  iVar2 = 0;
  iVar1 = 10;
  do {
    FUN_100c3ae1(param_1,*(uint *)(iVar2 + 0x288 + param_1));
    *(undefined4 *)(iVar2 + 0x288 + param_1) = 0;
    iVar2 = iVar2 + 4;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  FUN_100c3ae1(param_1,*(uint *)(param_1 + 0x2fc));
  *(undefined4 *)(param_1 + 0x2fc) = 0;
  iVar2 = 0;
  do {
    FUN_100c3ae1(param_1,*(uint *)(param_1 + 0x2d4 + iVar2 * 4));
    *(undefined4 *)(param_1 + 0x2d4 + iVar2 * 4) = 0;
    iVar2 = iVar2 + 1;
  } while (iVar2 != 4);
  FUN_100c3ae1(param_1,*(uint *)(param_1 + 0x300));
  *(undefined4 *)(param_1 + 0x300) = 0;
  FUN_100c3ae1(param_1,*(uint *)(param_1 + 0x304));
  *(undefined4 *)(param_1 + 0x304) = 0;
  return;
}

